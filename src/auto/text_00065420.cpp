/* 16 functions from 0x00064F40 to 0x00065EF8, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct Spring_658A0 {
  short unk_0;
  unsigned short i0;
  unsigned short i1;
  short unk_6;
  int k8;
  int kc;
  float len;
  float f14;
  float f18;
  float f1c;
  float f20;
};

struct Grid_658A0 {
  float w;
  float h;
  unsigned nx;
  unsigned ny;
  unsigned flags;
  int a14, a18;
  int a1c, a20;
  int a24, a28;
  char unk_2c[0x3c - 0x2c];
  float s3c;
  float s40;
  char unk_44[0x68 - 0x44];
  unsigned count;
  Spring_658A0 *springs;
};

/* this file's own state: static, so stores to it never alias pointer reads */
static int keyframe_state;
static float keyframe_hold_timer;
static float keyframe_time;
static int keyframe_flag;

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void func_00065420(void)
{
  void func_001383B0(void);
  void func_00133F30(int *);
  void func_000688D0(void);
  void func_0011E4A0(float, float, float, float, float *, float *, float *, float);
  void func_00120750(int, int);
  void func_001206B0(void);
  extern int keyframe_flag, keyframe_state, D_002F7718;

  if ((keyframe_flag != 0) && (keyframe_state != 3)) {
    float b[2] = {0.0f, 0.0f};
    float a[2] = {1.0f, 1.0f};
    int s[21];
    func_001383B0();
    if (keyframe_state == 2) {
      s[17] = 1;
      s[0] = 0;
      s[1] = 0;
      s[2] = 0;
      s[6] = 0;
      s[12] = 0;
      s[18] = 6;
      s[19] = 2;
      s[10] = 1;
      s[11] = 0;
      func_00133F30(s);
      float c[4] = {0.0f, 0.0f, 0.0f, 0.0f};
      func_000688D0();
      func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, b, a, c, 1.0f);
    }
    else {
      s[17] = 1;
      s[0] = 0;
      s[1] = 0;
      s[2] = 0;
      s[6] = 0;
      s[12] = 0;
      s[18] = 6;
      s[19] = 2;
      s[10] = 0;
      s[11] = 1;
      func_00133F30(s);
      float c[4] = {0.0f, 0.0f, 0.0f, 0.0f};
      func_000688D0();
      func_0011E4A0(0.0f, 0.0f, 640.0f, 480.0f, b, a, c, 1.0f);
    }
    func_000688D0();
    func_00120750(D_002F7718, 0);
    func_001206B0();
    _ReadWriteBarrier();
  }
}
void func_00065550(void)
{
    extern int keyframe_flag;
    extern int *keyframe_target;
    extern int keyframe_node;
    void keyframe_path_update(void);
    void func_00110000(int);

    keyframe_flag = 1;
    keyframe_state = 3;
    keyframe_hold_timer = 1.0f;
    keyframe_path_update();
    keyframe_state = 3;
    keyframe_hold_timer = 1.0f;
    keyframe_path_update();
    keyframe_state = 3;
    keyframe_hold_timer = 1.0f;
    keyframe_path_update();
    keyframe_state = 3;
    keyframe_hold_timer = 1.0f;
    func_00110000(keyframe_target[11]);
    func_00110000(keyframe_node);
}

