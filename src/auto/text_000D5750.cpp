#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

/* 19 functions from 0x000D4920 to 0x000D58BA, found by Ghidra. */
struct Vec_D54E0 { int x,y,z; };
struct SceneObject { char pad00[0x2c]; int root; char pad30[0x10]; float pos[4]; };
/* one of the two talking heads (pinky at D_0031B860, brain at D_0031B910) */
struct TalkingHead {
    int bone;            /* 0x00 */
    SceneObject *object; /* 0x04 */
    int pad08[2];
    int matrix[12];      /* 0x10 */
    Vec_D54E0 origin;    /* 0x40 */
    int pad4c[17];
    int anim;            /* 0x90 */
    Vec_D54E0 pos;       /* 0x94 */
    int state;           /* 0xa0 */
};
void node_copy_front_matrix(int obj, void *data);
void vec3_local_to_world(float *out, int input1, void *data);
void func_000D51E0(int param1, int param2);
static __forceinline void AttachHead(TalkingHead *head, SceneObject *object)
{
    float v[4];
    node_copy_front_matrix(object->root, head->matrix);
    vec3_local_to_world(v, (int)object->pos, head->matrix);
    float *origin = (float *)&head->origin;
    float *pos = (float *)&head->pos;
    origin[0] = v[0];
    origin[1] = v[1];
    origin[2] = v[2];
    pos[0] = v[0];
    pos[1] = v[1];
    pos[2] = v[2];
    func_000D51E0((int)head->matrix, (int)head->object);
}
extern "C" char * __cdecl strcpy(char *,const char *);
extern "C" char * __cdecl strcat(char *,const char *);
extern "C" unsigned int __cdecl strlen(const char *);
extern "C" void * __cdecl memcpy(void *,const void *,unsigned int);

void __fastcall func_000D4130(int);

#pragma optimize("", on)

#pragma optimize("", on)

extern "C" void func_000D5750(char c)
{
  extern char D_0031E4E0;
  extern char D_0031D530[];
  extern char D_0031BD00[][14][0x90];
  extern char *D_001E5380[];
  extern char D_0031BBC0[];
  extern char D_0031BB90[];
  extern int D_0031BB84;
  void vec3_sub_out(char *, char *, char *);
  void func_0012E620(char *, char *, char *);
  void part_update_transform(char *, int);
  void node_commit_matrix(int);
  char buf[16];
  char *current = &D_0031E4E0;
  if (*current == 3) vec3_sub_out(buf, D_0031BBC0, D_0031D530);
  else vec3_sub_out(buf, D_0031BBC0, D_0031BD00[*current][D_001E5380[*current][6]]);
  if (c == 3) func_0012E620(D_0031BBC0, buf, D_0031D530);
  else func_0012E620(D_0031BBC0, buf, D_0031BD00[c][D_001E5380[c][6]]);
  part_update_transform(D_0031BB90, D_0031BB84);
  node_commit_matrix(D_0031BB84);
  *current = c;
}

void func_000D5810(void)
{
  int sound_find(...);
  int sound_play(...);
  extern char D_0031E4E0;
  extern int D_00307D08, D_00313AD0, D_0031B9D0;
  extern char D_001DAE60;
  extern char D_001DAE54;
  extern unsigned char D_0031BCA0;
  char *digits = (char *)&D_0031BCA0;
  char *current = &D_0031E4E0;
  if (D_0031E4E0 >= 3) return;
  short step = *(short *)(*(int *)(D_00307D08 + 0x10) + D_00313AD0 * 0x18 + 0x10);

  if (step == 0) step = *(short *)(*(int *)(D_00307D08 + 0x10) + 0x100) - *(short *)(*(int *)(D_00307D08 + 0x10) + 0x118);
  if (step > 0) sound_play(sound_find(D_0031B9D0, &D_001DAE60), 0);
  if (step < 0) sound_play(sound_find(D_0031B9D0, &D_001DAE54), 0);
  digits[*current] = (digits[*current] + step + 10) % 10;
}


#pragma optimize("", on)

