/* 10 functions from 0x000AB6E0 to 0x000AC229, found by Ghidra. */
#include "common.h"

void func_000AB6E0() {
 extern char D_001D82D0,D_001D82C8,D_001D7AB8,D_001D2B20,D_001D7AAC,D_001D82C0,D_001D82B8,D_001D82B0,D_001D82A8,D_001D82A0,D_001D8298,D_001D8290,D_001D8288,D_001D8274,D_001D8260,D_001D824C,D_001D8238,D_001D8224,D_001D8210,D_001D81FC,D_001D81E8,D_001D81D4,D_001D81C0,D_001D81AC,D_001D8198,D_001D8184,D_001D8170,D_001D8168,D_001D8160,D_001D8158,D_001D8150,D_001D8138,D_001D8120,D_001D8108,D_001D80F8,D_001D80E8,D_001D80F0,D_001D80DC,D_001D80D4,D_001D80CC,D_001D80C0;
 extern int D_003137C8,D_003137F4,D_00308158,D_003135A4,D_003135A8,D_003135AC,D_003135B0,D_003135B4,D_003135B8,D_003135BC,D_00313460,D_00313464,D_00313468,D_0031346C,D_00313470,D_00313474,D_00313478,D_0031347C,D_00313480,D_00313484,D_00313488,D_0031348C,D_00313490,D_00313494,D_003137E4,D_003137E8,D_003137EC,D_003137F0,D_003137CC,D_0031349C,D_003137C0;
 extern int D_003135A0[],D_003137D4[]; extern char D_003134A0[],D_003137D0;
 extern float D_001D27B8;
 int func_00100540(...),func_00110300(...),func_0009C590(...),func_0009D3E0(...),func_000F9280(...),func_00110060(...),func_000F93A0(...),func_000AC150(...);
 unsigned char func_0009F820(...); float *func_0009C7A0(...);
 float *value; char *p; int i,j; char *m;
 D_003137C8=func_00100540(&D_001D82D0);
 D_003137F4=func_00110300(*(int*)(D_00308158+44),&D_001D82C8,0);
 value=func_0009C7A0(D_00308158,&D_001D7AB8,0);
 if((double)*value==(double)D_001D27B8) func_0009D3E0(func_0009C590(&D_001D2B20)); else func_0009D3E0(func_0009C590(&D_001D7AAC));
 if(func_0009F820()&1) func_0009D3E0(func_0009C590(&D_001D2B20));
D_003135A0[0]=func_000F9280(&D_001D82C0);
D_003135A4=func_000F9280(&D_001D82B8);
D_003135A8=func_000F9280(&D_001D82B0);
D_003135AC=func_000F9280(&D_001D82A8);
D_003135B0=func_000F9280(&D_001D82A0);
D_003135B4=func_000F9280(&D_001D8298);
D_003135B8=func_000F9280(&D_001D8290);
D_003135BC=func_000F9280(&D_001D8288);
D_003137D0=(char)0xff;
D_00313460=func_00110300(*(int*)(D_00308158+44),&D_001D8274,0);
D_00313464=func_00110300(*(int*)(D_00308158+44),&D_001D8260,0);
D_00313468=func_00110300(*(int*)(D_00308158+44),&D_001D824C,0);
D_0031346C=func_00110300(*(int*)(D_00308158+44),&D_001D8238,0);
D_00313470=func_00110300(*(int*)(D_00308158+44),&D_001D8224,0);
D_00313474=func_00110300(*(int*)(D_00308158+44),&D_001D8210,0);
D_00313478=func_00110300(*(int*)(D_00308158+44),&D_001D81FC,0);
D_0031347C=func_00110300(*(int*)(D_00308158+44),&D_001D81E8,0);
D_00313480=func_00110300(*(int*)(D_00308158+44),&D_001D81D4,0);
D_00313484=func_00110300(*(int*)(D_00308158+44),&D_001D81C0,0);
D_00313488=func_00110300(*(int*)(D_00308158+44),&D_001D81AC,0);
D_0031348C=func_00110300(*(int*)(D_00308158+44),&D_001D8198,0);
D_00313490=func_00110300(*(int*)(D_00308158+44),&D_001D8184,0);
D_00313494=func_00110300(*(int*)(D_00308158+44),&D_001D8170,0);
D_003137E4=func_00110300(*(int*)(D_00308158+44),&D_001D8168,0);
D_003137E8=func_00110300(*(int*)(D_00308158+44),&D_001D8160,0);
D_003137EC=func_00110300(*(int*)(D_00308158+44),&D_001D8158,0);
D_003137F0=func_00110300(*(int*)(D_00308158+44),&D_001D8150,0);
m=D_003134A0;i=0;j=4;
 do {func_00110060(*(int*)((char*)&D_003137E4+i),m);*(int*)((char*)D_003137D4+i)=0;m+=64;i+=4;}while(--j);
 D_003137CC=func_0009C590(&D_001D8138);D_0031349C=func_0009C590(&D_001D8120);D_003137C0=func_0009C590(&D_001D8108);
 func_0009D3E0(func_0009C590(&D_001D80F8));
func_000F93A0(&D_001D80E8,&D_001D80F0);
func_000F93A0(&D_001D80E8,&D_001D80DC);
func_000F93A0(&D_001D80E8,&D_001D80D4);
func_000F93A0(&D_001D80E8,&D_001D80CC);
func_000F93A0(&D_001D80C0,&D_001D80DC);
func_000F93A0(&D_001D80C0,&D_001D80F0);
func_000F93A0(&D_001D80C0,&D_001D80CC);
func_000AC150();
}

