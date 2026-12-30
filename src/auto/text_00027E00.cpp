/* 4 functions from 0x00027E00 to 0x00028DA4, found by Ghidra. */
#include "common.h"
#include <string.h>

extern int _D_0000FFFF;
extern int g_meshNodeType;
void _func_00027A70(void*);
void mesh_create_material_copies(void*);
void mesh_free_material_copies(void*);
extern unsigned char _D_0031151C;
void _func_000276E0(void*);
void _func_000F4400(void*);
void* _func_0008A190(void*,void*);
void particle_system_restart(int);
extern int _D_00308158;
extern int _D_003251F0;
void _func_00107C40(void*,int,int);
void _func_001010B0(void);
int _func_00104600(void);
extern int _D_001E3A30;
extern int _D_001E3A1C;
extern int _D_001E3A08;
void _func_00101270(int,int,int);
void _func_000A28D0(int);
void _func_000A2910(int);
void _func_000A2950(int);
void _func_000A2890(int);
void _func_000A2850(int);
void _func_000A40A0(int,int);
extern int _D_001D37D4;
void _func_000F3250(void);
int sound_find_by_path(int,int);
void sound_play(int);
void _func_0009A0D0(int);
void _func_00027C80(void*);
void object_deactivate(void*);
void object_activate(void*);
void _func_0009F840(int);
void _func_000F33B0(int);
extern int frame_rate;
struct Vec3 {
    float x, y, z;
    void set(float nx, float ny, float nz) { x = nx; y = ny; z = nz; }
};
struct Vec4 : Vec3 { float w; };
struct Vec2 { float x, y; };
struct Slot { char id[4]; char used; };
#pragma optimize("y", on)
void _func_00027E00(void* arg)
{
    struct Vec3 { float x, y, z; };
    struct Vec4 { float x, y, z, w; };
    extern char *g_player; extern float frame_time, g_game_time;
    extern float *_D_002ED388; extern int _D_001D37EC; extern Slot _D_002ED358[7];
    extern float *_D_002ED37C[]; extern char *g_scene; extern int _D_00325164; extern int _D_00313B54; extern float _D_002ED3E0[];
    void node_get_front_matrix(void*, void*); float _func_0012E870(void*, void*); float _func_0012EE40(void*, void*, void*);
    char *_func_000F9C00(void*, void*); void _func_000FA660(void*, int); void _func_0006E240(int); void _func_000A4260(int);
    void _func_00027CE0(void*); void _func_00099E70(void*, int, int); int floor_float_to_int(float); void _func_000A40E0(int); int _func_000A27D0(void);
    void _func_0006E160(int, int); void _func_000A4120(int); void _func_000A4010(int); void _func_0008A230(void*, void*); void _func_0008A270(void*, void*);
    void node_copy_front_matrix(void*, void*); void _func_0005C500(void*, int, void*, float); void vec3_scale_in_place(void*, float); float _func_00131760(void);
    float _func_0012EA60(void*); float _func_0012E8C0(void*, void*); void vec3_scale(void*, void*, float); void node_set_matrix(void*, void*, int);
    void _func_0005C520(void*, void*, void*, int, int, int); float vec3_point_distance(void*, void*); void _func_0005C5E0(void*); void _func_0012F7A0(void*, void*);
    float vec3_length(void*); void _func_0011C3E0(void*); char *node_get_scene(void*); void list_push_front(void*, void*, void*);
    char *p = (char*)arg;
    char *obj;
    unsigned int i; int x; Vec4 pos, v1; float o[2]; char *b, *a, *b2;
    if (*(int*)(p + 0x114) == (int)&_D_0000FFFF) _func_00027A70(p);
    obj = *(char**)(p + 0x2c);
    if (*(unsigned char*)(obj + 0x22) == g_meshNodeType) {
        if (obj[0x124] & 1) {
            if (*(unsigned int*)(obj + 0x128) == 0) {
                mesh_create_material_copies(obj);
                for (i = 0; i < *(unsigned int*)(obj + 0x128); i++)
                    *(int*)(*(char**)(obj + 0x12c) + i * 0x64 + 0x10) = 2;
            }
        } else if (*(unsigned int*)(obj + 0x128) != 0) {
            mesh_free_material_copies(obj);
        }
    }
    switch (*(int*)(p + 0x114)) {
    case 0: {
        float r, f; Vec4 v; Vec4 &w = v1;
        if (*(unsigned char*)(*(char**)(p + 0x2c) + 0x20) & 1) return;
        if (*(int*)(p + 0x118) == 21) return;
        if (_D_0031151C <= 0) {
            f = 3.40282347e+38f;
            r = 0.0f;
        } else {
            node_get_front_matrix(*(char**)(p + 0x2c), &a);
            node_get_front_matrix(*(char**)(g_player + 0x2c), &b);
            r = *(float*)(g_player + 0x34);
            f = _func_0012E870(a + 0x30, b + 0x30);
        }
        if (f < r * r + 22500.0f) {
            v.x = *(float*)(b + 0x30);
            v.y = *(float*)(g_player + 0x44) + *(float*)(b + 0x34) - r;
            v.z = *(float*)(b + 0x38);
            w.x = 0.0f; w.y = r + r; w.z = 0.0f;
            if (_func_0012EE40(&v, &w, a + 0x30) < 22500.0f) {
                x = *(int*)(p + 0x118);
                if (x == 3) {
                    *_D_002ED388 += 1.0f;
                    int *state = *(int**)(g_player + 0x110);
                    if (*state != 0x11 && *state != 0x13) _func_00027CE0(p);
                    char *e = _func_000F9C00(g_player, &_D_001D37EC);
                    *(char**)(e + 0x20) = e + 0x5c;
                    *(char**)(e + 0x1c) = p;
                    _func_000FA660(e, 1);
                    _func_00027C80(p);
                    _func_000F4400(p);
                    object_deactivate(p);
                    _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                    _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                    object_activate(p);
                    _func_0006E240(*(int*)(p + 0xc));
                    _func_000A4260(0);
                    return;
                }
                if (x == 15 || x == 18 || x == 19 || x == 20) {
                    switch (x) {
                    case 15: _func_0009F840(4); _func_000F33B0(0x15); ((void(*)(int))_func_000F3250)(0x15); break;
                    case 18: _func_0009F840(2); _func_000F33B0(0x16); ((void(*)(int))_func_000F3250)(0x16); break;
                    case 19: _func_0009F840(1); _func_000F33B0(0x11); ((void(*)(int))_func_000F3250)(0x11); break;
                    case 20: _func_0009F840(8); _func_000F33B0(0x12); ((void(*)(int))_func_000F3250)(0x12); break;
                    }
                    ((void(*)(int, int))sound_play)(((int(*)(void*))sound_find_by_path)(&_D_001D37D4), 0);
                    _func_0009A0D0(2);
                    _func_00027C80(p);
                    _func_000F4400(p);
                    object_deactivate(p);
                    _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                    _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                    object_activate(p);
                    return;
                }
                *(int*)(p + 0x114) = 5;
                *(float*)(p + 0x11c) = 0.0f;
                _func_000276E0(p);
                _func_000F4400(p);
                {
                    void *rr = _func_0008A190(*(void**)(p + 0x2c), p);
                    if (rr) particle_system_restart(*(int*)((char*)rr + 4));
                }
                _func_00107C40((void*)_D_003251F0, _D_00308158, (int)p);
                _func_00107C40((void*)_D_003251F0, (int)p, (int)p);
                _func_001010B0();
                if (*(int*)(p + 0x118) != 14) return;
                if (((bool(*)(void))_func_00104600)()) return;
                _func_00101270((int)&_D_001E3A08, (int)&_D_001E3A1C, (int)&_D_001E3A30);
            }
            return;
        }
        if (p[0x13] != 0x34) return;
        if (!(g_game_time > *(float*)(p + 0x138))) return;
        if (*(char**)(p + 0x15c) == 0) {
            int n;
            for (n = 0; n != 7; n++) {
                if (!_D_002ED358[n].used) {
                    *(Slot**)(p + 0x15c) = &_D_002ED358[n];
                    _D_002ED358[n].used = 1;
                    break;
                }
            }
            if (*(char**)(p + 0x15c)) _func_00099E70(*(char**)(p + 0x15c), 1, 1);
            return;
        }
        if (*(float*)(p + 0x138) + 1.0f < g_game_time) {
            int n;
            for (n = 0; n != 7; n++)
                if (*(Slot**)(p + 0x15c) == &_D_002ED358[n]) _D_002ED358[n].used = 0;
            *(int*)(p + 0x15c) = 0;
            *(int*)(p + 0x114) = 6;
            object_activate(p);
        }
        return;
    }
    case 5:
        switch (*(int*)(p + 0x118)) {
        case 1: _func_000A28D0(1); break;
        case 2: _func_000A2910(1); break;
        case 3: _func_000A2950(1); break;
        case 4: case 5: case 6: case 7: _func_000A40A0(*(int*)(p + 0x118) - 4, 1); break;
        case 8: case 9: case 10: case 11: case 12: case 13: case 22: _func_000A2890(1); break;
        case 14: _func_000A2850(1); break;
        }
        *(int*)(p + 0x114) = 1;
    case 1:
        *(float*)(p + 0x11c) += 2.5f / (float)(unsigned int)frame_rate;
        if (*(float*)(p + 0x11c) > 1.0f) {
            *(int*)(p + 0x114) = 2;
            *(float*)(p + 0x11c) = 1.0f;
        }
        return;
    case 2:
        x = *(int*)(p + 0x118);
        if (x != 15 && x != 18 && x != 19 && x != 20) {
            float *q = _D_002ED37C[x];
            if (q) {
                float f = *q + 1.0f;
                *q = f;
                switch (*(int*)(p + 0x118)) {
                case 1:
                    _func_000A40E0(floor_float_to_int(f));
                    if (_func_000A27D0() == 300) _func_0006E160(1, *(int*)(g_scene + 0x38));
                    else if (_func_000A27D0() == 125) _func_0006E160(0, *(int*)(g_scene + 0x38));
                    break;
                case 2: _func_000A4120(floor_float_to_int(f)); break;
                case 4: case 5: case 6: case 7: _func_000A40A0(*(int*)(p + 0x118) - 4, 2); break;
                case 14: _func_000A4010(_D_0031151C + 3); break;
                }
            }
        }
        _func_00107C40((void*)_D_00325164, _D_00308158, (int)p);
        _func_00107C40((void*)_D_00325164, (int)p, (int)p);
        _func_0008A230(*(void**)(p + 0x2c), p);
        *(int*)(p + 0x114) = 3;
        *(float*)(p + 0x11c) = 0.0f;
        return;
    case 3:
        *(float*)(p + 0x11c) += 2.5f / (float)(unsigned int)frame_rate;
        if (*(float*)(p + 0x11c) > 0.6f) {
            _func_0008A270(*(void**)(p + 0x2c), p);
            if (p[0x13] == 0x34) {
                *(int*)(p + 0x114) = 6;
                object_activate(p);
            } else {
                _func_00027C80(p);
            }
        }
        return;
    case 7: {
        __declspec(align(16)) float m[16];
        if (p[0x12] == 0x15) p[0x14] = 0;
        node_copy_front_matrix(*(void**)(p + 0x2c), m);
        if (_D_00313B54 == 8 && *(int*)(p + 0x118) == 13) {
            _func_0005C500(p + 0x140, *(int*)(p + 0x110), &m[12], 200.0f);
            *(float*)(p + 0x140) = m[8];
            *(float*)(p + 0x144) = m[9];
            *(float*)(p + 0x148) = m[10];
            vec3_scale_in_place(p + 0x140, 10.0f);
            *(float*)(p + 0x144) = 60.0f;
            *(float*)(p + 0x13c) = -3.40282347e+38f;
        } else {
            *(float*)(p + 0x13c) = m[13];
            m[13] += 100.0f;
            _func_0005C500(p + 0x140, *(int*)(p + 0x110), &m[12], 200.0f);
            *(float*)(p + 0x140) = _func_00131760() - 0.5f;
            *(float*)(p + 0x144) = 0.0f;
            *(float*)(p + 0x148) = _func_00131760() - 0.5f;
            _func_0012EA60(p + 0x140);
            if (_func_0012E8C0(p + 0x140, _D_002ED3E0) > 0.85f)
                vec3_scale_in_place(p + 0x140, -7.0f);
            else
                vec3_scale_in_place(p + 0x140, 7.0f);
            vec3_scale(_D_002ED3E0, p + 0x140, 0.14285715f);
            *(float*)(p + 0x144) = 40.0f;
            node_set_matrix(*(void**)(p + 0x2c), m, 0);
        }
        *(int*)(p + 0x114) = 8;
        *(float*)(p + 0x11c) = 0.0f;
        return;
    }
    case 8: {
        int keep = 1;
        __declspec(align(16)) float m[16];
        node_copy_front_matrix(*(void**)(p + 0x2c), m);
        *(Vec3*)&pos = *(Vec3*)&m[12];
        memset(o, 0, sizeof(o));
        o[0] = -5.0f; o[1] = 30.0f;
        _func_0005C520(p + 0x140, o, &m[12], 0, 0, 0);
        if (vec3_point_distance(&pos, &m[12]) <= 5.0f) keep = 0;
        *(float*)(p + 0x11c) += frame_time;
        if (*(float*)(p + 0x11c) > 3.0f) keep = 0;
        if (m[13] < *(float*)(p + 0x13c)) {
            m[13] = *(float*)(p + 0x13c);
        } else if (keep) goto done8;
        _func_0005C5E0(p + 0x140);
        *(int*)(p + 0x114) = *(int*)(p + 0x118) == 21 ? 9 : 0;
done8:
        node_set_matrix(*(void**)(p + 0x2c), m, 0);
        return;
    }
    case 9: {
        char *a; float d; Vec4 &v = v1; Vec4 w;
        v.x = *(float*)(g_player + 0xe8);
        v.y = *(float*)(g_player + 0xec);
        v.z = *(float*)(g_player + 0xf0);
        node_get_front_matrix(*(void**)(g_player + 0x2c), &a);
        _func_0012F7A0(&v, a);
        obj = *(char**)(p + 0x2c);
        w.x = *(float*)(obj + 0); w.y = *(float*)(obj + 4); w.z = *(float*)(obj + 8);
        node_get_front_matrix(obj, &b2);
        _func_0012F7A0(&w, b2);
        d = vec3_point_distance(&v, &w);
        if (vec3_length(g_player + 0xf4) + *(float*)(*(char**)(p + 0x2c) + 0xd8) < d) {
            _func_0011C3E0(p);
            list_push_front(node_get_scene(*(void**)(p + 0x2c)) + 0x2b8, p, p);
            for (i = 0; i < *(unsigned int*)(*(char**)(p + 0x1c) + 0x14); i++)
                *(short*)(*(char**)(p + 0x28) + i * 0x40) = 1;
            p[0x14] = 2;
        }
        return;
    }
    }
}