extern char D_0031BBC0[];
extern char D_0031BB90[];
extern int D_0031B864;
#define D_0031BBC0 (*(float *)&D_0031BBC0)
#define D_0031BB90 (*(char *)&D_0031BB90)
#define D_0031B864 (*(undefined4 *)&D_0031B864)
/* 12 functions from 0x000D58C0 to 0x000D65C4, found by Ghidra. */
// One piece of the puzzle display: its object and the matrix it's drawn with.
struct Piece { int unk_0x00; int object; int unk_0x08[2]; float matrix[16]; int unk_0x50[16]; };

struct S0x40 { int v[16]; };
#define CP(off) (*(S0x40 *)(c + (off)) = *(S0x40 *)(c + (off) - 0x40))

void _func_000D58C0(unsigned char *p,char count,char enable){extern unsigned char D_0031BCA0,D_0031BCB0[];extern unsigned int func_0009A880(void),func_00131310(void);char i;if(p==&D_0031BCA0&&enable){unsigned char *q=D_0031BCB0;for(i=count-1;i>=0;i--){p[i]=(unsigned char)(func_0009A880()%10u);while(p[i]==q[i])p[i]=(unsigned char)(func_00131310()%10u);}return;}for(i=count-1;i>=0;i--)p[i]=(unsigned char)(func_00131310()%10u);}

char func_000D5950(int *out)
{
  extern unsigned char D_0031BCA0;
  extern unsigned char D_0031BCB0[];
  extern volatile unsigned short D_0031BCA4;
  extern int D_0031BCB4[];
  char count = 0;
  int *p;
  unsigned char *c;
  int n;
  char j;
  char k;
  int *used;
  unsigned char *digit;
  p = (int *) (&D_0031BCA4);
  c = &D_0031BCA0;
  n = 3;
  do
  {
    if ((*c) == c[0x10])
    {
      p[4] = 3;
      *p = 3;
      *((int *) (((char *) p) + (((char *) out) - ((char *) (&D_0031BCA4))))) = 3;
      count++;
    }
    c++;
    p++;
  }
  while (--n);
  for (j = 0, digit = D_0031BCB0, used = D_0031BCB4; j < 3; j++, used++, digit++)
  {
    for (k = 0; k < 3; k++)
    {
      if ((((j != k) && ((&D_0031BCA0)[k] == *digit)) && (((int *) (&D_0031BCA4))[k] == 0)) && (*used == 0))
      {
        *used = 2;
        ((int *)&D_0031BCB4 - 4)[k] = 2;
        out[k] = 2;
        break;
      }
    }

  }

  p = (int *) (&D_0031BCA4);
  n = 3;
  do
  {
    if ((*p) == 0)
    {
      *p = 1;
      *((int *) (((char *) p) + (((char *) ((0, out))) - ((char *) (&D_0031BCA4))))) = 1;
    }
    p++;
  }
  while (--n);
  return count;
}

undefined1 func_000D5A30(void)
{
  extern undefined D_0031BCA4;
  int func_000D5950(...);
  extern int D_0031D464[3][0x6c];
  int node_set_enabled(int, char);
  u32 iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int j;
  int local_c [3];
  
  puVar3 = (undefined4 *)((undefined *)&D_0031BCA4);
  iVar4 = 3;
  do {
    puVar3[4] = 0;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4);
  uVar2 = func_000D5950(local_c);
  piVar5 = local_c;
  j = 0;
  iVar4 = 3;
  do {
    iVar1 = *piVar5;
    node_set_enabled(D_0031D464[0][j], (char)(iVar1 == 1));
    node_set_enabled(D_0031D464[1][j], (char)(iVar1 == 2));
    node_set_enabled(D_0031D464[2][j], (char)(iVar1 == 3));
    piVar5 = piVar5 + 1;
    j += 0x24;
    iVar4 = iVar4 + -1;
  } while (iVar4);
  return uVar2;
}

