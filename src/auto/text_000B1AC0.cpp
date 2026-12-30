/* 1 function from 0x000B1AC0 to 0x000B509C, found by Ghidra. */
#include "common.h"
#include <string.h>

struct Obj_000B0F10 {
    void func_000B0F10();
};

static int D_00313DAC;
extern int D_00313B8C;
extern unsigned int D_00313D8C;
extern int D_00313D90;
extern int D_00313BB4;
extern int D_00313B00;
static int D_00313D7C;
extern int D_00313B88;
extern unsigned int D_00313D60;
extern int D_00313B94;
extern int D_00313B98;
extern char D_002FA5B7;
extern char D_002FA5B6;
int func_00136F80(...);
unsigned int func_0013B380(int);
Obj_000B0F10* func_001387C0(int);
int func_001387D0(Obj_000B0F10*, void*, unsigned int*);
void func_000688D0(Obj_000B0F10*);
void func_001008C0(void);
void func_00100DA0(void);
void func_000B16E0(void);
struct Obj_0011BF40 {
    char pad0[0x2a];
    short unk2A;
};
extern volatile int D_001E471C;
extern int D_00313B78;
extern int* D_00313BAC;
Obj_0011BF40* func_0011BF40(int, int);
int func_0011BDD0(Obj_0011BF40*, int);
int func_00138E80(Obj_000B0F10*, int, int, void**, int*);
int save_overwrite_file(void*, void*, int);
void func_0011B990(Obj_0011BF40*);
struct Params_00138E80 {
    int unk0;
    int pad[0x3f];
};
#pragma intrinsic(memcpy, memset, strcpy)
extern int D_00313B90;
static unsigned int D_00313D70;
extern unsigned int D_00313D64;
extern char D_00313D68[];
extern char D_00313B7C[];
extern char D_00313BB8[][0x80];
extern int D_00313DB8[];
extern char D_00313D3C[][12];
static unsigned int D_00313BA8;
static int D_00313BB0;
static int D_00313D84;
static int D_00313DB0;
extern int D_00313DD0;
static int D_00313B9C;
static int D_00313BA0;
static int D_00313BA4;
extern char D_00313DD8[];
extern char D_001D4E88[];
extern char D_001D8CDC[];
extern char D_001D8CE8[];
extern char D_001D8CF4[];
extern char D_001D8CAC[];
extern char D_001D8CBC[];
extern char D_001D8CCC[];
extern char D_001D8C7C[];
extern char D_001D8C8C[];
extern char D_001D8C9C[];
extern char D_001D8C40[];
extern char D_001D8C54[];
extern char D_001D8C68[];
extern char D_001D8C04[];
extern char D_001D8C18[];
extern char D_001D8C2C[];
extern char D_001D8BEC[];
extern char D_001D8BF4[];
extern char D_001D8BFC[];
extern char D_001D8BBC[];
extern char D_001D8BCC[];
extern char D_001D8BDC[];
/* Whether the unit's data differs from the loaded data. Its own code is in text_000B0E80.cpp;
   seeing it here gives the calls their register arguments. */
static __declspec(noinline) int func_000B0F40(Obj_000B0F10* obj, int* out)
{
    char* text;
    unsigned int count;
    int status;

    *out = 0;
    do {
        status = func_001387D0(obj, &text, &count);
    } while (status == 2);
    if (status != 0)
        return status;
    char* q = D_00313B7C;
    for (unsigned int n = count, i = 0; n > 0; n--, i++) {
        if (text[i] != q[i])
            *out = 1;
    }
    return 0;
}
void func_000B0AC0(int*);
int func_00138950(Obj_000B0F10*, char*, void**);
int func_00138AD0(void*, void*, int);
void func_0009F0C0(void*);
void func_0009F850(void*);
void func_0009F010(void);
void func_00138D60(void*);
int func_00138D90(void*, void*);
int func_001387F0(Obj_000B0F10*, char*);
int func_00138910(Obj_000B0F10*, char*);
int func_00138DC0(Obj_000B0F10*, int, int*, int*);
int func_0013E469(char*, const char*, ...);

/* The save slot's part of the loaded data. */
#define SAVE_SLOT(n) ((char*)D_00313BAC + (n) * 0x106c)

/* Opens the selected memory unit, again while it reports a change (2). */
#define OPEN_UNIT(obj, r)                      \
    obj = func_001387C0(D_00313D7C);           \
    r = func_00136F80(obj, D_00313D7C);        \
    while (r == 2) {                           \
        func_000688D0(obj);                    \
        obj = func_001387C0(D_00313D7C);       \
        r = func_00136F80(obj, D_00313D7C);    \
    }

/* Closes the unit and keeps the message on screen for `ms`. */
#define CLOSE_UNIT(obj, r, t, ms)                       \
    if (r == 0) {                                       \
        obj->func_000B0F10();                           \
    }                                                   \
    func_000688D0(obj);                                 \
    while (func_0013B380(D_00313B00) - t <= ms) {       \
        func_001008C0();                                \
        func_00100DA0();                                \
    }

/* The state asking about save slot i's missing file, unless that was asked already. */
static __forceinline void SLOT_MISSING(unsigned int i)
{
    switch (i) {
    case 0: if (D_00313B9C != 0) D_00313DAC = 0x190; break;
    case 1: if (D_00313BA0 != 0) D_00313DAC = 0x191; break;
    case 2: if (D_00313BA4 != 0) D_00313DAC = 0x192; break;
    }
}

/* The states' locals. The unit handle, the start time and the text pointer are shared by the whole switch,
   the checksum by states 14 and 17; which scope each is in decides its stack slot. */
#define UNIT_LOCALS void* buf; unsigned int t; int text[2];
#define DECL_T
#define DECL_BUF
#define DECL_OUT int out;
#define CHECK_BEGIN { int crc;
#define CHECK_END }
#define DECL_OUT14 int& out = crc;
#define DECL_CRC
#define DECL_TEXT int& out = text[0];

/* The next state for each error. */
#define CASE_DAMAGED case 4: case 5: D_00313DAC = 0x29; break;
#define CASE_UNFORMATTED case 6: case 7: D_00313DAC = 5; break;
#define CASE_REMOVED                           \
    case 14: D_00313DAC = 0x1d; break;         \
    case 3: D_00313DAC = 0x28; break;          \
    case 13: D_00313DAC = 0x12c; break;
#define CASE_OTHER default: D_00313DAC = 0x13; break;
#define UNIT_ERROR(r)                          \
    switch (r) {                               \
    CASE_DAMAGED                               \
    CASE_UNFORMATTED                           \
    CASE_REMOVED                               \
    CASE_OTHER                                 \
    }
int func_000B1AC0(int arg)
{
    int b = 0;
    if (D_00313DAC == 2 || D_00313DAC == 4 || D_00313DAC == 10 || D_00313DAC == 0x1a || D_00313DAC == 0xe ||
        D_00313DAC == 0x11 || D_00313DAC == 0x16 || D_00313DAC == 7 || D_00313DAC == 8 || D_00313DAC == 0x30) {
        b = 1;
    }
    D_00313B8C = 1;
    D_00313D8C = func_00136F80(0, b);
    D_00313D90 = 3;
    while (D_00313D8C == 2) {
        D_00313D8C = func_00136F80(0, b);
    }
    switch ((unsigned int)D_00313DAC) {
#include "unit_states.h"
    }
    return D_00313DAC;
}
