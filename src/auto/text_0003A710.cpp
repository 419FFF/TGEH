/* 4 functions from 0x0003A710 to 0x0003AEA3, found by Ghidra. */
#include "common.h"
#include <string.h>
#include "sweep.h"

#pragma intrinsic(memset)

/* A character's state while it falls or jumps. */
struct AirState {
  int state;
  char unk4[0xc];
  SweepMatrix mtx;
  char unk50[0x48];
  SweepVec speed;
  char unkA4[0x118];
  int splashed;
  char unk1C0[0x150];
  SweepVec velocity;
  float slope;
  char unk320[0xf0];
  bool deepLanding;
  float landingHeight;
};

struct TraceHit {
  char unk0[8];
  SweepVec4 a;
  SweepVec4 b;
  SweepVec4 c;
  char unk38[0x20];
};

#pragma optimize("y", on)
/* Moves a airborne character for one frame: sweeps it along its velocity, handles landing, splash and
   sliding down steep slopes, and updates its state. */
void Air_Update(SweepObject *owner, AirState *air)
{
  extern float D_001E461C, D_002EE848, D_002EE850;
  extern int D_00313B54, D_002EE754;
  extern SweepEntry D_002EDDE8[];
  extern char D_001D3F60;
  void func_0006D7A0(SweepObject *, SweepMatrix *, SweepQuery *);
  char func_00011D20(SweepObject *);
  int func_00103210(void *);
  void func_00103960(int, SweepObject *, int);
  float func_00131210(float);
  void func_0012F7A0(float *, SweepMatrix *);
  char func_00069E60(float *, float *, SweepList *, TraceHit *, int);
  void func_0012E6D0(float *, const float *, const float *);
  void func_0012EE00(float *, const float *, const float *);
  float func_0012EA60(float *);
  void func_0012ECA0(float *, float);

  __declspec(align(16)) SweepQuery query;
  float startHeight;

  memset(&query, 0, sizeof(query));
  query.flags = 0x15b;
  query.mask = *(int *)&air->slope;
  query.delta.x = air->velocity.x;
  query.delta.y = D_001E461C * air->velocity.y;
  query.delta.z = air->velocity.z;
  query.unk14 = D_002EE848 * 0.4f + 5.0f;
  query.unk18 = D_002EE850 * 0.4f + 5.0f;
  startHeight = air->mtx.pos.y;
  func_0006D7A0(owner, &air->mtx, &query);

  if (query.result & 0x480) {
    if (D_00313B54 != 5 || !func_00011D20(owner)) {
      air->deepLanding = ((unsigned)query.result >> 10) & 1;
      air->landingHeight = query.unk94;
      air->state = 0x4c;
      return;
    }
  }
  if ((query.result & 0x200) && query.unk94 - air->mtx.pos.y > 0.0f) {
    if (air->splashed == 0) {
      int splash = func_00103210(&D_001D3F60);
      func_00103960(splash, owner, 0);
      air->speed.x = 0.0f;
      air->speed.y = 0.0f;
      air->speed.z = 0.0f;
    }
    air->splashed = 1;
    air->state = 2;
    return;
  }
  air->splashed = 0;
  if ((query.result & 0x10) && owner->pos.y * 1.5f < query.unk90) {
    air->state = 0x10;
    air->speed.x = 0.0f;
    air->speed.z = 0.0f;
    air->speed.y = air->velocity.y;
    return;
  }
  if (func_00131210(startHeight - air->mtx.pos.y) < 1.0f && func_00131210(query.delta.y) > 1.0f)
    air->speed.y *= 0.5f;
  air->slope -= D_001E461C * 120.0f;
  if (air->slope < 30.0f) air->slope = 30.0f;
  if ((query.result & 2) || (query.result & 0x100)) {
    air->state = 2;
    air->speed.y = 0.0f;
  }
  air->velocity.x *= 0.9f;
  air->velocity.z *= 0.9f;
  air->velocity.y -= D_001E461C * 4000.0f;
  if (air->velocity.y < -2500.0f) air->velocity.y = -2500.0f;

  SweepVec4 from;
  SweepVec4 to;
  SweepList ignore;
  TraceHit hit;
  ignore.count = 0;
  from = owner->center;
  func_0012F7A0(&from.x, &air->mtx);
  to.x = from.x;
  to.y = from.y - owner->size[1] * 1.5f;
  to.z = from.z;
  for (int i = 0; i != D_002EE754; i++) {
    if (D_002EDDE8[i].b != 0 && D_002EDDE8[i].a == 10) {
      ignore.entries[ignore.count] = D_002EDDE8[i];
      ignore.count++;
    }
  }
  if (func_00069E60(&from.x, &to.x, &ignore, &hit, 0)) {
    float edge1[3];
    float edge2[3];
    float up[3];
    float normal[3];
    float side[3];
    float slide[3];
    up[0] = 0.0f;
    up[1] = 1.0f;
    up[2] = 0.0f;
    func_0012E6D0(edge1, &hit.b.x, &hit.a.x);
    func_0012E6D0(edge2, &hit.c.x, &hit.a.x);
    func_0012EE00(normal, edge1, edge2);
    func_0012EA60(normal);
    func_0012EE00(side, normal, up);
    func_0012EA60(side);
    func_0012EE00(slide, normal, side);
    slide[1] = 0.0f;
    func_0012EA60(slide);
    func_0012ECA0(slide, D_001E461C * 50.0f);
    air->velocity.x += slide[0];
    air->velocity.z += slide[2];
  }
  if (query.result & 0x20) air->state = 2;
}
#pragma optimize("", on)
