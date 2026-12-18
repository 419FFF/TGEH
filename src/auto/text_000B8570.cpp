/* 10 functions from 0x000B8570 to 0x000B9388, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include "xmmintrin.h"

#pragma optimize("y", on)

#pragma optimize("y", on)
void func_000B8570(void){
 extern char *D_00314240;extern float D_001D8FB4,D_001D29E0,D_001E4758[],D_001E4764[],D_001E461C,D_003142EC,D_001D27EC,D_001D8FAC,D_001D286C,D_001D4C98;
 extern char D_003142E8,D_001D8FD4,D_001D8FA4,D_001D8FB8,D_001D8F58;extern int D_0031429C;
 int func_001313C0(float);int func_0009C590(...);int func_0012E6D0(...);int func_0012F610(...);int func_0012E590(...);
 float func_00131230(float);float func_00131250(float);int func_0012F120(...);void func_0012FCF0(void*,float);int func_001105E0(...);int func_000F9C00(...);int func_0001B520(...);int func_000B7160(...);int func_00103990(...);
 char *game=D_00314240;
 char *actor=game+*(int*)(game+0x27b0)*0x160+0x10;
 volatile float phase=(double)*(float*)(actor+0x134)*D_001D8FB4+D_001D29E0;
 phase=phase-(double)func_001313C0(phase);
 char reset=1;
 unsigned position[3],adjusted[3];
 __declspec(align(16)) float matrix[16];
 if(*(int*)(game+0x27b0)==2 && game[0x1b22]){
 int *state=(int*)(game+0x158c);
 unsigned offset=0;
 do{
 if((double)phase>*(float*)((char*)D_001E4758+offset) && (double)phase<*(float*)((char*)D_001E4764+offset) && *state!=1){
 D_003142EC=(double)D_001E461C+D_003142EC;reset=0;
 if(!D_003142E8 && (double)D_003142EC>D_001D27EC){
 D_003142E8=1;
 int object=func_0009C590(&D_001D8FD4);
 func_0012E6D0(position,actor+0xd0,actor+0x80);
 func_0012F610(position,actor+0x10);func_0012E590(position,actor+0x40);
 adjusted[0]=position[0];adjusted[1]=position[1];adjusted[2]=position[2];
 *(float*)&adjusted[0]=(double)func_00131230(*(float*)(actor+0x134))*D_001D8FAC+*(float*)&adjusted[0];
 *(float*)&adjusted[2]=(double)func_00131250(*(float*)(actor+0x134))*D_001D8FAC+*(float*)&adjusted[2];
 func_0012F120(matrix);func_0012FCF0(matrix,(float)((double)*(float*)(actor+0x134)+D_001D286C));
 ((unsigned*)matrix)[12]=adjusted[0];((unsigned*)matrix)[13]=adjusted[1];((unsigned*)matrix)[14]=adjusted[2];
 func_001105E0(*(int*)(object+0x2c),matrix,0);func_000F9C00(object,&D_001D8FA4);
 }
 if((double)D_003142EC>D_001D4C98){
 state[-10]=1;state[-5]=1;state[0]=1;
 func_000F9C00(func_0009C590(&D_001D8FB8),&D_001D8F58);
 func_000F9C00(func_0009C590(&D_001D8FD4),&D_001D8F58);
 D_003142E8=0;func_0001B520(state[-1],255,1);func_000B7160();func_00103990(D_0031429C,0);
 game[0x1b22]=0;game[0x1b21]=0;*(int*)(game+0x1b24)=0;D_003142EC=0;
 }
 }
 offset+=4;state+=15;
 }while(offset<12);
 }
 if(reset!=0){
 D_003142EC=0;func_000F9C00(func_0009C590(&D_001D8FD4),&D_001D8F58);D_003142E8=0;
 }
}
#pragma optimize("", on)