float *_func_000655D0(unsigned int w, unsigned int h, float sx, float sy)
{
  int func_00116A90(...);
  extern float float_0_0;
  float *p;
  unsigned int y;
  if (w < 2) return 0;
  if (h < 2) return 0;
  if (sx <= float_0_0) return 0;
  if (sy <= float_0_0) return 0;
  p = (float *)func_00116A90(0x80, 1, 1);
  p[0] = sx;
  *(unsigned int *)(p + 0x13) = w * h;
  *(unsigned int *)(p + 2) = w;
  *(unsigned int *)(p + 3) = h;
  p[1] = sy;
  *(int *)(p + 0x14) = func_00116A90(w * h * 0x58, 1, 1);
  p[0xf] = 1.01f;
  p[0x10] = 0.9f;
  p[0x11] = 100.0f;
  float dx = sx / (float)(w - 1);
  float dy = sy / (float)(h - 1);
  for (y = 0; y < h; y++) {
    unsigned int x = 0;
    if ((int)w >= 4) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy - sy * 0.5f;
      int j = 2;
      int off = y * w * 0x58 + 0x58;
      do {
        *(float *)(off - 0x50 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off - 0x4c + *(int *)(p + 0x14)) = 0;
        *(float *)(off - 0x48 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)(unsigned)(j - 1) * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0x60 + *(int *)(p + 0x14)) = (float)(unsigned)j * dx - hx;
        *(int *)(off + 0x64 + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x68 + *(int *)(p + 0x14)) = fy;
        *(float *)(off + 0xb8 + *(int *)(p + 0x14)) = (float)(unsigned)(x + 3) * dx - hx;
        *(int *)(off + 0xbc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0xc0 + *(int *)(p + 0x14)) = fy;
        off += 0x160;
        x += 4;
        j += 4;
      } while (x < w - 3);
    }
    if (x < w) {
      float hx = sx * 0.5f;
      float fy = (float)y * dy;
      int off = (y * w + x) * 0x58;
      do {
        *(float *)(off + 8 + *(int *)(p + 0x14)) = (float)x * dx - hx;
        *(int *)(off + 0xc + *(int *)(p + 0x14)) = 0;
        *(float *)(off + 0x10 + *(int *)(p + 0x14)) = fy - sy * 0.5f;
        x++;
        off += 0x58;
      } while (x < w);
    }
  }
  return p;
}

// (Re)builds a cloth grid's spring list: structural springs along the rows and
// columns (flag 1), shear springs on the diagonals (flag 2) and bend springs two
// cells apart (flag 4). Each spring stores its rest length and stiffness terms.
void func_000658A0(Grid_658A0 *grid)
{
  int func_00116FB0(...);
  Spring_658A0 *func_00116A90(...);
  float func_00131220(float);
  unsigned cols, rows, x, y, n, i;
  float dx, dy;

  if (grid->springs) {
    func_00116FB0(grid->springs);
  }
  cols = grid->nx;
  grid->springs = 0;
  grid->count = 0;
  rows = grid->ny;
  dx = grid->w / (float)(cols - 1);
  dy = grid->h / (float)(rows - 1);
  if (grid->flags & 1) grid->count = (rows - 1) * cols + (cols - 1) * rows;
  if (grid->flags & 2) grid->count += (rows - 1) * (cols - 1) * 2;
  if (grid->flags & 4) grid->count += (cols - 2) * rows + (rows - 2) * cols;
  if (grid->count) {
    grid->springs = func_00116A90(grid->count * sizeof(Spring_658A0), 1, 1);
    n = 0;
    for (y = 0; y < rows; y++) {
      for (x = 0; x < cols; x++) {
        if (grid->flags & 1) {
          if (y > 0) {
            grid->springs[n].i0 = y * cols + x;
            grid->springs[n].i1 = (y - 1) * cols + x;
            grid->springs[n].k8 = grid->a14;
            grid->springs[n].kc = grid->a18;
            grid->springs[n].len = dy;
            n++;
          }
          if (x > 0) {
            grid->springs[n].i0 = cols * y + x;
            grid->springs[n].i1 = cols * y + x - 1;
            grid->springs[n].k8 = grid->a14;
            grid->springs[n].kc = grid->a18;
            grid->springs[n].len = dx;
            n++;
          }
        }
        if ((grid->flags & 2) && x > 0) {
          if (y > 0) {
            grid->springs[n].i0 = y * cols + x;
            grid->springs[n].i1 = (y - 1) * cols + x - 1;
            grid->springs[n].k8 = grid->a1c;
            grid->springs[n].kc = grid->a20;
            grid->springs[n].len = func_00131220(dy * dy + dx * dx);
            n++;
          }
          if (y < rows - 1) {
            grid->springs[n].i0 = y * cols + x;
            grid->springs[n].i1 = (y + 1) * cols + x - 1;
            grid->springs[n].k8 = grid->a1c;
            grid->springs[n].kc = grid->a20;
            grid->springs[n].len = func_00131220(dy * dy + dx * dx);
            n++;
          }
        }
        if (grid->flags & 4) {
          if (y > 1) {
            grid->springs[n].i0 = y * cols + x;
            grid->springs[n].i1 = (y - 2) * cols + x;
            grid->springs[n].k8 = grid->a24;
            grid->springs[n].kc = grid->a28;
            grid->springs[n].len = dy + dy;
            n++;
          }
          if (x > 1) {
            grid->springs[n].i0 = cols * y + x;
            grid->springs[n].i1 = cols * y + x - 2;
            grid->springs[n].k8 = grid->a24;
            grid->springs[n].kc = grid->a28;
            grid->springs[n].len = dx + dx;
            n++;
          }
        }
      }
    }
    /* per-spring derived terms from the rest length and the two stiffness scales */
    for (i = 0; i < grid->count; i++) {
      grid->springs[i].f1c = grid->springs[i].len * grid->s3c;
      grid->springs[i].f20 = grid->springs[i].len * grid->s40;
      grid->springs[i].f14 = grid->springs[i].f1c * grid->springs[i].f1c;
      grid->springs[i].f18 = grid->springs[i].f20 * grid->springs[i].f20;
    }
  }
}

