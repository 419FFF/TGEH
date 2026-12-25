/* _func_00024620: the closest attempt so far, 98.4% match, by permuter; it belongs in src/auto/text_00023CF0.cpp */

void _func_00024620(int param_1)
{
  struct V3
  {
    float x;
    float y;
    float z;
  };
  struct V4
  {
    float x;
    float y;
    float z;
    float w;
  };
  struct M
  {
    __declspec(align(16)) float m[4][4];
  };
  struct Ref
  {
    int obj;
    int unk4;
  };
  struct Model
  {
    char pad0[0xd4];
    int count;
    Ref *refs;
  };
  struct Anim
  {
    int unk0;
    int unk4;
    Model *model;
  };
  struct Path
  {
    int count;
    V4 *points;
  };
  struct Info
  {
    char pad0[0x74];
    float rate;
  };
  struct State
  {
    int unk0;
    char pad4[0x60];
    Path *path;
    Info *info;
    Anim *anim;
    char pad70[0x14];
    int frames;
    char pad88[0x11];
    char unk99;
    char pad9a[0x96];
    char index;
    char pad131[0xb];
    V3 pos;
    V3 up;
    char pad154[8];
    float angle;
    char pad160[0x28];
    float nearest;
    char pad18c[0xcc];
    int unk258;
    int unk25c;
    float unk260;
    char pad264[0xc];
    float unk270;
    int unk274;
    int unk278;
  };
  struct Obj
  {
    char pad0[0x2c];
    int node;
    char pad30[0xb8];
    V3 start;
    char padf4[0x1c];
    State *state;
    char pad114[0x1c];
    Path *path;
    Info *info;
    float duration;
    char pad13c[0x38];
    char unk174;
    char pad175[7];
    float v17c;
    float v180;
    float v184;
    float v188;
    float v18c;
    float v190;
    float v194;
    float v198;
    float v19c;
    float v1a0;
  };
  int func_00116A90(...);
  int func_0004FA80(...);
  int func_0009C7A0(...);
  int func_00048720(...);
  int func_00110300(...);
  int func_00110330(...);
  int func_00045A60(...);
  int func_000A1BB0(...);
  int func_00131990(...);
  int func_00110060(...);
  float func_00047510(float, float);
  int func_0012F7A0(...);
  float func_0012E870(...);
  extern char D_001D3584;
  extern char D_001D3578;
  extern char D_001D3570;
  extern char D_001D29C7;
  extern char D_001D3344;
  extern char D_001D3564;
  extern int D_00307D10;
  M m;
  V4 v;
  float best;
  unsigned int bestIndex;
  unsigned int i;
  float *p;
  Obj *obj = (Obj *) param_1;
  State *state;
  obj->state = (state = (State *) func_00116A90(0x27c, 1, 1));
  memset(state, 0, sizeof(State));
  func_0004FA80(obj, &state->pad4);
  obj->v17c = 0.0f;
  obj->v180 = 1.0f;
  obj->v184 = 0.0f;
  obj->v188 = 0.0f;
  obj->v18c = 0.0f;
  obj->v190 = 0.0f;
  obj->v194 = 0.0f;
  obj->v198 = 0.0f;
  obj->v19c = 0.0f;
  obj->v1a0 = 0.0f;
  state->unk258 = func_0009C7A0(obj, &D_001D3584, 0);
  state->unk99 = 0;
  state->info = obj->info;
  state->frames = ((int) (obj->duration / state->info->rate)) << 1;
  state->anim = (Anim *) func_00048720(D_00307D10, state->frames, state->info, obj);
  state->path = obj->path;
  func_00110330(func_00110300(obj->node, &D_001D3578, 0x18), 0);
  func_00045A60(obj);
  state->unk25c = func_000A1BB0(obj, &D_001D3570);
  func_00131990(&D_001D29C7);
  p = (float *) func_0009C7A0(obj, &D_001D3344, 0);
  if (p)
  {
    state->unk260 = *p;
  }
  p = (float *) func_0009C7A0(obj, &D_001D3564, 0);
  if (p)
  {
    state->unk270 = *p;
  }
  else
  {
    state->unk270 = 3.0f;
  }
  func_00110060(obj->node, &m);
  state->up.x = 0.0f;
  state->up.y = 1.0f;
  state->up.z = 0.0f;
  state->angle = func_00047510(m.m[2][0], m.m[2][2]);
  v.x = obj->start.x;
  v.z = obj->start.z;
  v.y = 0.0f;
  func_0012F7A0(&v, &m);
  state->pos.x = v.x;
  state->pos.y = v.y;
  state->pos.z = v.z;
  obj->unk174 = 0;
  best = 3.4028235e+38f;
  for (i = 0; i != state->path->count; i++)
  {
    float d = func_0012E870(&state->path->points[i], &m.m[3][0]);
    if (d < best)
    {
      best = d;
      bestIndex = i;
    }
  }

  state->nearest = (float) ((float) bestIndex);
  state->index = -1;
  for (i = 0; i != state->anim->model->count; i++)
  {
    if (((int) obj) == state->anim->model->refs[i].obj)
    {
      state->index = i;
      break;
    }
  }

  state->unk274 = -1;
  state->unk0 = 0;
}
