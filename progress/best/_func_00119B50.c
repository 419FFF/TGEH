/* _func_00119B50: the closest attempt so far, 92.2% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_001191E0.cpp */

void func_00119B50(int param_1, int param_2)
{
 int func_0011B4F0(...); int func_0013E9DB(...);
 extern undefined D_001DF508,D_001DF504,D_001DF4F8,D_001DF4E8,D_001DF4DC,D_001DF4D0,D_001DF4C4,D_001DF4B4;
 int iVar1; int iVar2=param_1; uint uVar3=0;
 if (*(int *)(param_1+0xb0)!=0) {
 do {
 if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF508)) iVar2=0;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF504)) iVar2=1;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4F8)) iVar2=2;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4E8)) iVar2=3;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4DC)) iVar2=4;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4D0)) iVar2=5;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4C4)) iVar2=6;
 else if (!func_0011B4F0(*(undefined4 *)(param_2+uVar3*4),&D_001DF4B4)) iVar2=7;
 if (uVar3==0) {
 if (iVar2!=1) {
 *(undefined4 *)(*(int *)(param_1+0xb0)+0x44)=0;
 *(int *)(*(int *)(param_1+0xb0)+0x28)=iVar2;
 } else {
 *(undefined4 *)(*(int *)(param_1+0xb0)+0x44)=1;
 *(int *)(*(int *)(param_1+0xb0)+0x28)=iVar2;
 }
 } else {
 *(int *)(*(int *)(param_1+0xb0)+0x2c)=iVar2;
 iVar1=*(int *)(param_1+0xb0);
 if (*(int *)(iVar1+0x28)==1 && *(int *)(iVar1+0x2c)!=0) *(undefined4 *)(iVar1+0x44)=0;
 }
 ++uVar3;
 } while(uVar3<2);
 if (*(int *)(param_2+8)!=0) {
 iVar2=func_0013E9DB(*(int *)(param_2+8));
 if (iVar2==0) {
 *(int *)(*(int *)(param_1+0xb0)+0x30)=iVar2;
 return;
 }
 *(undefined4 *)(*(int *)(param_1+0xb0)+0x30)=1;
 }
 }
}