void func_000ABAC0(void) {
    extern int D_003137C8;
    int func_00100730(...);
    func_00100730(D_003137C8);
}

#pragma optimize("y", off)
void __cdecl _func_000ABAD0(void) { extern int _D_00313B60,_D_003137F4; extern float _D_001D286C; extern void __cdecl _func_001100A0(int,void*); extern float __cdecl _func_00131610(float,float); extern void __cdecl _func_0012F120(void*); extern void __cdecl _func_0012FE20(void*,int,float,int); extern void __cdecl _func_0012E650(void*,int); extern void __cdecl _func_0012F2E0(void*,void*); extern void __cdecl _func_0012E590(void*,int); extern void __cdecl _func_001105E0(int,void*,int); int *context; unsigned char frame[0x80]; _func_001100A0(_D_00313B60,&context); float value=_func_00131610(*(float*)((char*)context+0x20),*(float*)((char*)context+0x28))+3.14159274f; _func_0012F120(frame+0x60); _func_0012FE20(frame+0x6c,0,value,0); _func_0012F120(frame+0x34); _func_0012E650(frame+0x6c,_D_003137F4); _func_0012F2E0(frame+0x80,frame+0x44); _func_0012E590(frame+0x7c,_D_003137F4); _func_001105E0(_D_003137F4,frame+0x14,0); }
#pragma optimize("", on)
void __cdecl _func_000ABB80(void)
{
  extern int _D_00313B60, _D_00313460[];
  extern float _D_001D286C;
  extern void __cdecl _func_001100A0(int, void *);
  extern float __cdecl _func_00131610(float, float);
  extern void __cdecl _func_0012F120(void *);
  extern void __cdecl _func_0012FE20(void *, int, float, int);
  extern void __cdecl _func_0012E650(void *, int);
  extern void __cdecl _func_0012F2E0(void *, void *);
  extern void __cdecl _func_0012E590(void *, int);
  extern void __cdecl _func_001105E0(int, void *, int);
  int *context; unsigned char frame[0x80];
  _func_001100A0(_D_00313B60,&context);
  float value=_func_00131610(*(float*)((char*)context+0x20),*(float*)((char*)context+0x28))+_D_001D286C;
  _func_0012F120(frame+0x60); _func_0012FE20(frame+0x6c,0,value,0);
  for (int i=0;i<0x38;i+=4) {
    _func_0012F120(frame+0x10);
    _func_0012E650(frame+0x48,*(int*)((char*)_D_00313460+i));
    _func_0012F2E0(frame+0x5c,frame+0x20);
    _func_0012E590(frame+0x58,*(int*)((char*)_D_00313460+i));
    _func_001105E0(*(int*)((char*)_D_00313460+i),frame+0x30,0);
  }
}

void *memcpy(void *,const void *,unsigned int);
void func_000ABC40(void){int func_0012F120(...),func_0012FC50(...),func_0012FCF0(...),func_0012FD80(...),func_0012E750(...),func_0012F270(...),func_00130590(...),func_0012F610(...),func_0012F730(...),func_0012E650(...),func_0012E590(...),func_001105E0(...);extern float D_00313498,D_00307DB4,D_001D27B0,D_001D342C;extern char D_003137D0,D_003137F8,D_003137C4[];extern int D_003135A0[],D_003135C0[];char local[76];double f;int i,j,k;int a[16];if((unsigned char)D_003137D0!=0xff){func_0012F120(local);f=(double)D_001D27B0-(double)(D_00313498-D_00307DB4);if((double)D_001D27B0<f)f=D_001D27B0;if(D_003137F8)f=D_001D27B0;f=f*(double)D_001D342C;switch(D_003137D0){case 0:func_0012FC50(local,(float)f);break;case 1:func_0012FCF0(local,(float)f);break;case 2:func_0012FD80(local,(float)f);break;}for(i=0;i<4;i++){j=(unsigned char)D_003137C4[i];k=D_003135A0[j];memcpy(a,(char*)D_003135C0+j*64,64);func_0012E750(&a[12]);func_0012E650(&a[12],k+0xc0);func_0012F270(a,local);func_00130590(a);func_0012F610(&a[12],a);func_0012E590(&a[12],k+0xc0);func_001105E0(k,a,0);func_0012F730(D_003135A0[j]+8,k,a);}if(D_00313498<D_00307DB4)D_003137D0=-1;}}

