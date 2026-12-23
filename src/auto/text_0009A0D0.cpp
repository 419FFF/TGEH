/* 11 functions from 0x0009A0D0 to 0x0009ABC7, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_0009A0D0(int param_1){extern int D_00307CC4,D_003080AC,D_003104B4; extern int D_00307DDC,D_0030C630; int func_000A1EA0(...); int func_0001B4F0(...); int func_001015F0(...); int func_000ECB70(...); int i; *(int*)((char*)&D_00307DDC+D_00307CC4*4)=D_003080AC; D_00307CC4++; D_003080AC=param_1; for(i=0;(unsigned int)i<(unsigned int)D_003104B4;i++){int p=*(int*)((char*)&D_0030C630+i*4); if(p && !(*(unsigned char*)(p+0x11)&0x40)){int q=*(int*)(p+0x84); if(q)func_000A1EA0(q,1); p=*(int*)((char*)&D_0030C630+i*4); if(*(unsigned char*)(p+0x15)==0x19)func_0001B4F0(p,1);}} func_001015F0(1); func_000ECB70(1);}

void func_0009A160(void){extern int D_00307CC4,D_003080AC,D_003104B4; extern int D_00307DDC,D_0030C630; int func_000A1EA0(...); int func_0001B4F0(...); int func_001015F0(...); int func_000ECB70(...); int i; --D_00307CC4; D_003080AC=*(int*)((char*)&D_00307DDC+D_00307CC4*4); for(i=0;i<D_003104B4;i++){int p=*(int*)((char*)&D_0030C630+i*4); if(p && !(*(unsigned char*)(p+0x11)&0x40)){int q=*(int*)(p+0x84); if(q)func_000A1EA0(q,0); p=*(int*)((char*)&D_0030C630+i*4); if(*(unsigned char*)(p+0x15)==0x19)func_0001B4F0(p,0);}} func_001015F0(0); func_000ECB70(0);}

void func_0009A1E0(void)
{
  extern char D_00308153;
  extern int D_00313B54;
  extern int D_00313AB8;
  extern int D_00332738[3];
  extern char D_001D727C;
  int func_000688D0(...);
  int func_001383B0(...);
  int func_0012F120(...);
  int func_001364D0(...);
  int func_00133F30(...);
  int func_001378E0(...);
  int func_00137A20(...);
  int func_00137A70(...);
  int func_00137AB0(...);
  int func_00120EA0(...);
  int func_00120E20(...);
  int func_00120E00(...);
  int func_00120ED0(...);
  int func_00120E50(...);
  int func_00120E70(...);
  int func_00120F40(...);
  int func_000AFD70(...);
  int func_00121990(...);
  int a[19];
  __declspec(align(16)) int b[4];
  char c[76];
  if (D_00308153 != 0 && (D_00313B54 == 3 || D_00313B54 == 4 || D_00313B54 == 5 || D_00313B54 == 6 || D_00313B54 == 7 || D_00313B54 == 8)) {
    func_000688D0();
    func_001383B0();
    func_0012F120(c);
    func_001364D0(c);
    a[0] = 0; a[1] = 0; a[2] = 0; a[6] = 0;
    a[10] = 4; a[11] = 5; a[12] = 0;
    a[16] = 6; a[15] = 0; a[17] = 2;
    func_00133F30(a);
    b[0] = 0; b[1] = 0; b[2] = 0; b[3] = 0x3f333333;
    func_001378E0(8, 3);
    func_00137A20();
    D_00332738[0] = 0x41f00000; D_00332738[1] = 0x43200000; D_00332738[2] = 0x3f000000;
    func_00137A70(b);
    func_00137A20();
    D_00332738[0] = 0x44188000; D_00332738[1] = 0x43200000; D_00332738[2] = 0x3f000000;
    func_00137A70(b + 1);
    func_00137A20();
    D_00332738[0] = 0x44188000; D_00332738[1] = 0x43a00000; D_00332738[2] = 0x3f000000;
    func_00137A70(b + 2);
    func_00137A20();
    D_00332738[0] = 0x41f00000; D_00332738[1] = 0x43200000; D_00332738[2] = 0x3f000000;
    func_00137A70(b + 3);
    func_00137A20();
    D_00332738[0] = 0x41f00000; D_00332738[1] = 0x43a00000; D_00332738[2] = 0x3f000000;
    func_00137A70(b + 4);
    func_00137A20();
    D_00332738[0] = 0x44188000; D_00332738[1] = 0x43a00000; D_00332738[2] = 0x3f000000;
    func_00137A70(b + 5);
    func_00137AB0();
    func_000688D0();
    func_00120EA0(1, 1, 1, 0);
    func_00120E20(0x42700000, 0x42480000, 0x44020000, 0x43be0000);
    func_00120E00(D_00313AB8);
    func_00120ED0(4, 5);
    func_00120E50(0x43820000, 0x433e0000);
    func_00120E70(0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000);
    func_00120F40(0x3f800000);
    func_00121990(func_000AFD70(&D_001D727C));
    func_00120E20(0, 0, 0x44200000, 0x43f00000);
  }
}

void func_0009A460(void)
{
  extern int D_00307DD0, D_00313B60, D_00324AFC, D_00307F08;
  extern float D_001D5728, D_001D2B64, D_001D2CEC, D_001D7298;
  int func_001100A0(...);
  int vec3_sub(...);
  float func_0012EB70(...);
  float func_0012E8C0(...);
  float vec3_length(...);
  float func_0012E9D0(...);
  int func_00110330(...);
  int camera;
  unsigned int i;
  int matrix;
  float size;
  float delta[3];
  float dir[3];
  int *node;
  int obj;
  float dist;

  D_00307DD0 = 0;
  func_001100A0(D_00313B60, &camera);
  for (i = 0; i < *(unsigned int *)(D_00324AFC + 0xe4); i++) {
    for (node = *(int **)(*(int *)(D_00324AFC + 0xe8 + i * 8) + 0x294); node != 0; node = (int *)*node) {
      obj = node[2];
      if (*(int *)(obj + 0x98) == 0)
        continue;
      *(unsigned short *)(obj + 0x10) &= ~0x30;
      if ((*(unsigned char *)(*(int *)(obj + 0x2c) + 0x20) & 1) || (*(unsigned short *)(obj + 0x10) & 0x1080))
        continue;
      func_001100A0(*(int *)(obj + 0x2c), &matrix);
      vec3_sub(delta, matrix + 0x30, camera + 0x30);
      func_0012EB70(dir, delta);
      if (func_0012E8C0(delta, camera + 0x20) > 0.5f) {
        size = *(float *)(obj + 0x34) / vec3_length(delta);
        if (func_0012E9D0(delta) >= 9000000.0f)
          *(unsigned short *)(obj + 0x10) |= 0x20;
        if (size * D_001D5728 > D_001D2B64)
          continue;
      } else {
        dist = func_0012E9D0(delta);
        if (dist >= D_001D2CEC)
          *(unsigned short *)(obj + 0x10) |= 0x20;
        if (dist < D_001D7298)
          continue;
      }
      func_00110330(*(int *)(obj + 0x2c), 0);
      *(&D_00307F08 + D_00307DD0++) = obj;
      *(unsigned short *)(obj + 0x10) |= 0x10;
    }
  }
}
