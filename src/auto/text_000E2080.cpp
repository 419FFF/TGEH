/* 11 functions from 0x000E2080 to 0x000E2F48, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct ExitLinks { signed char number, mode, count; };

void func_0005CCC0(int);
void func_000B56D0(void*,void*,void*,float);
void func_0005C800(void);
void func_00110420(int,int);
int func_0009C590(void*);
void func_00110480(int,int,int);
extern int D_00313B60;
extern char D_002EED20,D_001DBD3C,D_001DBD4C,D_001DBD28;
extern "C" char* __cdecl strcat(char*,const char*);
void func_000E2080(void *pv, int flag)
{
  extern char *D_00322478;
  extern int D_0031FEF0;
  extern int D_0031FEF8[];
  extern float D_001D35FC;
  extern int D_001E5594;
  extern int D_001E5598[7];
  extern int D_001E55B4[8];
  extern int D_001E55D4[11];
  void func_001383B0(void);
  int func_0011BDD0(int, int);
  void func_00133F30(void *);
  void func_000E1910(void *, void *, int, int, int, int, float, void *);
  char *param_1 = (char *)pv;
  char *g;
  volatile char done;
  int zero[4];
  int cfg[21];
  int *src;
  int *t;
  char *e;
  int type;
  int n;
  int count;
  int i;
  int *pos;
  int *col;
  float *f;
  float *pf;

  g = D_00322478;
  done = 0;
  *(float *)&zero[0] = 0.0f;
  *(float *)&zero[1] = 0.0f;
  *(float *)&zero[2] = 0.0f;
  *(float *)&zero[3] = 0.0f;
  func_001383B0();
  for (i = 0; i < 21; i++) cfg[i] = 0;
  cfg[10] = 1;
  if ((char)flag == 0) {
    cfg[0] = 0;
    cfg[1] = 0;
    cfg[11] = 1;
    cfg[12] = 0;
    cfg[18] = 0;
    cfg[17] = 0;
    cfg[19] = 0;
    cfg[2] = func_0011BDD0(D_0031FEF0, 0);
    cfg[6] = 0;
    func_00133F30(cfg);
  } else {
    cfg[0] = 0;
    cfg[1] = 0;
    cfg[11] = 0;
    cfg[12] = 0;
    cfg[18] = 0;
    cfg[17] = 0;
    cfg[19] = 0;
    func_00133F30(cfg);
  }
  type = *param_1;
  param_1[0x21] = 0;
  src = zero;
  if ((char)flag == 0) src = (int *)(param_1 + 4);
  D_0031FEF8[8] = src[0];
  D_0031FEF8[9] = src[1];
  D_0031FEF8[10] = src[2];
  D_0031FEF8[11] = src[3];
  D_0031FEF8[0] = *(int *)(g + 0x20bc);
  D_0031FEF8[1] = *(int *)(g + 0x20c0);
  D_0031FEF8[2] = *(int *)(g + 0x20c4);
  D_0031FEF8[3] = *(int *)(g + 0x20c8);
  pos = &D_0031FEF8[32];
  n = 1;
  count = 99;
  col = &D_0031FEF8[24];
  f = (float *)&D_0031FEF8[25];
  pf = (float *)&D_0031FEF8[1];
  do {
    count--;
    if (done) break;
    src = zero;
    if ((char)flag == 0) src = (int *)(param_1 + 4);
    pos[0] = src[0];
    pos[1] = src[1];
    pos[2] = src[2];
    pos[3] = src[3];
    *f = *f + 200.0f;
    if (type > 0 && type < 0x1b) {
      if (param_1 == g + 0x1ef0 || param_1 == g + 0x1f38) {
        if (D_001E5598[0] == type) done = 1;
        if (D_001E5598[1] == type) done = 1;
        if (D_001E5598[2] == type) done = 1;
        if (D_001E5598[3] == type) done = 1;
        if (D_001E5598[4] == type) done = 1;
        if (D_001E5598[5] == type) done = 1;
        if (D_001E5598[6] == type) done = 1;
      }
      if (param_1 == g + 0x1ef0 || param_1 == g + 0x1f80) {
        if (D_001E55B4[0] == type) done = 1;
        if (D_001E55B4[1] == type) done = 1;
        if (D_001E55B4[2] == type) done = 1;
        if (D_001E55B4[3] == type) done = 1;
        if (D_001E55B4[4] == type) done = 1;
        if (D_001E55B4[5] == type) done = 1;
        if (D_001E55B4[6] == type) done = 1;
        if (D_001E55B4[7] == type) done = 1;
      }
      if (param_1 == g + 0x1f38 || param_1 == g + 0x1f80) {
        for (t = D_001E55D4; t < D_001E55D4 + 11; t++)
          if (*t == type) done = 1;
      }
      e = g + type * 0x130 - 0x120;
      col[0] = *(int *)(e + 0x40);
      col[1] = *(int *)(e + 0x44);
      col[2] = *(int *)(e + 0x48);
      col[3] = *(int *)(e + 0x4c);
      n++;
      pos += 24;
      f += 24;
      col += 24;
      pf += 24;
      *pf = *pf + 200.0f;
      type = e[0x120 + e[0x126]];
    } else if (type >= 0x1b && type <= 0x1d) {
      if (param_1[0x20] == type) {
        switch (type) {
        case 0x1b:
          col[0] = *(int *)(g + 0x1f04);
          col[1] = *(int *)(g + 0x1f08);
          col[2] = *(int *)(g + 0x1f0c);
          col[3] = *(int *)(g + 0x1f10);
          break;
        case 0x1c:
          col[0] = *(int *)(g + 0x1f4c);
          col[1] = *(int *)(g + 0x1f50);
          col[2] = *(int *)(g + 0x1f54);
          col[3] = *(int *)(g + 0x1f58);
          break;
        case 0x1d:
          col[0] = *(int *)(g + 0x1f94);
          col[1] = *(int *)(g + 0x1f98);
          col[2] = *(int *)(g + 0x1f9c);
          col[3] = *(int *)(g + 0x1fa0);
          break;
        default:
          goto skip;
        }
        n++;
        pos += 24;
        f += 24;
        col += 24;
        pf += 24;
      skip:
        param_1[0x21] = 1;
      }
      done = 1;
    } else if (type >= 0x1f) {
      t = (int *)(g + (type * 3 + 0x795) * 4);
      col[0] = t[0];
      col[1] = t[1];
      col[2] = t[2];
      col[3] = t[3];
      pos += 24;
      n++;
      f += 24;
      col += 24;
      pf += 24;
      done = 1;
    } else if (type == 0) {
      col[0] = *(int *)(g + 0x20bc);
      col[1] = *(int *)(g + 0x20c0);
      col[2] = *(int *)(g + 0x20c4);
      col[3] = *(int *)(g + 0x20c8);
      pf[24] = pf[24] + 200.0f;
      pos += 24;
      n++;
      f += 24;
      col += 24;
      pf += 24;
      done = 1;
    }
  } while (count > 0);
  n--;
  if (n > 0) {
    col = &D_0031FEF8[24];
    do {
      func_000E1910(col - 24, col, D_001E5594, D_001E5594, 6, 0, 6.2831855f, col - 16);
      col += 24;
    } while (--n);
  }
  if ((char)flag == 0)
    (*(short *)(D_0031FEF0 + 0x2a))--;
}

void func_000E25A0(void) {
 extern char *D_00322478; extern int D_00308158; extern char D_001DBC18;
 int func_0013E469(...);int func_00110060(...);float* object_get_property(...);int func_000E1F20(...);
 extern char D_001DBC84,D_001D5814,D_001DBC78,D_001DBC50,D_001DBC30,D_001DBBF4,D_001DBBF0;
 extern int D_001E5600[];
 extern float D_001D27B8;
 int func_0009CBE0(...);int func_00110300(...);
 __declspec(align(16)) unsigned temp[16];
 char buf[256],suffix[256];
 char *game=D_00322478;
 game[0x20b8]=0;
 signed char n=0;
 do {
 int index=n;
 func_0013E469(buf,&D_001DBC84,index+1);
 int obj=func_0009CBE0(buf);
 if(!obj)break;
 ++game[0x20b8];
 func_00110060(func_00110300(*(int*)(obj+0x2c),&D_001D5814,24),temp);
 unsigned *out=(unsigned*)(game+(index*3+0x7f2)*4);
 out[0]=temp[12];out[1]=temp[13];out[2]=temp[14];
 ++n;
 }while(n<20);
 signed char number=0;
 int row=0; int table=0;
 char *entry=game+0x135;
 do{
 ++number;
 char *record=entry-0x125;
 entry[2]=0;*entry=number;
 signed char slot=0;volatile int index=0;
 do {
 func_0013E469(buf,&D_001DBC78,index+1);
 float *value=object_get_property(*(int*)record,buf,0);
 if(slot<3){
 volatile float v=(float)D_001E5600[table+index];*value=v;
 if(v>=D_001D27B8){
 signed char link=(signed char)(int)v;
 signed char own=*entry;
 const char *format;
 if(own==link)format=&D_001DBC30;
 else{
 record[(signed char)entry[2]+0x120]=link;++entry[2];
 signed char dest=(signed char)(int)*value;
 if(dest!=30 && (int)dest<=(signed char)game[0x20b8]+30)goto next_slot;
 own=*entry;format=&D_001DBC50;
 }
 func_0013E469(buf,format,(int)own);
 }
 }else *value=-1.0f;
 next_slot:
 ++slot;++index;
 }while(slot<5);
 func_0013E469(buf,&D_001DBC18,row);
 int times=(int)*object_get_property(D_00308158,buf,0);
 if(times>0){int repeat=times;do{func_000E1F20(record);}while(--repeat);}
 record[0x126]=(char)times;
 func_0013E469(buf,&D_001DBBF4,row+1,(int)(signed char)entry[2]);
 slot=0;
 while(slot<(signed char)entry[2]){
 func_0013E469(suffix,&D_001DBBF0,(int)(signed char)entry[slot-5]);
 strcat(buf,suffix);++slot;
 }
 ++row;table+=3;entry+=0x130;
 }while(number<26);
}

void func_000E2870(){
 extern int D_00322478,D_00308158;
 extern char D_001DBD20,D_001DBD10,D_001DBCFC,D_001DBCEC,D_001DBCE0,D_001D5814,D_001DBCD8,D_001DBCD4,D_001DBCCC,D_001DBCC4,D_001DBCBC,D_001DBCB4,D_001DBCAC,D_001DBCA0,D_001DBC94;
 int func_0013E469(...),func_0009CBE0(...),func_000D5360(...),func_00110300(...),func_00110060(...),func_00110330(...);void func_000E25A0();char func_000D53E0(...);
 __declspec(align(16)) int matrix[16];char name[256];
 int s=D_00322478;int i=0;int *p=(int*)(s+0x10);
 do{
  func_0013E469(name,&D_001DBD20,++i);*p=func_0009CBE0(name);
  if(func_000D53E0(p,&D_001DBD10,p)){func_000D5360(p,&D_001DBD10,p+0x24);p[0x4a]=0;}
  else if(func_000D53E0(p,&D_001DBCFC,p)){func_000D5360(p,&D_001DBCFC,p+0x24);p[0x4a]=1;}
  else if(func_000D53E0(p,&D_001DBCEC,p)){func_000D5360(p,&D_001DBCEC,p+0x24);p[0x4a]=2;}
  p+=0x4c;
 }while(i<26);
 int object=func_0009CBE0(&D_001DBCE0);
 func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x20bc)=matrix[12];*(int*)(s+0x20c0)=matrix[13];*(int*)(s+0x20c4)=matrix[14];*(int*)(s+0x20c8)=matrix[15];
 object=func_0009CBE0(&D_001DBCD8);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1ef8)=0;*(int*)(s+0x1efc)=0;*(int*)(s+0x1ef4)=0x3f800000;*(int*)(s+0x1f00)=0x3f800000;
 *(int*)(s+0x1f04)=matrix[12];*(int*)(s+0x1f08)=matrix[13];*(int*)(s+0x1f0c)=matrix[14];*(char*)(s+0x1f10)=27;
 func_0013E469(s+0x1f18,&D_001DBCD4);
 object=func_0009CBE0(&D_001DBCCC);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1f3c)=0;*(int*)(s+0x1f40)=0x3f800000;*(int*)(s+0x1f44)=0;*(int*)(s+0x1f48)=0x3f800000;
 *(int*)(s+0x1f4c)=matrix[12];*(int*)(s+0x1f50)=matrix[13];*(int*)(s+0x1f54)=matrix[14];*(char*)(s+0x1f58)=28;
 func_0013E469(s+0x1f60,&D_001DBCC4);
 object=func_0009CBE0(&D_001DBCBC);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1f84)=0;*(int*)(s+0x1f88)=0;*(int*)(s+0x1f8c)=0x3f800000;*(int*)(s+0x1f90)=0x3f800000;
 *(int*)(s+0x1f94)=matrix[12];*(int*)(s+0x1f98)=matrix[13];*(int*)(s+0x1f9c)=matrix[14];*(char*)(s+0x1fa0)=29;
 func_0013E469(s+0x1fa8,&D_001DBCB4);func_000E25A0();
 int current=D_00322478;*(char*)(current+0x1f80)=20;*(char*)(current+0x1f38)=12;*(char*)(current+0x1ef0)=5;
 *(char*)(s+0x1f12)=0;*(char*)(s+0x1f5a)=0;*(char*)(s+0x1fa2)=0;
 *(int*)(s+0x1f14)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBCAC,0);
 *(int*)(s+0x1f5c)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBCA0,0);
 *(int*)(s+0x1fa4)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBC94,0);
 func_00110330(*(int*)(s+0x1f14),0);func_00110330(*(int*)(s+0x1f5c),0);func_00110330(*(int*)(s+0x1fa4),0);
}

void func_000E2BD0(void)
{
    struct Camera {
        static void detach() { if (**(int **)(D_00313B60 + 0x2c)) func_00110420(**(int **)(D_00313B60 + 0x2c), D_00313B60); }
        static void attach(int parent) { func_00110480(parent, D_00313B60, 8); }
    };
    func_0005CCC0(0x13);
    func_000B56D0(&D_002EED20, &D_001DBD3C, &D_001DBD4C, 85.0f);
    func_0005C800();
    Camera::detach();
    Camera::attach(**(int **)(*(int *)(func_0009C590(&D_001DBD28) + 0x2c) + 0x2c));
}

void func_000E2C40(void)
{
  int func_0005F310(...);
  int func_0005CCC0(...);
  func_0005F310(0);
  func_0005CCC0(1);
  return;
}

void _func_000E2C60(void){
 int func_0013E469(...); int object_get_property(...); extern int D_00308158;
 int func_00131310(...); int func_00116A90(...); int func_000E2870(...); int func_000688D0(...); int func_0011BF40(...);
 extern undefined D_001DBC18; extern undefined D_001DBD60;
 extern unsigned char D_00322488; extern void *D_00322478; extern int D_0031FEF0,D_0032247C,D_00322480;
 float *pf; int v; unsigned char *p; int i; unsigned char local[0x100];
 i=0; do {
  func_0013E469(local,&D_001DBC18,i);
  pf=(float *)object_get_property(D_00308158,local,0);
  if(*pf==-1.0f){v=(func_00131310()&0x7fff);*pf=(float)(v%3);}
  i++;
 }while(i<0x1a);
 D_00322488=0; p=(unsigned char *)func_00116A90(0x20d0,1,1); D_00322478=p;
 func_000E2870();p[1]=0;p[0]=0;func_000688D0();
 D_0031FEF0=func_0011BF40(&D_001DBD60,0);
 D_0032247C=0;D_00322480=0;
 {volatile int keep=func_000688D0(); (void)keep;}
}

void func_000E2D30(void)
{
  int func_0011B990(...);
  extern undefined4 D_0031FEF0;
  int func_00116FB0(...);
  extern undefined4 D_00322478;
  func_0011B990(D_0031FEF0);
  func_00116FB0(D_00322478);
  return;
}

void func_000E2D50(void) {
    extern char D_00322488;
    D_00322488 = 1;
}

void func_000E2D60(void) {
    extern char D_00322488;
    D_00322488 = 0;
}

extern float D_0032247C,D_001D333C,D_00322480;
extern char *D_00322478;
void func_000E2080(void*,int);
void func_000E2D70(void){char *p=D_00322478;D_0032247C+=D_001D333C;D_00322480+=D_001D333C;func_000E2080(p+0x1ef0,1);func_000E2080(p+0x1f38,1);func_000E2080(p+0x1f80,1);func_000E2080(p+0x1ef0,0);func_000E2080(p+0x1f38,0);func_000E2080(p+0x1f80,0);if(p[0x1f11]&&p[0x1f59]&&p[0x1fa1])*p=1;}

extern int D_00307D08, D_00313AA8, g_player, D_00308158;
extern float D_001D27FC;
extern char D_001DBC18;
int func_00110060(...);
int vec3_rotate(...);
char func_000E1EA0(int);
int vec3_sub(...);
float func_0012EA60(...);
int func_000E1F20(...);
int func_0013E469(...);
float *object_get_property(...);
void func_000E2E10(void)
{
  char *p = D_00322478;
  char *best;
  int bi;
  float bd = 10000.0f;
  char name[0x100];
  __declspec(align(16)) float mat[16];
  float tmp[3];
  float v[3];
  if (*(short *)(*(int *)(D_00307D08 + 0x10) + 0x10 + D_00313AA8 * 0x18) != 0) {
    int i;
    func_00110060(*(int *)(g_player + 0x2c), mat);
    v[0] = 0; v[1] = 0; v[2] = 1.0f;
    vec3_rotate(v, mat);
    best = (char *)bi;
    for (i = 0, p += 0x10; i < 0x1a; i++, p += 0x130) {
      if (func_000E1EA0(i)) {
        float d;
        vec3_sub(tmp, p + 0x40, mat + 12);
        tmp[1] = 0;
        d = func_0012EA60(tmp);
        if (d < bd) { bd = d; best = p; bi = i; }
      }
    }
    if (bd <= D_001D27FC) {
      float *pf;
      func_0013E469(name, &D_001DBC18, bi);
      pf = object_get_property(D_00308158, name, 0);
      func_000E1F20(best);
      *pf = (float)*(signed char *)(best + 0x126);
    }
  }
}