void func_000D5AD0(char *param_1)
{
  extern char * D_001E5380[];
  extern char * D_001E5340[];
  extern char D_0031BCC0[];
  extern char D_0031BCC4[];
  int node_set_enabled(int, char);
  char cVar2;
  char cVar3;
  if (param_1 != 0) {
    char **local_c = D_001E5380;
    char *local_8 = D_0031BCC0;
    int local_4 = 3;
    do {
      char *pcVar5 = D_001E5340[*param_1];
      char *pcVar7 = *local_c;
      param_1++;
      cVar3 = 0;
      do {
        int uVar0 = *(int *)(local_8 + *pcVar7 * 0x90 + 4);
        int uVar1 = *(int *)(local_8 + *pcVar7 * 0x90 + 0x3f4);
        cVar2 = *pcVar5 != -1 && cVar3 == *pcVar5;
        if (cVar2) pcVar5++;
        node_set_enabled(uVar0, cVar2);
        node_set_enabled(uVar1, cVar2 == 0);
        cVar3++;
        pcVar7++;
      } while (cVar3 < 7);
      local_c++;
      local_8 += 0x7e0;
      local_4--;
    } while (local_4 != 0);
    return;
  }
  char *puVar6 = D_0031BCC4;
  int n = 3;
  do {
    int iVar4 = 7;
    char *puVar8 = puVar6;
    do {
      int uVar1 = *(int *)(puVar8 + 0x3f0);
      node_set_enabled(*(int *)puVar8, 0);
      node_set_enabled(uVar1, 1);
      puVar8 += 0x90;
      iVar4--;
    } while (iVar4 != 0);
    puVar6 += 0x7e0;
    n--;
  } while (n != 0);
}

int func_000D5C00(char a) {
 extern float float_0_0;
 extern float D_0031E4C4;
 extern float D_0031E4C8;
 extern float D_0031E4C0;
 extern float g_game_time;
 extern float D_0031E4E8;
 extern float D_001D27F8;
 extern float D_0031E4CC;
 float t;
 D_0031E4C8+=a?D_0031E4C4:float_0_0;
 t=((D_0031E4C0-((g_game_time-D_0031E4E8)+D_0031E4C8))/D_0031E4C0)*D_001D27F8;
 if(!(t>float_0_0)) t=float_0_0;
 D_0031E4CC=t;
 return *(volatile float*)&float_0_0==(double)*(volatile float*)&D_0031E4CC;
}

char _func_000D5C80(void)
{
  extern float g_game_time;
  extern float D_0031E4E8;
  extern float D_0031E4C8;
  extern float D_0031E4C0;
  extern float D_0031E4CC;
  extern float D_001D290C;
  extern float float_half;
  extern float float_0_0;
  extern float D_001D2BB4;
  extern float D_001D4F88;
  extern float D_001D411C;
  extern float D_001D2C00;
  extern int D_0031E4D0;
  extern int D_0031BC14;
  extern char D_0031BC90;
  extern char D_0031BC50;
  extern char D_0031BC20;
  extern char D_0031D980;
  void spline_eval(int *, float, void *, int);
  void vec3_sub_in_place(void *, void *);
  void vec3_add(void *, void *, void *);
  void part_update_transform(void *, int);
  void node_set_enabled(int, int);
  char b1[16], b2[16];
  float f1, f2, t;
  char *p;
  unsigned int n, i;
  f1 = g_game_time - D_0031E4E8 + D_0031E4C8;
  p = &D_0031D980;
  t = (float)*(unsigned int *)(D_0031E4D0 + 4);
  t = t / D_0031E4C0 * f1 - float_half;
  f2 = t < float_0_0 ? 0.0f : t;
  spline_eval((int *)(D_0031E4D0 + 4), 0.0f, b1, 0);
  spline_eval((int *)(D_0031E4D0 + 4), f2, b2, 0);
  vec3_sub_in_place(b2, b1);
  vec3_add(&D_0031BC50, &D_0031BC90, b2);
  part_update_transform(&D_0031BC20, D_0031BC14);
  n = (unsigned int)(D_0031E4CC * 0.02f + 0.99f);
  if (n > 0) {
    i = n;
    do {
      node_set_enabled(*(int *)(p + 4), 1);
      p += 0x90;
    } while (--i);
  }
  if (n < 0x14) {
    int *q = (int *)(p + 4);
    for (i = n; i < 0x14; i++) {
      node_set_enabled(*q, 0);
      q += 0x24;
    }
  }
  f1 = D_0031E4C0 - f1;
  if (f1 < D_001D411C) {
    return f1 - (float)(int)f1 < D_001D2C00 ? 1 : 0;
  }
  return 0;
}

