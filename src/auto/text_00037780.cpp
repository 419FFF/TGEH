/* 1 function from 0x00037780 to 0x00038822, found by Ghidra. */
#include "common.h"
#include "tri_normal.h"

extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)

#pragma optimize("gty", on)

struct SpinVec { float x, y, z; };
struct SpinPoint { float x, y, z, w; };
struct __declspec(align(16)) SpinMatrix { float m[16]; };
struct SpinSurface { float tri[3][4]; int unk30[3]; int type; };
struct SpinClip { unsigned int start, end; float speed; };
struct SpinButton { float value; char pad04[0xc]; short pressed; char pad12[6]; };
struct SpinPad { char pad00[0x10]; SpinButton *buttons; };

struct SpinObject {
    char pad00[0x12];
    char kind;                      /* 0x12 */
    char subKind;                   /* 0x13 */
    char pad14[0x18];
    int frame;                      /* 0x2c */
    SpinVec size;                   /* 0x30 */
    char pad3c[0x28];
    char anim[0x34];                /* 0x64 */
    int skeleton;                   /* 0x98 */
    char pad9c[0x4c];
    SpinVec center;                 /* 0xe8 */
    char padf4[4];
    float reach;                    /* 0xf8 */
    char padfc[0x14];
    int *data;                      /* 0x110 */
    char pad114[0x3c];
    char effect[4];                 /* 0x150 */
};

struct SpinState {
    int state;
    char pad004[0xc];
    SpinMatrix matrix;              /* 0x10 */
    SpinMatrix previous;            /* 0x50 */
    char pad090[8];
    SpinVec velocity;               /* 0x98 */
    int sound[3];                   /* 0xa4 */
    SpinVec input;                  /* 0xb0 */
    char pad0bc[0x90];
    SpinVec push;                   /* 0x14c */
    char pad158[0x4c];
    char bounceReady;               /* 0x1a4 */
    char pushed;                    /* 0x1a5 */
    char pad1a6[2];
    char bounced;                   /* 0x1a8 */
    char pad1a9[7];
    float ledgeHeight;              /* 0x1b0 */
    char pad1b4[8];
    int landed;                     /* 0x1bc */
    char pad1c0[0x2c];
    float bounceHeight;             /* 0x1ec */
    char pad1f0[4];
    float delay;                    /* 0x1f4 */
    float idleTime;                 /* 0x1f8 */
    float spinTime;                 /* 0x1fc */
    char pad200[0x10c];
    int bone;                       /* 0x30c */
    char thrown;                    /* 0x310 */
    char pad311[3];
    SpinObject *target;             /* 0x314 */
    SpinVec *targetPos;             /* 0x318 */
    float facing;                   /* 0x31c */
    int step;                       /* 0x320 */
    float time;                     /* 0x324 */
    int prop;                       /* 0x328 */
    char trail[0x28];               /* 0x32c */
    SpinSurface surface;            /* 0x354 */
    char blocked;                   /* 0x394 */
    char pad395[3];
    char stopping;                  /* 0x398 */
    char dizzy;                     /* 0x399 */
    char sounding;                  /* 0x39a */
    char pad39b[0xd];
    float lastFrame;                /* 0x3a8 */
    char pad3ac[0x64];
    union {
        char side;                  /* 0x410 */
        float power;
    };
    float waterHeight;              /* 0x414 */
};
/* unk346 lies inside `trail`: the jump state's fields share the space */
#define SPIN_FROM_WATER(s) (((char *)(s))[0x346])

struct SpinMove {
    int flags;
    SpinVec delta;                  /* 0x04 */
    float radius;                   /* 0x10 */
    float slopeX, slopeZ;           /* 0x14 */
    char pad1c[0x24];
    unsigned int result;            /* 0x40 */
    char pad44[0x4c];
    float ground, water, ledge;     /* 0x90 */
    SpinVec normal;                 /* 0x9c */
    SpinSurface surface;            /* 0xa8 */
    int unke8;
    SpinObject *hit;                /* 0xec */
    char padf0[0x58];
    void (*callback)(void);         /* 0x148 */
    void *list;                     /* 0x14c */
    char pad150[0x10];
};

inline void spin_copy(SpinVec *to, const SpinVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
inline void spin_point(SpinPoint *to, const SpinVec *from) { to->x = from->x; to->y = from->y; to->z = from->z; }
float func_00131220(float);
inline float spin_length(float x, float z) { return func_00131220(x * x + z * z); }

void _func_00037780(void *a, void *b)
{
  volatile long long new_var5;
  int new_var2;
  long new_var;
  unsigned long long new_var3;
  long *new_var4;
  new_var4 = &new_var;
  if (new_var3)
  {
    new_var3 = 0;
    new_var2 = 0xFFFFu;
    new_var5 = new_var2;
    new_var = new_var5;
  }
  else
  {
    new_var3 = 0;
    new_var2 = 0xFFFFu;
    new_var = new_var2;
  }
  do
  {
    do
    {
    }
    while (new_var3);
  }
  while (((((((((((((new_var3 ^ 0) & new_var) & ((new_var3, new_var))) & new_var2) & (*new_var4)) & (*new_var4)) & new_var2) & (*new_var4)) & new_var2) & (*new_var4)) & new_var2) & new_var2) & new_var2);
}