int __cdecl _func_000ABE30(int param_1)
{
  extern unsigned char _D_003137D0;
  extern float _D_00307DB4, _D_001D27B0, _D_00313498;
  extern int _D_003137C4, _D_003135C0, _D_003135A0;
  extern void __cdecl _func_00110060(int, void *);
  extern int __cdecl _func_0012F730(void *, int, void *);
  float values[4];
  unsigned int i;
  int *obj;
  char *buffer;
  int result;
  if (_D_003137D0 != 0xff) return 0;
  _D_00313498 = _D_00307DB4 + _D_001D27B0;
  _D_003137D0 = (unsigned char)param_1;
  for (i = 0; i < 8; i++) {
    obj = *(int **)((char *)&_D_003135A0 + i * 4);
    buffer = (char *)&_D_003135C0 + i * 0x40;
    _func_00110060(*obj, buffer);
    result = _func_0012F730(values, *obj, buffer);
    if (values[_D_003137D0] > *(float *)((char *)*obj + 0xc0 + _D_003137D0 * 4)) {
      if (param_1 == 2) *((unsigned char *)&_D_003137C4 + i) = (unsigned char)i;
    } else if (param_1 != 0 && param_1 != 1) {
      *((unsigned char *)&_D_003137C4 + i) = (unsigned char)i;
    }
  }
  return 1;
}

void __cdecl _func_000AC0A0(void)
{
  extern int _D_003137C8;
  extern void __cdecl _func_001006C0(int);
  extern void __cdecl _func_000ABAD0(void);
  extern void __cdecl _func_000ABC40(void);
  extern void __cdecl _func_000ABB80(void);
  extern void __cdecl _func_000ABEF0(void);
  _func_001006C0(_D_003137C8);
  _func_000ABAD0();
  _func_000ABC40();
  _func_000ABB80();
  _func_000ABEF0();
}

void __cdecl _func_000AC0D0(unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned char e) { extern int _D_003135A0, _D_003135C0, _D_003137C0; extern unsigned char _D_003137D0, _D_003137F8; extern int _D_003137C4, _D_003137C5, _D_003137C6, _D_003137C7; extern void __cdecl _func_00110060(int,void*); extern void __cdecl _func_000ABC40(void); int **src=(int **)&_D_003135A0; char *dst=(char *)&_D_003135C0; do { _func_00110060(**src,dst); dst+=0x40; ++src; } while ((int)dst<(int)&_D_003137C0); _D_003137D0=a; *(unsigned char *)&_D_003137C4=b; *(unsigned char *)&_D_003137C5=c; *(unsigned char *)&_D_003137C6=d; *(unsigned char *)&_D_003137C7=e; _D_003137F8=1; _func_000ABC40(); _D_003137F8=0; }

void func_000AC150(void)
{
  int *func_0009C7A0(int, void *, int);
  void func_000AC0D0(int, int, int, int, int);
  extern int D_00308158;
  extern char D_001D82E0;
  extern float D_001D27B8, D_001D27B0, D_001D29F4;
  extern unsigned char D_003137D0;

  if (*(float *)func_0009C7A0(D_00308158, &D_001D82E0, 0) > D_001D27B8) {
    func_000AC0D0(0, 1, 2, 5, 6);
    func_000AC0D0(0, 1, 2, 5, 6);
  }
  if (*(float *)func_0009C7A0(D_00308158, &D_001D82E0, 0) > D_001D27B0) {
    func_000AC0D0(2, 1, 3, 5, 7);
    func_000AC0D0(2, 1, 3, 5, 7);
  }
  if (*(float *)func_0009C7A0(D_00308158, &D_001D82E0, 0) > D_001D29F4) {
    func_000AC0D0(0, 2, 3, 6, 7);
    func_000AC0D0(0, 2, 3, 6, 7);
  }
  D_003137D0 = 0xff;
}

