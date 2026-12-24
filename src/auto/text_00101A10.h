struct FlagBits {
    unsigned short pad:4;
    unsigned short b4:1;
    unsigned short b5:1;
};

struct S_102020 { char pad[0x32]; unsigned short b0:7; unsigned short b7:1; unsigned short b8:1; };

struct S_102810 { char pad[0x31]; unsigned char level; unsigned short b0:3; unsigned short b3:1; };

struct SoundInfo {
    char *str;
    int one;
    int x;
    int y;
    int len;
    char buf[128];
};

struct Obj21C0 {
    char pad0[0x10];
    unsigned char flags10;
    unsigned char flags11;
    unsigned char b12;
    char pad13[0x19];
    int f2c;
    char pad30[0x48];
    int f78;
    int f7c;
    int f80;
    int f84;
    char pad88[0xc];
    int f94;
    int f98;
    char pad9c[0x14];
    int fb0;
    unsigned char fb4;
    char padb5;
    unsigned short fb6;
    int fb8;
    int fbc[4];
    char padcc[0x110 - 0xcc];
};
struct Obj21C0Copy { int d[0x44]; };

extern unsigned char D_001E5EC9;
extern int D_00324D34;
void func_00101A10(int a, int b, int c);
void func_001020A0(int param_1, int *param_2, char *param_3, char param_4);
void func_00102480(int a, int b);
void func_00110760(int);
