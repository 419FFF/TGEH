/* 32 functions from 0x0011A190 to 0x0011B077, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct FlagByteAt21 { unsigned char pad[0x21]; unsigned char low:6; unsigned char bit6:1; unsigned char high:1; };

int str_to_int(int);
float func_0013E9E0(int);
int object_create(int, int, int);
int func_0011B820(int);
int func_0011BF40(int, int);
extern int g_meshNodeType;

#pragma optimize("y", on)

void func_0011A6A0(char on) { extern unsigned char D_003268C4; extern float g_time; extern float D_003268CC; extern float D_003268C8; if(on) { if(D_003268C4==0) { int t=*(int*)&g_time; D_003268C4=1; *(int*)&D_003268CC=t; D_003268C8=0; return; } } else if(D_003268C4==1) { D_003268C8=g_time-D_003268CC; D_003268C4=0; D_003268CC=0; } }

#pragma optimize("y", on)
void _func_0011A700(float *p,int q){extern char D_003268C4;extern float D_003268CC,g_time,D_003268C8;extern void _func_0012F120(void*);extern int floor_float_to_int(float);extern void _func_0013BB50(...);float f;__declspec(align(16)) float m[16];if(D_003268C4)f=D_003268CC;else f=g_time-D_003268C8;_func_0012F120(m);m[8]=f*p[0];m[9]=f*p[1];m[8]-=(float)floor_float_to_int(m[8]);m[9]-=(float)floor_float_to_int(m[9]);_func_0013BB50(q,m);}
void func_0011A7A0(int param_1)
{
    int func_0012F120(...);
    int node_get_front_matrix(...);
    float func_0012EA60(...);
    int func_0012F0B0(...);
    int func_0013BB50(...);
    extern int D_00326890;
    unsigned int i;
    int obj;
    float *a;
    float v[3];
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float buf[16];
    float *t;
    a = t = buf;
    func_0012F120(t);
    obj = *(int *)(param_1 + 0x130);
    if (obj != 0) {
        node_get_front_matrix(obj, &a);
    } else {
        for (i = 0; i < *(unsigned short *)(param_1 + 0xfe); i++) {
            obj = ((int *)(param_1 + 0x100))[i];
            if (*(int *)(obj + 0xe4) == 1) {
                node_get_front_matrix(obj, &a);
                break;
            }
        }
    }
    v[0] = -a[8];
    v[1] = -a[9];
    v[2] = -a[10];
    func_0012EA60(v);
    func_0012F0B0(m);
    m[0] = v[0];
    m[4] = v[1];
    m[8] = v[2];
    m[12] = 0;
    m[1] = 0;
    m[5] = 0;
    m[9] = 0;
    m[13] = 0;
    func_0013BB50(D_00326890, m);
}

void _func_0011A8B0(int a,int *p,int *q,int d){extern int _func_00136B70(...),vec3_sub_in_place(...);extern float _func_0012E940(...);extern void draw_indexed_mesh(...);extern float D_001E7D20;extern float D_003268C0;int x[6];x[0]=p[12];x[1]=p[13];x[2]=p[14];int z=_func_00136B70();x[3]=*(int*)((char*)z+0x30);x[4]=*(int*)((char*)z+0x34);x[5]=*(int*)((char*)z+0x38);vec3_sub_in_place(x,x+3);float y=_func_0012E940(x);D_003268C0=D_001E7D20*y;draw_indexed_mesh(*(int*)((char*)q+0x2c),d);D_003268C0=0;}

struct Res_11AA30 { char pad[0x2a]; short refs; };
struct State_11AA30 { unsigned char flags; char pad1[3]; unsigned short first; unsigned short last; char *frames; };
struct Entry_11AA30 { Res_11AA30 *ids[4]; char unk10[8]; int ptrs[4]; char pad28[0x14]; int active; char pad40[0x24]; };
struct Info_11AA30 { int unk0; unsigned int count; int tex[1]; };
struct Frame_11AA30 { unsigned int count; Info_11AA30 *info; float uv[4][2]; char *entries; int unk2c; };

static __forceinline Entry_11AA30 *entry_at_11AA30(char *entries, unsigned int i, unsigned int n)
{
    if (i < n)
        return (Entry_11AA30 *)entries + i;
    return (Entry_11AA30 *)entries + n - 1;
}

bool node_sphere_in_clip_volumes(char *obj, float *pos, unsigned int n, unsigned int *counts, float *pts)
{
    void func_001151F0(int, int, float *);
    void vec3_local_to_world(float *, char *, float *);
    void func_0012F7A0(float *, float *);
    void func_0012F890(float *, int *);
    float vec4_dot(float *, float *);
    extern int g_cameraWorldMatrix;
    unsigned int i, j, k;
    float v[4];
    __declspec(align(16)) float m[16];

    if (*(int *)(obj + 0xe4) != 0) {
        func_001151F0(*(int *)(obj + 0xe4), 0, m);
        vec3_local_to_world(v, obj, m);
        func_0012F7A0(v, pos);
    } else {
        vec3_local_to_world(v, obj, pos);
    }
    func_0012F890(v, &g_cameraWorldMatrix);
    i = 0;
    k = 0;
    while (i < n) {
        for (j = 0; j < *counts; j++, k++) {
            if (vec4_dot(v, pts + k * 4) > *(float *)(obj + 0xd8))
                break;
        }
        if (j >= *counts)
            break;
        i++;
        counts++;
    }
    if (i >= n)
        return false;
    return true;
}

// Draws one object (obj, a sprite-like actor with its frames and entries):
// updates the entries of each frame whose state changed, applies the
// object's transform and texture, and draws its frames. second_pass selects
// the half of the frame list that the caller draws in its second pass.
void func_0011AA30(int param_1, undefined4 layer, char second_pass)
{
  extern char D_003268D5;
  extern int D_0032924C;
  extern int D_00326890;
  extern int D_00331B18;
  extern unsigned int D_001E7D24;
  extern float float_0_0;
  int func_0011BDD0(void *, int);
  unsigned short func_0011F980(char *, int, int, char *);
  void func_0011FF70(char *, int);
  void func_001364D0(int);
  void func_00115E70(int, char *, int);
  void func_0011FCC0(char *, int);
  int func_00136F80(void *, int, int);
  Entry_11AA30 **entries_ptr;
  void func_001151F0(int, int, float *);
  void vec3_local_to_world(float *, char *, float *);
  void func_00132D50(int, int);
  void render_apply_material(void *);
  void func_0011A700(float *, int);
  void func_0011A7A0(int);
  void draw_indexed_mesh(int, int);
  void func_0011A8B0(char *, int, Frame_11AA30 *, int);
  char *obj = (char *) param_1;
  State_11AA30 *state;
  unsigned int i;
  unsigned int j;
  Frame_11AA30 *frame_ptr;
  unsigned int end;
  int handle;
  if (D_003268D5)
  {
    return;
  }
  state = (State_11AA30 *) func_0011BDD0(*((void **) (obj + 0xe0)), 0);
  if (!state)
  {
    return;
  }
  if (state->flags & 4)
  {
    goto done;
  }
  if (!second_pass)
  {
    D_0032924C++;
    *((unsigned short *) (obj + 0xfe)) = func_0011F980(obj, layer, *((int *) (obj + 0x124)), obj + 0x100);
    if (*((unsigned int *) (obj + 0x128)))
    {
      unsigned int n = 0;
      unsigned int k;
      for (k = 0; k < (*((unsigned int *) (obj + 0x128))); k++)
      {
        if ((*((Entry_11AA30 **) (obj + 0x12c)))->active)
        {
          n++;
        }
      }

      if (n)
      {
        func_0011FF70(obj, layer);
      }
      if (n != (*((unsigned int *) (obj + 0x128))))
      {
        goto draw;
      }
      goto done;
    }
    if (state->first != state->last)
    {
      func_0011FF70(obj, layer);
    }
    if (state->last == 0)
    {
      (*((Res_11AA30 **) (obj + 0xe0)))->refs--;
      return;
    }
  }
  draw:
  func_001364D0(layer);

  *((unsigned short *) (obj + 0xfc)) = 0;
  if (*((int *) (obj + 0xec)))
  {
    func_00115E70(*((int *) (obj + 0xec)), obj, layer);
  }
  func_0011FCC0(obj + 0x100, *((unsigned short *) (obj + 0xfe)));
  if (!second_pass)
  {
    i = 0;
    end = state->last;
  }
  else
    if ((*((unsigned int *) (obj + 0x128))) != 0)
  {
    i = 0;
    end = state->first;
  }
  else
  {
    i = state->last;
    end = state->first;
  }
  if (((*((unsigned char *) (obj + 0x21))) & 8) && (*((int *) (obj + 0xe4))))
  {
    __declspec(align(16)) float m[16];
    __declspec(align(16)) float v[4];
    func_001151F0(*((int *) (obj + 0xe4)), 0, m);
    vec3_local_to_world(v, obj, m);
    handle = func_00136F80(v, *((int *) (obj + 0xd8)), layer);
  }
  else
  {
    handle = func_00136F80(obj, *((int *) (obj + 0xd8)), layer);
  }
  func_00132D50(*((int *) (obj + 0xe4)), *((int *) (obj + 0xe8)));
  entries_ptr = (Entry_11AA30 **) (obj + 0x12c);
  for (; i < end; i++)
  {
    unsigned int count = *((unsigned int *) (obj + 0x128));
    Entry_11AA30 *entry = 0;
    Frame_11AA30 *frame;
    if (count)
    {
      if (i < count)
      {
        entry = &(*((Entry_11AA30 **) (obj + 0x12c)))[i];
      }
      else
      {
        entry = &(*entries_ptr)[count + -1];
      }
      if (!entry->active)
      {
        if (second_pass)
        {
          continue;
        }
      }
      else
        if (!second_pass)
      {
        continue;
      }
    }
    frame = ((Frame_11AA30 *) state->frames) + i;
    if ((!entry) && frame->entries)
    {
      unsigned int f = *((unsigned short *) (obj + 0xfc));
      frame_ptr = frame;
      if (f >= frame_ptr->count)
      {
        entry = ((Entry_11AA30 *) frame_ptr->entries) + (frame_ptr->count - 1);
      }
      else
      {
        entry = ((Entry_11AA30 *) frame_ptr->entries) + f;
      }
    }
    if (entry)
    {
      for (j = 0; j < 4; j++)
      {
        if (entry->ids[j])
        {
          entry->ptrs[j] = func_0011BDD0(entry->ids[j], 1);
        }
      }

      render_apply_material(entry->unk10);
      for (j = 0; j < 4; j++)
      {
        Res_11AA30 *res = (Res_11AA30 *) entry->ids[j];
        if (res)
        {
          res->refs--;
        }
      }

    }
    if (!(*((int *) (obj + 0xf0))))
    {
      for (j = 0; j < frame->info->count; j++)
      {
        if ((frame->uv[j][0] != float_0_0) || (frame->uv[j][1] != float_0_0))
        {
          func_0011A700(frame->uv[j], frame->info->tex[j]);
        }
      }

    }
    else
    {
      D_00331B18 = i;
      func_00115E70(*((int *) (obj + 0xf0)), obj, layer);
    }
    if ((frame->info->tex[0] == D_00326890) || (frame->info->tex[1] == D_00326890))
    {
      func_0011A7A0((int) obj);
    }
    for (j = 0; j < D_001E7D24; j++)
    {
      draw_indexed_mesh(frame->unk2c, handle);
    }

    if (frame->info->tex[0] == D_00326890)
    {
      func_0011A8B0(obj, layer, frame, handle);
    }
  }

  func_00132D50(0, 0);
  done:
  (*((Res_11AA30 **) (obj + 0xe0)))->refs--;

}

int func_0011BDD0(int, int);
void vec3_sub(float *, int, int);
void vec3_add(float *, int, int);
bool func_0011AE50(int p, float *mn, float *mx)
{
    float a[4];
    float b[4];
    int s = func_0011BDD0(*(int *)(p + 0xe0), 0);
    if (s != 0) {
        vec3_sub(b, s + 0x10, s + 0x24);
        vec3_add(a, s + 0x10, s + 0x24);
        if (mx[0] < a[0]) mx[0] = a[0];
        if (mx[1] < a[1]) mx[1] = a[1];
        if (mx[2] < a[2]) mx[2] = a[2];
        if (mn[0] > b[0]) mn[0] = b[0];
        if (mn[1] > b[1]) mn[1] = b[1];
        if (mn[2] > b[2]) mn[2] = b[2];
        (*(short *)(*(int *)(p + 0xe0) + 0x2a))--;
        return true;
    }
    return false;
}

void func_0011AF30(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe4) = param_2;
  return;
}

void func_0011AF40(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}

void func_0011AF50(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  return;
}

void func_0011AF60(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0xf0) = param_2;
  return;
}

void func_0011AF70(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  return;
}

unsigned char _func_0011AF80(int *p,int a,int b,int c){extern int _func_0011BDD0(...);extern int _func_00110920(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_00110920(a,y,b,c);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

extern int _func_0011BDD0(void *, int);
extern unsigned char _func_00110930(unsigned int, unsigned int, void *, unsigned int);
unsigned char _func_0011AFD0(void *p, unsigned int a, unsigned int b, unsigned int c)
{
    unsigned char result = 0;
    void *state = (void *)_func_0011BDD0(*(void **)((char *)p + 0xe0), 0);
    if (state != 0) {
        void *data = *(void **)((char *)state + 0xc);
        if (data != 0)
            result = _func_00110930(a, b, data, c);
        --*(short *)((char *)*(void **)((char *)p + 0xe0) + 0x2a);
    }
    return result;
}

unsigned char _func_0011B020(int *p,int a,int b,int c,int d,int e){extern int _func_0011BDD0(...),_func_001108F0(...);unsigned char r=0;int x=_func_0011BDD0(*(int*)((char*)p+0xe0),0);if(x){int y=*(int*)((char*)x+0xc);if(y)r=_func_001108F0(a,b,y,c,d,e);(*(unsigned short*)((char*)*(int*)((char*)p+0xe0)+0x2a))--;}return r;}