// Scrolls the level's moving pieces one step: advances the scroll offset (wrapping
// at -3.0), moves the three scroll strips and every piece of the three grids and
// the 20-piece strip along with it, and returns 1 once the piece at D_0031BB70
// has gone past D_001DAE68.
int func_000D5E00(void)
{
    extern float D_0031E4F4;
    extern float D_001D2BF4;
    extern float D_001D99CC;
    extern float D_001DAE68;
    extern float D_0031BAA0;
    extern float D_0031BB30;
    extern float D_0031BC50;
    extern int D_0031BA64;
    extern int D_0031BAF4;
    extern int D_0031BB84;
    extern int D_0031BC14;
    extern char D_0031BA70;
    extern char D_0031BB00;
    extern char D_0031BC20;
    extern char D_0031BB70;
    extern Piece D_0031D460[3][3], D_0031BCC0[3][2][7], D_0031D980[20];
    void func_000D5170(void *, int);
    float vec3_point_distance(void *, void *);
    float scroll_step;
    int i, j;
    Piece *piece, *row;
    D_0031E4F4 = D_0031E4F4 - D_001D2BF4;
    if (D_0031E4F4 > D_001D99CC)
        D_0031E4F4 = -3.0f;
    scroll_step = -D_0031E4F4;
    D_0031BAA0 += scroll_step;
    func_000D5170(&D_0031BA70, D_0031BA64);
    D_0031BB30 += scroll_step;
    func_000D5170(&D_0031BB00, D_0031BAF4);
    D_0031BBC0 += scroll_step;
    func_000D5170(&D_0031BB90, D_0031BB84);
    piece = D_0031D460[0];
    for (i = 0; i < 3; i++) {
        piece[0].matrix[12] += scroll_step;
        func_000D5170(piece[0].matrix, piece[0].object);
        piece[3].matrix[12] += scroll_step;
        func_000D5170(piece[3].matrix, piece[3].object);
        piece[6].matrix[12] += scroll_step;
        func_000D5170(piece[6].matrix, piece[6].object);
        piece++;
    }
    row = D_0031BCC0[0][0];
    for (i = 0; i < 3; i++) {
        piece = row;
        for (j = 0; j < 7; j++) {
            piece[7].matrix[12] += scroll_step;
            func_000D5170(piece[7].matrix, piece[7].object);
            piece[0].matrix[12] += scroll_step;
            func_000D5170(piece[0].matrix, piece[0].object);
            piece++;
        }
        row += 14;
    }
    piece = D_0031D980;
    for (i = 0; i < 20; i++) {
        piece->matrix[12] += scroll_step;
        func_000D5170(piece->matrix, piece->object);
        piece++;
    }
    D_0031BC50 += scroll_step;
    func_000D5170(&D_0031BC20, D_0031BC14);
    if (vec3_point_distance(&D_0031BB30, &D_0031BB70) > D_001DAE68)
        return 1;
    return 0;
}

struct BodyPart { float current[16]; float previous[16]; char unk80[0x10]; };
struct BodyLimbs { BodyPart upper[7]; BodyPart lower[7]; };
struct BodyEnds { BodyPart head[3]; BodyPart hands[3]; BodyPart feet[3]; };
static __forceinline void BodyMtxCopy(float *dst, const float *src) {
  dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
  dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
  dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
  dst[12] = src[12]; dst[13] = src[13]; dst[14] = src[14]; dst[15] = src[15];
}

