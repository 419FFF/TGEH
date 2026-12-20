/* 1 function from 0x00053430 to 0x00054550, found by Ghidra. */
#include "common.h"

#define SI(o) (*(int *)(s + (o)))
#define SF(o) (*(float *)(s + (o)))
#define SC(o) (*(char *)(s + (o)))
#define SP(o) (*(float **)(s + (o)))
#define S68 (*(int *)(s + 0x68))

int func_00047960(int, void *, int, int, int, int);
void func_001100A0(int, int *);
void func_0012F7A0(float *, int);
void func_000A22B0(int, int, float, float, float, float);
float func_00131760(void);
char func_0004F1D0(int);
char func_00047260(int, int, void *, void *);
void func_00045CC0(int, void *);
void func_00045D00(int, void *);
void func_00045C20(int, int, int);
int func_000463C0(int, void *, int);
void func_0004F290(int);
char func_0004F9B0(int, char *, int);
void func_0004F6A0(int, char *, void *);
int func_000A2370(int);
void func_00046EB0(int, float, float, int, float, void *);
float func_00012070(float, float);
void func_00047040(int);
char func_000471B0(int, void *, int);
int func_0004F910(int, char *, int);
float func_00047510(int, int);
void func_0004ECC0(int, char *);
int func_00046300(int, void *);
void func_00048430(int, void *, void *, void *, int, int);
float func_0012EA60(float *);
void func_00046F90(int, float, float, int, float, void *);
void func_0004ECA0(int, char *);
float func_0012E870(void *, int);
char func_00045E00(int, void *, void *, int, float, int, unsigned int, int);
float func_000A2310(int);
void func_000A2350(int, float);
float func_0004EF90(int);
void func_00110060(int, void *);
void func_000124E0(int, void *, float, float);
int func_00131310(void);
void func_0012ED20(void *, int, float);
void func_0012E5F0(void *, void *, void *);
void func_00045AF0(int, float *, int);
void func_0004FE30(int, char *);
void func_0004FEC0(int, char *);
void func_0004FF10(int, char *);
char func_0004F750(int, char *);
void func_0012F120(void *);
void func_000475E0(void *, float *, void *, float, void *);
void func_0004F0F0(int, void *, char *);
void func_001105E0(int, void *, int);
void func_0004ED30(int, char *, char);
void func_0004F310(int, char *);
extern int D_00307DF8;
extern char D_00307D6C;
extern float D_001D27B8, D_001E461C, D_001D27EC, D_001D35A0, D_001D359C, D_001D29D8, D_001D290C, D_001D29E0, D_001D29DC;

void _func_00053430(void* a, void* b) { volatile int x=10; (void)a; (void)b; (void)x; }