void func_00065C60(int p,float f){extern float float_0_0,float_1_0;unsigned int i;for(i=0;i<*(unsigned int*)(p+0x4c);i++){*(float*)(*(int*)(p+0x50)+i*0x58+4)=f;if(f>float_0_0)*(float*)(*(int*)(p+0x50)+i*0x58)=float_1_0/f;else *(float*)(*(int*)(p+0x50)+i*0x58)=0.0f;}}

void func_00065CC0(int p,int a,int b,float f){extern float float_0_0,float_1_0;int i=*(int*)(p+8)*b+a;*(float*)(*(int*)(p+0x50)+i*0x58+4)=f;if(f>float_0_0)*(float*)(*(int*)(p+0x50)+i*0x58)=float_1_0/f;else *(int*)(*(int*)(p+0x50)+i*0x58)=0;}

void func_00065D10(int p,float v,int x){int func_000658A0(...);*(float *)(p+0x14)=v;*(int *)(p+0x18)=x;func_000658A0(p);}

void _func_00065D30(int param_1, float param_2, int param_3)
{
  int _func_000658A0(...);
  *(float *)(param_1 + 0x1c) = (float)(double)param_2;
  *(int *)(param_1 + 0x20) = param_3;
  _func_000658A0(param_1);
}

void func_00065D50(int p,float v,int x){int func_000658A0(...);*(float *)(p+0x24)=v;*(int *)(p+0x28)=x;func_000658A0(p);}

void func_00065D70(int param_1,undefined4 param_2){int func_000658A0(...);*(undefined4*)(param_1+0x10)=param_2;func_000658A0(param_1);}

void _func_00065D90(int param_1, float param_2, int param_3, int param_4)
{
  volatile float *dst = (volatile float *)(param_1 + 0x30);
  *dst = param_2;
  *(int *)(param_1 + 0x34) = param_3;
  *(int *)(param_1 + 0x38) = param_4;
}

int func_00065DB0(int p,float value,int *src){struct E{int v[4];float f;};int func_00116E50(...);int count=*(int *)(p+0x70);int size=count*0x14;struct E *base=(struct E*)func_00116E50(*(int *)(p+0x74),size+0x14,1,1);*(struct E **)(p+0x74)=base;base[count].f=value;int *dst=(int *)(*(int *)(p+0x74)+size);dst[0]=src[0];dst[1]=src[1];dst[2]=src[2];dst[3]=src[3];*(int *)(p+0x70)=*(int *)(p+0x70)+1;return count;}

int func_00065E10(int p,int *src,int value){struct E{int v[3];float f;};int func_00116E50(...);float func_0012E8C0(...);int count=*(int *)(p+0x78);int size=count*0x10;struct E *base=(struct E*)func_00116E50(*(int *)(p+0x7c),size+0x10,1,1);*(struct E **)(p+0x7c)=base;base[count].v[0]=src[0];base[count].v[1]=src[1];base[count].v[2]=src[2];float v=func_0012E8C0(src,value);(*(struct E **)(p+0x7c))[count].f=v;*(int *)(p+0x78)=*(int *)(p+0x78)+1;return count;}

void func_00065E70(int param_1)
{
  int func_00116FB0(...);
  if (*(int *)(param_1 + 0x50) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x6c));
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x74));
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    func_00116FB0(*(int *)(param_1 + 0x7c));
  }
  func_00116FB0(param_1);
  return;
}

extern void *memcpy(void *, const void *, unsigned int);
int func_00065EC0(int param_1, int param_2, int *param_3){extern int D_002F7734;int object_create(...);struct S21 { int v[21]; };char *p=(char*)object_create(param_1,D_002F7734,0x140);*(S21*)(p+0xe0)=*(S21*)param_3;*(int*)(p+0x134)=param_2;return (int)p;}