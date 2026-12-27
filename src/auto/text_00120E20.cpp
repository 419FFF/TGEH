/* 17 functions from 0x00120E20 to 0x00121DAD, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct RenderState215E0 { int fields[21]; };
struct Pair120F40 { int x; };

extern int text_scale_x;
extern unsigned char *D_0032B6F4;
extern char text_uppercase;
extern char text_wrap_enabled;
extern int text_wrap_width;
int func_0013FF19(...);
struct Pair_120F40 { int a; int b; };
extern int D_001E7D30;
static __forceinline void Store2_120F40(int a, int b) { text_scale_x = a; D_001E7D30 = b; }

void func_00120E20(int a0, int a1, int a2, int a3) {
    extern int D_0032B6E4;
    extern int D_0032B6E8;
    extern int text_wrap_width;
    extern int D_001E7D3C;
    D_0032B6E4 = a0;
    D_0032B6E8 = a1;
    text_wrap_width = a2;
    D_001E7D3C = a3;
}

void func_00120E50(int a0, int a1) {
    extern int D_0032B6EC;
    extern int D_0032B6F0;
    D_0032B6EC = a0;
    D_0032B6F0 = a1;
}

void func_00120E70(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern undefined4 D_003293DC;
  int pack_argb(...);
  D_003293DC = pack_argb(param_1,param_2,param_3,param_4);
  return;
}

void func_00120EA0(int a0, int a1, char a2, char a3) {
    extern int D_0032B6F8;
    extern int D_0032B6FC;
    extern char text_wrap_enabled;
    extern char text_uppercase;
    D_0032B6F8 = a0;
    D_0032B6FC = a1;
    text_wrap_enabled = a2;
    text_uppercase = a3;
}

void _func_00120ED0(int a0,int a1) {
 extern unsigned int _D_00329388[21];
 extern int *_D_0032B6F4;
 extern unsigned int _D_0032938C,_D_003293B8,_D_003293CC,_D_003293D4,
        _D_00329390,_D_003293A0,_D_003293D0,_D_003293B0,_D_003293B4;
 int i;
 for(i=0;i<21;i++)_D_00329388[i]=0;
 _D_00329388[0]=2; _D_0032938C=2; _D_00329390=*(unsigned int *)((char *)_D_0032B6F4+0x2594);
 _D_003293B8=0; _D_003293CC=0;
 _D_003293D4=2;
 _D_003293A0=3; _D_003293D0=6; _D_003293B0=a0; _D_003293B4=a1;
}

void func_00120F60(int);
void func_00120F70(int);
void _func_00120F40(float a0) { *(float *)&text_scale_x = a0; *(float *)&D_001E7D30 = a0; }

void func_00120F60(int a0) {
    extern int text_scale_x;
    text_scale_x = a0;
}

void func_00120F70(int a0) {
    extern int D_001E7D30;
    D_001E7D30 = a0;
}

void func_00120F80(int a0, int a1) {
    extern int D_0032B704;
    extern int D_0032B708;
    D_0032B704 = a0;
    D_0032B708 = a1;
}
