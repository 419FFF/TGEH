/* _func_00082CC0: the closest attempt so far, 93.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00082CC0.cpp */

void func_00082CC0(int param_1)
{
  int func_00110060(...);
  extern int D_002FBB18;
  int func_00110420(...);
  int func_00110000(...);
  int func_000F8F40(...);
  int func_0011E3A0(...);
  extern int D_002FBB1C;
  extern float D_001D31C8;
  int func_00090180(...);
  extern int D_003080F4;
  float func_00131760(void);
  extern float D_001D29E0, D_001D29D8, D_001D2C00, D_001D27EC, D_001D28C0, D_001D27B0;
  int func_001105E0(...);
  int func_00110480(...);
  int func_0011DED0(...);
  int local_70;
  float pos[3];
  int color[4];
  __declspec(align(16)) float local_50[16];
  int iVar2;
  volatile int *x;

  local_70 = 0;
  func_00110060(*(int *)(param_1 + 0x2c), local_50);
  if (*(int **)(D_002FBB18 + 0x2c) != 0) {
    func_00110420(D_002FBB18, **(int **)(D_002FBB18 + 0x2c));
  }
  func_001105E0(D_002FBB18, local_50, 0);
  func_00110000(D_002FBB18);
  iVar2 = func_000F8F40(*(int *)(param_1 + 0x2c));
  func_00110480(*(int *)(iVar2 + 0xe0), D_002FBB18, 8);
  func_0011E3A0(D_002FBB1C, &local_70);
  func_0011DED0(D_002FBB1C);
  double height = local_50[13];
  pos[1] = height + D_001D31C8;
  *(int *)&pos[0] = *(int *)&local_50[12];
  color[0] = 0;
  color[1] = 0x3f800000;
  color[2] = 0;
  color[3] = 0x3f800000;
  *(int *)&pos[2] = *(int *)&local_50[14];
  func_00090180(color, pos, 0x43c80000, 0x3f19999a, 0xffaae7ee, 1);
  switch (D_003080F4) {
  case 1:
    x = (volatile int *)(D_002FBB1C+0x50);
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=func_00131760()*D_001D29E0+D_001D2C00;
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D28C0;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=(func_00131760()+D_001D27B0)*D_001D29E0;
    break;
  case 2:
  case 10:
    x = (volatile int *)(D_002FBB1C+0x50);
    *(int *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=0x3f800000;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*D_001D29E0+D_001D29D8;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D29E0+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
    break;
  default:
    x = (volatile int *)(D_002FBB1C+0x50);
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+0)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+4)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+8)=func_00131760()*D_001D2C00+D_001D27EC;
    *(float *)(*(int *)(*(int *)(*x+0x2c)+0x14)+12)=func_00131760()*D_001D2C00+D_001D29E0;
    break;
  }
}
