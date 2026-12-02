/* 12 functions from 0x000D65D0 to 0x000D753D, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>

void func_000D6AB0(void)
{
  int func_0009D280(...);
  extern undefined4 D_0031BA60;
  int func_0001B3F0(...);
  int func_00136450(...);
  int func_000D6390(...);
  int func_0009C590(...);
  extern undefined D_001D80F8;
  int func_0009D3E0(...);
  int func_0009D640(...);
  int func_000ECB60(...);
  int func_0010F8A0(...);
  int func_0011BE30(...);
  int func_000F8B60(...);
  int func_000F9700(...);
  int func_0002DF20(...);
  extern undefined4 D_00307DF8;
  extern undefined4 D_002EECA0;
  extern undefined D_0031B9C0;
  int func_00107C40(...);
  extern undefined4 D_00325148;
  extern undefined4 D_00308158;
  int func_000687F0(...);
  int func_000A2E30(...);
  undefined4 uVar1;
  
  func_0009D280(D_0031BA60);
  func_0001B3F0(D_0031BA60);
  func_00136450();
  func_000D6390();
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D3E0(uVar1);
  uVar1 = func_0009C590(((undefined *)&D_001D80F8));
  func_0009D640(uVar1);
  func_000ECB60();
  func_0010F8A0();
  func_0010F8A0();
  func_0010F8A0();
  func_0011BE30();
  func_0011BE30();
  func_0011BE30();
  func_000F8B60(1,0);
  func_000F9700();
  func_0002DF20(D_00307DF8);
  D_002EECA0 = 1;
  if (D_0031B9C0 != '\0') {
    func_00107C40(D_00325148,D_00308158,D_00308158);
  }
  func_000687F0();
  func_000A2E30(0);
  return;
}

void func_000D6B70(void)
{
 extern int D_00307D08,D_00313B34,D_0031B9D0,D_0031E4E0; extern char D_001DAF88;
 int func_001031C0(...); int func_00103990(...); int func_000D5750(...);
 int *g=(int *)D_00307D08; int i=D_00313B34; int p=g[4];
 short v=*(short *)(p+0x10+i*0x18);
 if(v==0) {int q=p; v=*(short *)(q+0x148)-*(short *)(q+0x130);}
 if(v!=0) {int x=D_0031B9D0; int y=func_001031C0(x,&D_001DAF88,0);func_00103990(y);}
 {char c=D_0031E4E0; int x=(signed char)c; int y=(signed short)v; int z=(x+y+4)&0x80000003; if(z<0){z--;z|=0xfffffffc;z++;} if((char)z!=c){volatile char tmp=z;func_000D5750(tmp);}}
}

void func_000D6C00(void)
{
  extern undefined4 D_0031B8A0;
  extern undefined4 D_0031B8A4;
  extern undefined4 D_0031B8A8;
  float func_0012E780(...);
  extern undefined4 D_0031B8F4;
  extern float D_001D2808;
  extern undefined4 D_0031B900;
  int func_000D50D0(...);
  extern undefined4 D_0031B860;
  extern undefined D_001D2968;
  extern undefined D_001DAFB8;
  extern undefined D_001DAF9C;
  double func_000A2310(...);
  extern undefined4 D_0031B864;
  extern undefined4 D_0031B8F0;
  extern float D_001D290C;
  char func_000D4FB0(void *,void *,float,float,int,float);
  extern undefined D_001DAC04;
  int func_0012FE20(...);
  extern undefined D_0031B870;
  int func_000D6490(...);
  int func_000D51E0(...);
  int func_00110000(...);
  char func_000D5E00(void);
  extern undefined4 D_0031B9B0;
  extern undefined4 D_0031B8F8;
  extern undefined4 D_0031B8FC;
  extern undefined D_0031B920;
  extern undefined4 D_0031B914;
  char cVar1;
  float lVar2;
  float lVar3;
  float fVar4;
  unsigned int vec[3];
  unsigned int tmp[3];
  
  vec[0] = D_0031B8A0;
  vec[1] = D_0031B8A4;
  vec[2] = D_0031B8A8;
  fVar4 = func_0012E780(&vec[0],((undefined *)&D_0031B8F4));
  if (fVar4 < D_001D2808) {
    fVar4 = 0.0;
  }
  switch(D_0031B900) {
  case 0x1a:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001D2968),2);
    break;
  case 0x1b:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAFB8),2);
    break;
  case 0x1c:
    func_000D50D0(((undefined *)&D_0031B860),((undefined *)&D_001DAF9C),1);
    D_0031B900 = 0x1d;
    break;
  case 0x1d:
    if (func_000A2310(D_0031B864 + 100) >= (float)*(unsigned int *)(D_0031B8F0 + 4)) {
      func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),0.1f,6.0f,1,0.0f);
      func_0012FE20(((undefined *)&D_0031B870),0,0x3fc90fdb,0);
      tmp[0] = 0;
      tmp[1] = 0;
      tmp[2] = 0xc32a0000;
      func_000D6490(((undefined *)&D_0031B8A0),&tmp[0],0x3fc90fdb);
      func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
      func_00110000(D_0031B860);
      D_0031B900 = 0x1f;
      vec[0] = D_0031B8A0;
      vec[1] = D_0031B8A4;
      vec[2] = D_0031B8A8;
    }
    break;
  case 0x1f:
    cVar1 = func_000D5E00();
    if (cVar1 != '\0') {
      D_0031B900 = 0x20;
      D_0031B9B0 = 0x17;
    }
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0xc32a0000;
    func_000D6490(&vec[0],&tmp[0],0x3fc90fdb);
    cVar1 = func_000D4FB0(((undefined *)&D_0031B860),((undefined *)&D_001DAC04),fVar4,6.0f,1,0.2f);
    if (cVar1 != '\0') {
      D_0031B8F4 = vec[0];
      D_0031B8F8 = vec[1];
      D_0031B8FC = vec[2];
    }
  }
  D_0031B8A0 = vec[0];
  D_0031B8A4 = vec[1];
  D_0031B8A8 = vec[2];
  func_000D51E0(((undefined *)&D_0031B870),D_0031B864);
  func_000D51E0(((undefined *)&D_0031B920),D_0031B914);
  return;
}

char *func_000D72B0(char *a,char *b,char c,char d)
{
 extern int D_0031E508; extern char D_0031E50C; extern char D_001E5520;
 int base=D_0031E508; char x=a[0], y=a[1], z=a[2]+c, w=a[3]+d;
 D_0031E50C=0;
 if(z>=16||z<0||w>=12||w<0){D_0031E50C=1;return &D_001E5520;}
 b[1]=y;b[2]=z;b[0]=x;b[3]=w;
 return (char *)(base+4+((int)w+(((int)y+x*6)*16+z)*12)*12);
}

char *func_000D7340(char *param)
{
 extern int D_0031E508;
 int i=0; char *entry=(char *)(D_0031E508+0xdce9); char *result;
 do { result=entry-1; if(*(int *)(entry+7)==2 && result[0]==param[0]&&entry[0]==param[1]&&entry[1]==param[2]&&entry[2]==param[3]) return result; ++i; entry+=0x14; } while(i<0x96);
 return 0;
}

char *func_000D7390(char *p){extern int D_0031E508;unsigned int i;char *c=(char*)(D_0031E508+0xe955);char *d;for(i=0;i<0x32;i++,c+=0x1c){d=c-1;if(*(int*)(c+7)==1&&d[0]==p[0]&&c[0]==p[1]&&c[1]==p[2]&&c[2]==p[3])return d;}return 0;}

void func_000D73E0(undefined1 param_1, undefined1 param_2, undefined1 param_3, undefined1 param_4)
{
  extern undefined4 D_0031E508;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = D_0031E508;
  uVar2 = 0;
  piVar3 = (int *)(D_0031E508 + 0xdcf0);
  do {
    if (*piVar3 == 0) {
      *(undefined4 *)(D_0031E508 + (uVar2 * 5 + 0x373c) * 4) = 2;
      iVar1 = iVar1 + uVar2 * 0x14;
      *(undefined1 *)(iVar1 + 0xdce8) = param_1;
      *(undefined1 *)(iVar1 + 0xdce9) = param_2;
      *(undefined1 *)(iVar1 + 0xdcea) = param_3;
      *(undefined1 *)(iVar1 + 0xdceb) = param_4;
      *(undefined4 *)(iVar1 + 0xdcf8) = 0;
      return;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 5;
  } while (uVar2 < 0x96);
  return;
}

void func_000D7450(char a,char b,char c,char d){extern int D_0031E508;int i;for(i=0;i<0x32;i++)if(!*(int*)(D_0031E508+0xe95c+i*0x1c)){char *p=(char*)(D_0031E508+i*0x1c);p[0xe954]=a;p[0xe955]=b;p[0xe956]=c;p[0xe957]=d;*(int*)(D_0031E508+(i+0x856)*0x1c)=0;*(int*)(p+0xe95c)=1;*(int*)(p+0xe960)=3;p[0xe965]=1;return;}}

unsigned char func_000D74D0(int *p)
{
 extern int _D_001E54E8;
 int *q = &_D_001E54E8;
 if (*q == -1) return 0;
 do { if (*q++ == *(int *)((char *)p + 4)) return 1; } while (*q != -1);
 return 0;
}

undefined4 func_000D7500(int param_1)
{
  int func_001034A0(...);
  int func_0013F2E9(...);
  extern undefined D_001DB1D0;
  char cVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x7c) == 0)) {
    return 1;
  }
  cVar1 = func_001034A0(param_1);
  if ((cVar1 == '\0') &&
     (iVar2 = func_0013F2E9(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xc),((undefined *)&D_001DB1D0)),
     iVar2 != 0)) {
    return 1;
  }
  return 0;
}

