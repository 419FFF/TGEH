/* 48 functions from 0x000A2620 to 0x000A34DC, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern uint D_00312620, D_00312624;extern uint D_00312620, D_00312624;
extern uint D_00312620, D_00312624;

extern uint D_00312628, D_0031262C;

extern uint D_00311D40, D_00311D44;

extern uint D_00311D48, D_00311D4C;

extern uint D_00311E70, D_00311E74;

extern uint D_00311E78, D_00311E7C;

#pragma optimize("gty", on)
/* Lays out the four HUD panels for the two-player results screen (mode 2): each
   panel gets its rectangle, a texture pick from its flag, and is drawn by func_000845F0. */
void func_000A31E0(void) {
extern unsigned D_003080AC,D_00311FA0,D_00312510,D_00312020,D_00311AD0;
extern float D_00311F90,D_00311F94,D_00311F98,D_00311F9C,D_00312500,D_00312504,D_00312508,D_0031250C,D_00312010,D_00312014,D_00312018,D_0031201C,D_00311AC0,D_00311AC4,D_00311AC8,D_00311ACC;
extern unsigned char D_003124F0,D_00311F80,D_00312000,D_00311AB0;
extern char D_00311FB0[],D_00312520[],D_00312030[],D_00311AE0[];
int func_0012F120(...);
int func_0012FD80(...);
int func_000845F0(float,float,float,float,unsigned,unsigned,unsigned,unsigned,char*,int);
if(D_003080AC==2 && ((D_00311F80|D_003124F0)!=0)) {
D_00311F90=320.0f;
D_00311FA0=(D_00311F80 ? 0x3e : 0x42);
D_00312510=(D_003124F0 ? 0x3f : 0x43);
D_00311F94=365.0f;
D_00311F98=800.0f;
D_00311F9C=400.0f;
D_00312500=320.0f;
D_00312504=435.0f;
D_00312508=800.0f;
D_0031250C=400.0f;
D_00312010=108.0f;
D_00312014=400.0f;
D_00312018=400.0f;
D_0031201C=800.0f;
D_00311AC0=532.0f;
D_00311AC4=400.0f;
D_00311AC8=400.0f;
D_00311ACC=800.0f;
D_00312020=(D_00312000 ? 0x40 : 0x44);
D_00311AD0=(D_00311AB0 ? 0x41 : 0x45);
func_0012F120(D_00311FB0);
func_0012FD80(D_00311FB0,0x3fc90fdb);
func_000845F0(D_00311F90,D_00311F94,D_00311F98,D_00311F9C,0x3f060a8b,0x447a0000,0x3faaaaab,D_00311FA0,D_00311FB0,1);
func_0012F120(D_00312520);
func_0012FD80(D_00312520,0xbfc90fdb);
func_000845F0(D_00312500,D_00312504,D_00312508,D_0031250C,0x3f060a8b,0x447a0000,0x3faaaaab,D_00312510,D_00312520,1);
func_0012F120(D_00312030);
func_0012FD80(D_00312030,0);
func_000845F0(D_00312010,D_00312014,D_00312018,D_0031201C,0x3f060a8b,0x447a0000,0x3faaaaab,D_00312020,D_00312030,1);
func_0012F120(D_00311AE0);
func_0012FD80(D_00311AE0,0x40490fdb);
func_000845F0(D_00311AC0,D_00311AC4,D_00311AC8,D_00311ACC,0x3f060a8b,0x447a0000,0x3faaaaab,D_00311AD0,D_00311AE0,1);
}
}
#pragma optimize("", on)
void func_000A3460(void){extern int g_time,D_00312570,D_00312744; extern float D_00311680,D_003126B0,D_003126B4,D_003126B8,D_003126BC; extern char D_001D757C; int func_000A65B0(...); int find_object_by_name(...); int object_activate(...); int func_00095AA0(...); void func_000A3170(...); D_00312570=g_time;D_00311680=0.0f;func_000A65B0();D_00312744=find_object_by_name(&D_001D757C);if(D_00312744){object_activate(D_00312744);func_00095AA0(*(int*)(D_00312744+0x2c));}D_003126B0=0.0f;D_003126B4=0.0f;D_003126B8=0.0f;D_003126BC=0.0f;func_000A3170(1,1);}