#pragma optimize("", on)
void func_00028960(void)
{
  int floor_float_to_int(...); int func_000A4060(...);
  extern int D_00313B54;
  extern int *D_002ED39C, *D_002ED3A0, *D_002ED3A4, *D_002ED3A8, *D_002ED3AC, *D_002ED3B0, *D_002ED3D4;
  switch (D_00313B54) {
  case 4:
    func_000A4060(0, floor_float_to_int(*D_002ED39C));
    return;
  case 5:
    func_000A4060(0, floor_float_to_int(*D_002ED39C));
    func_000A4060(1, floor_float_to_int(*D_002ED3A0));
    return;
  case 6:
    func_000A4060(0, floor_float_to_int(*D_002ED3A0));
    func_000A4060(1, floor_float_to_int(*D_002ED39C));
    func_000A4060(2, floor_float_to_int(*D_002ED3A4));
    return;
  case 7:
    func_000A4060(0, floor_float_to_int(*D_002ED39C));
    func_000A4060(1, floor_float_to_int(*D_002ED3A0));
    func_000A4060(2, floor_float_to_int(*D_002ED3A4));
    return;
  case 8:
    func_000A4060(0, floor_float_to_int(*D_002ED39C));
    func_000A4060(6, floor_float_to_int(*D_002ED3A0));
    func_000A4060(1, floor_float_to_int(*D_002ED3A4));
    func_000A4060(2, floor_float_to_int(*D_002ED3A8));
    func_000A4060(3, floor_float_to_int(*D_002ED3AC));
    func_000A4060(4, floor_float_to_int(*D_002ED3B0));
    func_000A4060(5, floor_float_to_int(*D_002ED3D4));
  default:
    return;
  }
}