// Saves each body part's current matrix as its previous one (for motion blur or
// interpolation): first four pairs of globals go through MatrixStore, then the
// head, hands and feet of the three characters, then every limb segment.
void body_save_prev_matrices(void)
{
  int MatrixStore(...);
  extern char D_0031B8B0;
  extern char D_0031B870;
  extern char D_0031BAB0;
  extern char D_0031BA70;
  extern char D_0031BB40;
  extern char D_0031BB00;
  extern char D_0031BBD0;
  extern char D_0031BB90;
  extern BodyLimbs D_0031BCD0[3];
  extern BodyEnds D_0031D470;
  signed char i, j;

  MatrixStore(&D_0031B8B0, &D_0031B870);
  MatrixStore(&D_0031BAB0, &D_0031BA70);
  MatrixStore(&D_0031BB40, &D_0031BB00);
  MatrixStore(&D_0031BBD0, &D_0031BB90);
  for (i = 0; i < 3; i++) {
    BodyMtxCopy(D_0031D470.head[i].previous, D_0031D470.head[i].current);
    BodyMtxCopy(D_0031D470.hands[i].previous, D_0031D470.hands[i].current);
    BodyMtxCopy(D_0031D470.feet[i].previous, D_0031D470.feet[i].current);
  }
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 7; j++) {
      BodyMtxCopy(D_0031BCD0[i].lower[j].previous, D_0031BCD0[i].lower[j].current);
      BodyMtxCopy(D_0031BCD0[i].upper[j].previous, D_0031BCD0[i].upper[j].current);
    }
  }
}

void func_000D6390(void)
{
  int MatrixStore(...);
  extern undefined D_0031B870;
  extern undefined D_0031B8B0;
  int func_000D51E0(...);

  int func_000D5290(...);
  extern undefined D_0031BA60;
  extern undefined D_0031BAF0;
  extern undefined D_0031BB80;
  extern char D_0031D460[3][0x1b0];
  extern undefined D_0031BCC0;
  extern undefined D_0031BC10;
  extern undefined D_0031D980;
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int j;
  
  MatrixStore(&D_0031B870,&D_0031B8B0);
  func_000D51E0(&D_0031B870,D_0031B864);
  func_000D5290(&D_0031BA60);
  func_000D5290(&D_0031BAF0);
  func_000D5290(&D_0031BB80);
  j = 0;
  iVar3 = 3;
  do {
    func_000D5290(&D_0031D460[0][j]);
    func_000D5290(&D_0031D460[1][j]);
    func_000D5290(&D_0031D460[2][j]);
    j += 0x90;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = ((undefined *)&D_0031BCC0);
  iVar3 = 3;
  do {
    iVar4 = 7;
    puVar2 = puVar1;
    do {
      func_000D5290(puVar2 + 0x3f0);
      func_000D5290(puVar2);
      puVar2 = puVar2 + 0x90;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar1 + 0x7e0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  func_000D5290(&D_0031BC10);
  puVar1 = ((undefined *)&D_0031D980);
  iVar3 = 0x14;
  do {
    func_000D5290(puVar1);
    puVar1 = puVar1 + 0x90;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
}

void func_000D6490(int a,int b,int c) {
 extern int D_0031B9D4;
 extern int D_0031B870;
 extern int D_0031BB30;
 int node_copy_front_matrix(...),matrix_set_euler_rotation(...),func_0012F5B0(...),vec3_add(...);
 __declspec(align(16)) char local[0x40]; char small[12];
 node_copy_front_matrix(D_0031B9D4,local);
 matrix_set_euler_rotation(&D_0031B870,0,c,0);
 func_0012F5B0(small,b,&D_0031B870);
 vec3_add(a,&D_0031BB30,small);
}

void func_000D64F0(void) {
 int func_0012F120(...); int MatrixStore(...); int vec4_zero(...); int func_0012F7A0(...); int func_00011E30(...); int node_set_matrix(...);
 extern int D_0031BAB0;
 extern int D_0031B9D4;
 extern int D_00313B60;
 __declspec(align(16)) float m[16]; __declspec(align(16)) float q[16]; float r[3]; float v[4];
 func_0012F120(m);
 MatrixStore(q,&D_0031BAB0);
 vec4_zero(v);
 v[1]=-10.0f;
 func_0012F7A0(v,q);
 q[12]=v[0]; q[13]=v[1]; q[14]=v[2];
 r[0]=*(float *)(D_0031B9D4+0x18)+200.0f;
 *(int *)&r[1]=0x3fa78d36; r[2]=1.5707964f;
 func_00011E30(q,m,r);
 node_set_matrix(D_00313B60,m,1);
}

void func_000D65B0(void) {
    extern int D_00308158;
    extern int D_001DAE6C;
    int func_000F9C00(...);
    func_000F9C00(D_00308158, (int)&D_001DAE6C);
}
#undef D_0031BBC0
#undef D_0031BB90
#undef D_0031B864
