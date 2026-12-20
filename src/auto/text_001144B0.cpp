/* 13 functions from 0x001144B0 to 0x00115495, found by Ghidra. */

    #include "common.h"
struct BlendOut { int ofs[8]; float w[8]; unsigned int n; };
void _func_00011CB0(float *, float *); void _func_0012FA20(float *, float *, float, float *, float);
float _func_00131210(int); float _func_00131290(float, float, float); int *_func_0011BDD0(int, int);
void _func_00116490(int, int, float *); void _func_0013AF50(int); void _func_0013AF70(int);
void _func_0011C3E0(int); void _func_0011C3B0(int, int, int);
void _func_00113F50(int, int, int, float *, float *, int, int, float *, int);
extern int D_00329238; extern float D_00329234; extern float D_0032923C; extern int D_0032615C; extern int D_00326164; extern int D_00326178[];
    void func_001144B0(void* self){volatile int x=1;(void)x;}

void func_00114E80(int a, int b, float *dst, unsigned int idx)
{
    int func_001144B0(...);
    int func_0012F120(...);
    struct { int ofs[8]; float w[8]; unsigned int n; } t;
    unsigned int end, i, j;
    float *src;
    func_001144B0(a, b, &t);
    if (idx == 0xffffffff) {
        end = *(unsigned int *)(b + 4);
        idx = 0;
    } else {
        end = idx + 1;
        dst = dst + idx * 0x10;
    }
    if (t.n == 0) {
        for (i = idx; i < end; i++) {
            func_0012F120(dst);
            dst += 0x10;
        }
    } else {
        for (i = idx; i < end; i++) {
            src = (float *)(t.ofs[0] + i * 0x30);
            dst[0] = t.w[0] * src[0];
            dst[1] = t.w[0] * src[1];
            dst[2] = t.w[0] * src[2];
            dst[4] = t.w[0] * src[4];
            dst[5] = t.w[0] * src[5];
            dst[6] = t.w[0] * src[6];
            dst[8] = t.w[0] * src[8];
            dst[9] = t.w[0] * src[9];
            dst[10] = t.w[0] * src[10];
            dst[12] = t.w[0] * src[3];
            dst[13] = t.w[0] * src[7];
            dst[14] = t.w[0] * src[11];
            dst[3] = 0.0f;
            dst[7] = 0.0f;
            dst[11] = 0.0f;
            dst[15] = 1.0f;
            for (j = 1; j < t.n; j++) {
                float *s = (float *)(t.ofs[j] + i * 0x30);
                float f = t.w[j];
                dst[0] = f * s[0] + dst[0];
                dst[1] = f * s[1] + dst[1];
                dst[2] = f * s[2] + dst[2];
                dst[4] = f * s[4] + dst[4];
                dst[5] = f * s[5] + dst[5];
                dst[6] = f * s[6] + dst[6];
                dst[8] = f * s[8] + dst[8];
                dst[9] = f * s[9] + dst[9];
                dst[10] = f * s[10] + dst[10];
                dst[12] = f * s[3] + dst[12];
                dst[13] = f * s[7] + dst[13];
                dst[14] = f * s[11] + dst[14];
            }
            dst += 0x10;
        }
    }
}

unsigned char func_00115060(int param_1, int param_2)
{
  int func_0011BDD0(int,int);
  int func_001144B0(...);
  int func_00136B80(...);
  int buf[17];
  int obj = func_0011BDD0(*(int *)(param_1 + 0x1c), 0);
  if (obj) {
    func_001144B0(param_1, obj, buf);
    --*(short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    func_00136B80(*(int *)(param_2 + 0xf4), buf, *(int *)(obj + 4), buf + 8, buf[16]);
    for (int *n = *(int **)(param_1 + 0x30); n; n = (int *)*n) {
      int *cb = (int *)n[2];
      if (!*(char *)(cb + 5))
        ((void (*)(int, int))cb[0])(cb[1], *(int *)(param_2 + 0xf4));
    }
    return 1;
  }
  return 0;
}

unsigned int func_00115100(int a,int b){int func_0011BDD0(int,int);int func_0011B4F0(int,int);int r=func_0011BDD0(*(int*)(a+0x1c),1);if(r){unsigned int i;for(i=0;i<*(unsigned int*)(r+4);i++)if(!func_0011B4F0(*(int*)(r+8)+i*0xf0,b))break;--*(short*)(*(int*)(a+0x1c)+0x2a);if(i<*(unsigned int*)(r+4))return i;}return 0xffffffff;}

void func_00115170(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int func_0012F250(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);func_0012F250(c,*(int*)(r+8)+b*0xf0+0x30,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_001151F0(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int func_00011CB0(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);func_00011CB0(c,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_00115260(int a,int b,int c){int func_0011BDD0(int,int);int func_00011CB0(...);int func_0012F120(int);int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00011CB0(c,*(int*)(r+8)+b*0xf0+0x30);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_001152B0(int a,int b)
{
  int func_0011BDD0(int,int);
  int func_00114E80(...);
  int func_0012F250(...);
  int func_0012F120(int);
  __declspec(align(16)) char x[0x1000];
  unsigned int i;
  int r=func_0011BDD0(*(int*)(a+0x1c),0);
  if(r){
    func_00114E80(a,r,x,-1);
    for(i=0;i<*(unsigned int*)(r+4);i++)
      func_0012F250(b+i*0x40,*(int*)(r+8)+i*0xf0+0x30,x+i*0x40);
    --*(short*)(*(int*)(a+0x1c)+0x2a);
  } else {
    for(i=0;i<*(unsigned int*)(r+4);i++)
      func_0012F120(b+i*0x40);
  }
}

int func_00115380(int q,int mode){int func_00115DE0(...);int func_0011B820(...);int func_0011BF40(...);extern int D_00326158;int obj=func_00115DE0(D_00326158,0x3c);switch(mode){case 1:*(int*)(obj+0x1c)=func_0011BF40(q,0);break;case 2:*(int*)(obj+0x1c)=func_0011BF40(q,1);break;case 3:*(int*)(obj+0x1c)=func_0011B820(q);*(unsigned short*)(obj+2)|=1;break;}return obj;}

void func_001153F0(int p){int func_0011BB00(...);func_0011BB00(*(int*)(p+0x1c));*(unsigned short*)(p+2)|=1;}

void func_00115410(int p,int q){int func_0011BCA0(...);func_0011BCA0(*(int*)(p+0x1c),q);*(unsigned short*)(p+2)&=~1;}

unsigned char func_00115430(int p){int func_0011BDD0(...);int x=func_0011BDD0(*(int*)(p+0x1c),0);if(x){(*(short*)(*(int*)(p+0x1c)+0x2a))--;return 1;}return 0;}

void func_00115460(int p){int func_00116FB0(...);void func_0011BAE0(int),func_0011B990(int);if(*(int*)(p+0x20))func_00116FB0(*(int*)(p+0x20));if(*(unsigned char*)(p+2)&1)return func_0011BAE0(*(int*)(p+0x1c));return func_0011B990(*(int*)(p+0x1c));}

