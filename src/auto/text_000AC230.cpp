/* 7 functions from 0x000AC230 to 0x000AD0DE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

struct CollisionTransformsAC9C0 {
    int transform;
    int position[3];
    int unused0;
    int impact[3];
    int unused1;
    float bounds[3];
    int unused2[4];
    int matrix[16];
    int targetMatrix[16];
    int worldMatrix[16];
    int rotation[16];
    int combined[16];
    int inverse[16];
};

struct CollisionQueryAC9C0 {
    int header[2];
    struct Hit {
        int object;
        int data[2];
    } hits[200];
    int extra;
    int count;
};

__declspec(align(16)) struct DoorMatrix { float m[4][4]; };
struct DoorVec3 { float x, y, z; };
struct DoorVec4 { float x, y, z, w; };
struct DoorNode { char pad00[0x10]; float halfX, halfY, halfZ; char pad1C[0xa4]; float pos[3]; };
struct DoorObject { DoorNode *node; int unk4; float extent[3]; };
struct DoorHit {
    float pos[3];
    int unk0C;
    int source;
    int unk14;
    float unk18, unk1C;
    int unk20;
    char active;
    int count;
};
struct DoorActor {
    char pad00[0x13];
    char type;
    char pad14[0x18];
    void *node;
    char pad30[0xb8];
    float pos[3];
    char bounds[0x5c];
    DoorHit hit;
};
struct DoorEntry { int type; void *item; DoorActor *actor; };
struct DoorList { DoorEntry entries[201]; int count; };

static inline float max_extent(float *v) {
    float radius = v[0];
    for (int k = 1; k != 3; ++k)
        if (radius < v[k]) radius = v[k];
    return radius;
}
static inline void copy_vec(float *dst, float *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
static inline void init_hit(DoorHit *hit) {
    extern int D_00308158;
    memset(hit, 0, sizeof(DoorHit));
    hit->active = 1;
    hit->unk1C = 255.0f;
    hit->unk18 = 255.0f;
    hit->source = D_00308158;
    hit->count = 1;
}

  void func_000AC230(void){
  extern int D_003138FC,D_00308158,D_003138C8,D_003138CC,D_00313804,D_00313808,D_0031380C,D_00313810,D_003138EC,D_003138F0,D_003138F4,D_003138F8,D_003138B8,D_003138BC,D_003138C0,D_003138C4,D_003138D0,D_003138D4,D_003138D8,D_003138DC,D_003138E4,D_003138E5,D_003138E6,D_003138E7,D_003138E8,D_00313900,D_00313904,D_00313908,D_00313800,D_003138B4,D_00313818,D_00313880;
  extern float D_003138AC,D_003138B0,D_001D27B8;
  extern char D_001D85B0,D_001D85A8,D_001D8018,D_001D7AB8,D_001D8594,D_001D7AAC,D_001D8588,D_001D857C,D_001D8570,D_001D8564,D_001D8558,D_001D854C,D_001D8540,D_001D8524,D_001D8514,D_001D8504,D_001D84F4,D_001D84EC,D_001D84D8,D_001D836C,D_001D8358,D_001D8348,D_001D8338,D_001D8328,D_001D8318,D_001D8308,D_001D82F4,D_001D84CC,D_001D84D4,D_001D84C4,D_001D84B8,D_001D84B0,D_001D84A8,D_001D84A0,D_001D8498,D_001D8490,D_001D8484,D_001D8478,D_001D8468,D_001D8470,D_001D8460,D_001D8458,D_001D8448,D_001D8450,D_001D8440,D_001D8438,D_001D8430,D_001D8428,D_001D84EC,D_001D8420,D_001D8410,D_001D8418,D_001D8404,D_001D83FC,D_001D83F4,D_001D83E8,D_001D83DC,D_001D83D0,D_001D83C4,D_001D83B8,D_001D83A8,D_001D8398,D_001D838C,D_001D837C;
  int func_00100540(...);int func_00110300(...);int func_00110330(...);float func_00131760(...);int func_0009C590(...);int func_0009D3E0(...);int object_get_property(...);int func_0009F820(...);int func_000F9280(...);int func_000F93A0(...);int func_000F91D0(...);int func_000F7EF0(...);int func_00103210(...);int func_000CA850(...);int func_0006FD50(...);int func_00066200(...);
  int zero8=0; D_003138FC=func_00100540(&D_001D85B0);D_003138C8=func_00110300(*(int*)(D_00308158+0x2c),&D_001D85A8,0x18);D_003138CC=zero8;D_003138AC=func_00131760();D_003138B0=func_00131760();
  int x=func_0009C590(&D_001D8018);if(x){func_0009D3E0(x);float *f=(float*)object_get_property(D_00308158,&D_001D7AB8,zero8);double compare=*f;if(compare==(double)D_001D27B8)func_0009D3E0(func_0009C590(&D_001D8594));else func_0009D3E0(func_0009C590(&D_001D7AAC));if(func_0009F820()&8)func_0009D3E0(func_0009C590(&D_001D8594));}
  D_00313804=func_000F9280(&D_001D8588);D_00313808=func_000F9280(&D_001D857C);D_0031380C=func_000F9280(&D_001D8570);D_00313810=func_000F9280(&D_001D8564);
  D_003138EC=0;D_003138F0=0;D_003138F4=0;D_003138F8=0;
  D_003138B8=func_000F9280(&D_001D8558);D_003138BC=func_000F9280(&D_001D854C);D_003138C0=func_000F9280(&D_001D8540);D_003138C4=func_000F9280(&D_001D8524);D_003138D0=func_000F9280(&D_001D8514);D_003138D4=func_000F9280(&D_001D8504);D_003138D8=func_000F9280(&D_001D84F4);D_003138DC=func_000F9280(&D_001D84F4);
  func_00110330(*(int*)D_003138B8,1);func_00110330(*(int*)D_003138BC,1);func_00110330(*(int*)D_003138C0,1);func_00110330(*(int*)D_003138C4,1);func_00110330(*(int*)D_003138D0,0);func_00110330(*(int*)D_003138D4,0);func_00110330(*(int*)D_003138D8,0);func_00110330(*(int*)D_003138DC,0);
  D_003138E4=0;D_003138E5=0;D_003138E6=0;D_003138E7=0;D_003138E8=func_000F91D0(&D_001D84EC);D_00313900=func_00110300(*(int*)(D_00308158+0x2c),&D_001D84D8,zero8);
  func_000F93A0(&D_001D84CC,&D_001D84D4);
  func_000F93A0(&D_001D84C4,&D_001D84D4);
  func_000F93A0(&D_001D84B8,&D_001D84C4);
  func_000F93A0(&D_001D84C4,&D_001D84B8);
  func_000F93A0(&D_001D84B0,&D_001D84D4);
  func_000F93A0(&D_001D84A8,&D_001D84D4);
  func_000F93A0(&D_001D84A0,&D_001D84D4);
  func_000F93A0(&D_001D84CC,&D_001D84D4);
  func_000F93A0(&D_001D8498,&D_001D84D4);
  func_000F93A0(&D_001D84D4,&D_001D8498);
  func_000F93A0(&D_001D84C4,&D_001D84D4);
  func_000F93A0(&D_001D8490,&D_001D84D4);
  func_000F93A0(&D_001D84A8,&D_001D84D4);
  func_000F93A0(&D_001D84A0,&D_001D84D4);
  func_000F93A0(&D_001D84CC,&D_001D84D4);
  func_000F93A0(&D_001D8484,&D_001D84D4);
  func_000F93A0(&D_001D84B8,&D_001D84D4);
  func_000F93A0(&D_001D8478,&D_001D84D4);
  func_000F93A0(&D_001D8484,&D_001D84D4);
  func_000F93A0(&D_001D84B8,&D_001D84D4);
  func_000F93A0(&D_001D8478,&D_001D84D4);
  func_000F93A0(&D_001D8468,&D_001D8470);
  func_000F93A0(&D_001D8468,&D_001D8460);
  func_000F93A0(&D_001D8468,&D_001D8458);
  func_000F93A0(&D_001D8448,&D_001D8450);
  func_000F93A0(&D_001D8448,&D_001D8440);
  func_000F93A0(&D_001D8448,&D_001D8438);
  func_000F93A0(&D_001D8450,&D_001D8430);
  func_000F93A0(&D_001D8450,&D_001D8440);
  func_000F93A0(&D_001D8430,&D_001D8440);
  func_000F93A0(&D_001D8430,&D_001D8438);
  func_000F93A0(&D_001D8430,&D_001D8428);
  func_000F93A0(&D_001D8430,&D_001D8450);
  func_000F93A0(&D_001D84EC,&D_001D8428);
  func_000F93A0(&D_001D84EC,&D_001D8420);
  func_000F93A0(&D_001D8438,&D_001D8440);
  func_000F93A0(&D_001D8438,&D_001D8430);
  func_000F93A0(&D_001D8428,&D_001D84EC);
  func_000F93A0(&D_001D8428,&D_001D8430);
  func_000F93A0(&D_001D8410,&D_001D8418);
  func_000F93A0(&D_001D8468,&D_001D8404);
  func_000F7EF0(func_000F91D0(&D_001D8458,func_000F91D0(&D_001D8410)));
  func_000F7EF0(func_000F91D0(&D_001D8458,func_000F91D0(&D_001D83FC)));
  func_000F7EF0(func_000F91D0(&D_001D8458,func_000F91D0(&D_001D84CC)));
  func_000F7EF0(func_000F91D0(&D_001D8418,func_000F91D0(&D_001D84C4)));
  func_000F7EF0(func_000F91D0(&D_001D83FC,func_000F91D0(&D_001D84C4)));
  func_000F7EF0(func_000F91D0(&D_001D83F4,func_000F91D0(&D_001D84CC)));
  func_000F7EF0(func_000F91D0(&D_001D83F4,func_000F91D0(&D_001D84C4)));
  func_000F7EF0(func_000F91D0(&D_001D8410,func_000F91D0(&D_001D84C4)));
  func_000F7EF0(func_000F91D0(&D_001D84C4,func_000F91D0(&D_001D83FC)));
  func_000F7EF0(func_000F91D0(&D_001D83DC,func_000F91D0(&D_001D83E8)));
  func_000F7EF0(func_000F91D0(&D_001D83C4,func_000F91D0(&D_001D83D0)));
  func_000F7EF0(func_000F91D0(&D_001D83A8,func_000F91D0(&D_001D83B8)));
  func_000F7EF0(func_000F91D0(&D_001D8398,func_000F91D0(&D_001D83D0)));
  func_000F7EF0(func_000F91D0(&D_001D8398,func_000F91D0(&D_001D838C)));
  func_000F7EF0(func_000F91D0(&D_001D83A8,func_000F91D0(&D_001D837C)));
  D_00313904=func_00103210(&D_001D836C);D_00313908=func_00103210(&D_001D8358);
  D_00313800=func_00110300(*(int*)(D_00308158+0x2c),&D_001D8348,zero8);D_003138B4=func_00110300(*(int*)(D_00308158+0x2c),&D_001D8338,zero8);D_00313818=zero8;D_00313880=0x78;
  func_00110330(D_00313800,1);func_00110330(D_003138B4,zero8);func_000CA850();
  func_0006FD50(&D_001D8328);func_0006FD50(&D_001D8318);func_0006FD50(&D_001D8308);func_0006FD50(&D_001D82F4);
  func_00066200();}

void func_000AC9B0(void) {
    extern int D_003138FC;
    int func_00100730(...);
    func_00100730(D_003138FC);
}

#pragma optimize("y", on)
void func_000AC9C0()
{
    extern float D_001D27B8, D_001D4F8C, D_00313814, D_001E461C, D_001D27B0, D_001D27EC;
    extern float D_00307DB0, D_00307DB4, D_001D342C, D_001D28E4, D_001D85BC;
    extern int D_00313908, D_003138B8, D_003138D0, D_00313804, D_003138EC, D_003138E4, D_00313884;
    extern int D_00307DF4, D_003138E0, g_player, D_00308158;
    int func_00110330(...);
    int sound_play(...);
    int func_0012F120(...);
    int func_0012E650(...);
    void func_0012FE20(void*, int, int, float);
    int func_0012F2E0(...);
    int vec3_add_to(...);
    int func_001105E0(...);
    int func_0012F730(...);
    int func_00011CB0(...);
    void func_000696A0(void*, int, void*, int);
    int func_00110060(...);
    int func_0012F7A0(...);
    int func_0012F310(...);
    int func_0012F250(...);
    int func_00112250(...);
    int func_001100A0(...);

    __m128 aligned = _mm_setzero_ps();
    CollisionTransformsAC9C0 work;
    CollisionQueryAC9C0 query;
    for (unsigned i = 0; i < 4; ++i) {
        float* phase = reinterpret_cast<float*>(&D_003138EC) + i;
        if ((double)D_001D27B8 == *phase || reinterpret_cast<int*>(&D_003138EC)[i] == 0x3f800000)
            continue;

        volatile float progress;
        *phase = progress = (double)*phase + D_001D4F8C;
        D_00313814 = (double)D_001E461C + D_00313814;
        if (progress > D_001D27B0) {
            int sound = D_00313908;
            D_00307DB0 = (double)D_00307DB4 + D_001D27B0;
            (&D_003138EC)[i] = 0x3f800000;
            D_00307DF4 = 0x3c23d70a;
            if (sound)
                sound_play(sound, 0);
        } else if (!reinterpret_cast<char*>(&D_003138E4)[i] && progress > D_001D27EC) {
            func_00110330(*(int*)(&D_003138B8)[i], 0);
            func_00110330(*(int*)(&D_003138D0)[i], 1);
            reinterpret_cast<char*>(&D_003138E4)[i] = 1;
        }

        func_0012F120(work.matrix);
        func_0012E650(work.matrix + 12, *(int*)(&D_00313804)[i] + 0xc0);
        func_0012F120(work.rotation);
        func_0012FE20(work.rotation, 0, 0, (double)*phase * D_001D342C);
        func_0012F2E0(work.matrix, work.rotation);
        vec3_add_to(work.matrix + 12, *(int*)(&D_00313804)[i] + 0xc0);
        func_001105E0(*(int*)(&D_00313804)[i], work.matrix, 0);
        func_0012F730((&D_00313804)[i] + 8, *(int*)(&D_00313804)[i], work.matrix);

        if (!(D_00313814 > D_001D28E4))
            continue;

        func_00011CB0(work.worldMatrix, work.matrix);
        float* extents = (float*)((&D_00313804)[i] + 8);
        int* center = work.worldMatrix + 12;
        double x = extents[0];
        int z = ((int*)extents)[2];
        double y = extents[1];
        center[2] = z;
        *(float*)&center[0] = x;
        *(float*)&center[1] = y;
        double maxExtent = extents[0];
        *(volatile float*)&progress = maxExtent;
        for (int axis = 1; axis != 3; ++axis) {
            if (maxExtent < extents[axis])
                maxExtent = extents[axis];
        }
        float radius = maxExtent;
        func_000696A0(center, *(int*)&radius, &query, 0);
        int index = 0;
        if (!query.count)
            continue;
        int count = D_003138E0;
        CollisionQueryAC9C0::Hit* hit = query.hits;
        do {
            int entity = hit->object;
            if (entity) {
                int processed = 0;
                bool unseen = true;
                if (count) {
                    do {
                        if ((&D_00313884)[processed] == entity)
                            unseen = false;
                        ++processed;
                    } while (processed != count);
                }
                if (unseen && (*(char*)(entity + 0x13) == 0x19 || entity == g_player)) {
                    func_00110060(*(int*)(entity + 0x2c), work.targetMatrix);
                    int* position = work.position;
                    position[0] = *(int*)(entity + 0xe8);
                    position[1] = *(int*)(entity + 0xec);
                    position[2] = *(int*)(entity + 0xf0);
                    func_0012F7A0(position, work.targetMatrix);
                    work.targetMatrix[12 + 0] = position[0];
                    work.targetMatrix[12 + 1] = position[1];
                    work.targetMatrix[12 + 2] = position[2];
                    func_0012F310(work.inverse, work.targetMatrix);
                    func_0012F250(work.combined, work.worldMatrix, work.inverse);
                    int* effect = (int*)(&D_00313804)[processed];
                    float* bounds = work.bounds;
                    bounds[0] = (double)*(float*)(*effect + 0x10) * D_001D85BC;
                    bounds[2] = (double)*(float*)(*effect + 0x18) * D_001D85BC;
                    *(int*)&bounds[1] = *(int*)(*effect + 0x14);
                    if ((char)func_00112250(entity + 0xf4, work.combined, bounds)) {
                        int* event = (int*)(entity + 0x150);
                        memset(event, 0, 44);
                        ((char*)event)[0x24] = 1;
                        event[6] = event[7] = 0x437f0000;
                        event[4] = D_00308158;
                        event[10] = 1;
                        int* impact = work.impact;
                        impact[0] = *(int*)(entity + 0xe8);
                        impact[1] = *(int*)(entity + 0xec);
                        impact[2] = *(int*)(entity + 0xf0);
                        func_001100A0(*(int*)(entity + 0x2c), &work.transform);
                        func_0012F7A0(impact, work.transform);
                        event[0] = impact[0];
                        event[1] = impact[1];
                        event[2] = impact[2];
                        (&D_00313884)[D_003138E0++] = entity;
                    }
                    count = D_003138E0;
                }
            }
            ++hit;
        } while (++index != query.count);
    }
}
#pragma optimize("", on)

void func_000ACE50(float *pos) {
    extern float D_003138EC[4];
    extern unsigned int *D_00313804[4];
    extern int D_00313904, D_00307DF8;
    extern float D_003138E0;
    extern float D_00313814, D_001D85C0;
    extern float __cdecl func_0012E870(void*,void*);
    extern void __cdecl func_00103960(int,int,int);
    float v[4];
    for (unsigned int i = 0; i < 4; i++) {
        if (D_003138EC[i] == 0.0f) {
            v[0] = ((float *)D_00313804[i])[2];
            v[1] = ((float *)D_00313804[i])[3];
            v[2] = ((float *)D_00313804[i])[4];
            v[1] -= *(float *)(*(char **)D_00313804[i] + 0x14);
            if (func_0012E870(pos, v) < D_001D85C0) {
                int sound = D_00313904;
                if (sound) {
                    func_00103960(sound, D_00307DF8, 0);
                    D_003138E0 = 0;
                    D_00313814 = 0.0f;
                }
                *(unsigned short *)(*(unsigned char **)D_00313804[i] + 0xd0) |= 4;
                D_003138EC[i] = 0.001f;
            }
        }
    }
}

#pragma optimize("a", on)
void func_000ACF20(void) {
 int func_001006C0(...); void func_000AC9C0(void); int func_00110330(...);
 extern int D_003138FC,D_00313880,D_00313818,D_00313800,D_003138B4,D_003138E8,D_00324AFC;
 extern struct { char pad[0x20]; unsigned short flags; } *D_00313900;
 func_001006C0(D_003138FC); func_000AC9C0();
 if (--D_00313880 == 0) { D_00313818 = (D_00313818 == 0); D_00313880=0x78;
   if (!D_00313818) { func_00110330(D_00313800,D_00313818); func_00110330(D_003138B4,1); }
   else { func_00110330(D_00313800,1); func_00110330(D_003138B4,0); }
 }
 if (D_00324AFC == D_003138E8) { D_00313900->flags |= 1; return; }
 D_00313900->flags &= 0xfffe;
}
#pragma optimize("", on)
void func_000ACFB0(int param_1, int param_2)
{
  extern undefined4 g_exitPromptKind;
  extern undefined4 D_00313910;
  int func_00070D50(...);
  int func_0009A0D0(...);
  g_exitPromptKind = 2;
  if (param_1 != 0xb) {
    g_exitPromptKind = param_1;
  }
  D_00313910 = (param_2 != 0) - 1 & 2;
  if (param_1 == 0xb) {
    func_00070D50(3);
    D_00313910 = 3;
  }
  func_0009A0D0(5);
  return;
}

extern void _func_000B6600(int);
extern int _func_0009C590(const void *);
extern void _func_00044C90(int, void *);
extern void _func_000B5800(void);
extern void _func_0009A160(void);
extern void _func_0005F310(int);
extern void _func_0005CCC0(int);
extern void _func_0005C800(void);
extern char _D_001D86A0, _D_001D8684, _D_001D8668, _D_001D864C, _D_001D8634, _D_001D8618, _D_001D85FC, _D_001D85E0, _D_001D85C4;
void _func_000AD000(int param_1)
{
    int local[3];
    int result;
    _func_000B6600(param_1);
    local[0] = 0;
    local[1] = 0x43480000;
    local[2] = 0;
    if (param_1 == 1) result = _func_0009C590(&_D_001D86A0);
    else if (param_1 == 2) result = _func_0009C590(&_D_001D8684);
    else if (param_1 == 3) result = _func_0009C590(&_D_001D8668);
    else if (param_1 == 4) result = _func_0009C590(&_D_001D864C);
    else if (param_1 == 5) result = _func_0009C590(&_D_001D8634);
    else if (param_1 == 6) result = _func_0009C590(&_D_001D8618);
    else if (param_1 == 10) result = _func_0009C590(&_D_001D85FC);
    else if (param_1 == 13) result = _func_0009C590(&_D_001D85E0);
    else if (param_1 == 16) result = _func_0009C590(&_D_001D85C4);
    else result = 0;
    if (result)
        _func_00044C90(result, local);
    _func_000B5800();
    _func_0009A160();
    _func_0009A160();
    _func_0005F310(0);
    _func_0005CCC0(1);
    _func_0005C800();
    _func_0005F310(0);
}

