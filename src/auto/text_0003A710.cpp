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

struct V3_0003AD10 { int x, y, z; };
#pragma optimize("y", on)