#pragma optimize("y", on)
void _func_00028AE0(int param_1)
{
  extern void object_deactivate(int);
  if (*(int *)(param_1 + 0x114) == 6) {
    object_deactivate(param_1);
    char type = *(char *)(param_1 + 0x12);
    *(int *)(param_1 + 0x114) = 7;
    if (type == 0x15) {
      for (unsigned int i = 0; i < *(unsigned int *)(*(int *)(param_1 + 0x1c) + 0x14); i++)
        *(unsigned short *)(*(int *)(param_1 + 0x28) + i * 0x40) = 0;
    }
  }
}

#pragma optimize("y", on)
// Recycles a type-'4' effect object for the owner at `owner`: when every object is in use,
// the one whose timer runs out first is reset. The chosen object goes 10 seconds on
// with its transform lifted 100 units above the owner.
void object_try_spawn_drop(int owner)
{
  struct Ent { char pad0[0x13]; char type; char pad14[0x18]; char *obj; char pad30[0xe0]; char *f110; int state; char pad118[0x20]; float time; char pad13c[4]; char f140[4]; };
  extern unsigned char _D_0031151C, D_0031151D;
  extern int D_003104B4;
  extern int g_objects[];
  extern float g_game_time;
  float _func_00131760(void);
  void _func_0005C5E0(void *);
  void node_copy_front_matrix(void *, void *);
  char *node_get_scene(void *);
  void node_set_matrix(void *, void *, int);
  void _func_000F8FA0(void *);
  __declspec(align(16)) float xform[16];
  Ent *found, *ent;
  float soonest;
  unsigned int i, count;
  float threshold;

  threshold = 1.0f - (float)(_D_0031151C - 1) / (D_0031151D - 1);
  if (_func_00131760() >= threshold)
    return;
  count = D_003104B4;
  soonest = g_game_time + 100.0f;
  found = 0;
  for (i = 0; i < count; i++) {
    ent = (Ent *)g_objects[i];
    if (ent && ent->type == '4') {
      if (ent->state == 6)
        break;
      if (soonest > ent->time && ent->state == 0) {
        found = ent;
        soonest = ent->time;
      }
    }
  }
  if (i >= count) {
    if (!found)
      return;
    ent = found;
    _func_0005C5E0(ent->f140);
    ent->state = 0;
  }
  object_deactivate(ent);
  ent->state = 7;
  ent->time = g_game_time + 10.0f;
  node_copy_front_matrix(*(char **)(owner + 0x2c), xform);
  xform[13] += 100.0f;
  ent->f110 = node_get_scene(**(void ***)(*(char **)(owner + 0x2c) + 0x2c));
  node_set_matrix(ent->obj, xform, 0);
  _func_000F8FA0(ent);
}
#pragma optimize("", on)

