/* 1 function from 0x000C5630 to 0x000C65E9, found by Ghidra. */
#include "common.h"

struct Block9 {
    float f[9];
};

struct Vec3 {
    float x, y, z;
};

struct Model {
    char unk0[0x22];
    unsigned char id;
    char unk23[0xbd];
    int *list;
    Block9 block;
};

struct Obj {
    char unk0[0x1c];
    char **names;
    char unk20[0xc];
    Model *model;
};

struct Pair {
    void *ptr;
    unsigned int count;
};

struct Pairs {
    char unk0[0xe4];
    unsigned int count;
    Pair pairs[1];
};

struct Anim {
    Obj *obj;
    unsigned char flag;
    char unk5[0x27];
};

struct Actor {
    Obj *obj;
    unsigned char flag;
    char unk5[0x1f];
    Obj *part;
    Obj *mesh;
    char unk2c[4];
    int tex[2];
    char unk38[8];
};

struct Layer {
    Obj *obj;
    int index;
    char unk8[8];
    float alpha;
    char unk14[0xc];
    Vec3 pos;
    int time;
    char unk30[4];
    unsigned char on;
    char unk35;
    unsigned char hidden;
    char unk37[0x59];
};

struct Mark {
    unsigned char used;
    char unk1[0x13];
};

extern char D_001D57EC[], D_001D7918[], D_001D78BC[], D_001D78C8[], D_001D78D4[], D_001D78E0[], D_001D78EC[];
extern char D_001D9C54[], D_001D9C74[], D_001D9CF8[], D_001D9D00[], D_001D9D14[], D_001D9D24[], D_001D9D34[];
extern char D_001D9D44[], D_001D9D54[], D_001D9D64[], D_001D9D74[], D_001D9D84[], D_001D9D98[], D_001D9DAC[];
extern char D_001D9DB8[], D_001D9DC8[], D_001D9DDC[], D_001D9DF0[], D_001D9E00[], D_001D9E10[], D_001D9E20[];
extern char D_001D9E34[], D_001D9E44[], D_001D9E50[], D_001D9E60[], D_001D9E70[], D_001D9E84[], D_001D9E9C[];
extern char D_001D9EB4[], D_001D9EC8[], D_001D9EE0[], D_001D9EF8[], D_001D9F0C[], D_001D9F1C[], D_001D9F30[];
extern char D_001D9F44[], D_001D9F58[], D_001D9F6C[], D_001D9F78[], D_001D9F84[], D_001D9F90[], D_001D9F9C[];
extern char D_001D9FA8[], D_001D9FC0[], D_001D9FD8[], D_001D9FF0[], D_001DA008[], D_001DA020[], D_001DA038[];
extern char D_001DA050[], D_001DA068[], D_001DA080[], D_001DA08C[], D_001DA0A4[], D_001DA0BC[], D_001DA0D4[];
extern char D_001DA0EC[], D_001DA104[], D_001DA11C[], D_001DA134[], D_001DA14C[], D_001DA164[], D_001DA17C[];
extern char D_001DA194[], D_001DA1AC[], D_001DA1C4[], D_001DA1DC[], D_001DA1F4[], D_001DA20C[], D_001DA224[];
extern char D_001DA23C[], D_001DA254[], D_001DA26C[], D_001DA284[], D_001DA29C[], D_001DA2B4[], D_001DA2CC[];
extern char D_001DA2E4[], D_001DA2FC[], D_001DA318[], D_001DA334[], D_001DA350[], D_001DA36C[], D_001DA388[];
extern char D_001DA3A4[], D_001DA3C0[], D_001DA3DC[], D_001DA3F8[], D_001DA414[], D_001DA430[], D_001DA44C[];
extern char D_001DA468[], D_001DA484[], D_001DA4A0[], D_001DA4BC[], D_001DA4CC[], D_001DA4DC[], D_001DA4EC[];
extern char D_001DA4FC[], D_001DA50C[], D_001DA518[], D_001DA528[], D_001DA53C[], D_001DA554[], D_001DA56C[];
extern char D_001DA584[], D_001DA59C[], D_001DA5B8[], D_001DA5CC[], D_001DA5E0[], D_001DA5F4[], D_001DA608[];
extern char D_001DA61C[], D_001DA630[], D_001DA658[], D_001DA674[];

extern Obj *D_00307DF8;
extern unsigned char D_0031151C;
extern Pairs *g_scene;
extern int g_meshNodeType;

extern int D_00314F00;
extern float D_00314F04;
extern Obj *D_00314F14;
extern char D_00314F20[];
extern float D_00314F7C, D_00314F90, D_00314F9C, D_00314FA0, D_00314FA4;
extern float D_00314FA8, D_00314FAC, D_00314FB0, D_00314FB4, D_00314FB8, D_00314FBC;
extern float D_00314FCC, D_00314FD0, D_00314FD4, D_00314FD8, D_00314FDC, D_00314FE0, D_00314FE4;
extern int D_00314FE8;
extern Obj *D_00314FF4, *D_00314FF8, *D_00314FFC, *D_00315000, *g_airship_shoot_dummy, *D_00315008, *D_0031500C;
extern int D_00315010, D_00315014, D_00315018, D_0031501C, D_00315020, D_00315024, D_00315028;
extern int D_0031502C, D_00315030, D_00315034, D_00315038, D_0031503C, D_00315040;
extern char D_00315050[], D_00315090[], D_003150D0[], D_00315110[], D_00315150[];
extern Anim D_00315190[16];
extern Anim D_00315450[16];
extern Actor D_00315710[10];
extern Layer D_003159A0[6];
extern float D_00315C8C;
extern unsigned char D_00315C90;
extern float D_00315C94;
extern int D_00315C98, D_00315C9C, D_00315CA0, D_00315CA4, D_00315CA8, D_00315CAC, D_00315CB0, D_00315CB4;
extern int D_00315CB8, D_00315CBC, D_00315CC0, D_00315CC4, D_00315CC8, D_00315CCC, D_00315CD0, D_00315CD4;
extern int D_00315CD8, D_00315CDC, D_00315CE0, D_00315CE4, D_00315CE8, D_00315CEC;
extern Mark D_00315D00[32];
extern int D_00315F70, D_00315F74, D_00315F78, D_00315F7C, D_00315F80, D_00315F84, D_00315F88, D_00315F8C;
extern int D_00315F90;
extern float D_00315F94, D_00315F98;
extern int D_00315F9C, D_00315FA0;
extern char D_00315FC8[], D_00315FF0[];
extern float D_00316018, D_0031601C, D_00316028, D_0031602C;
extern int D_00316030, D_00316034, D_00316038, D_0031603C, D_00316040, D_00316044;

Obj *find_object_by_name(const char *name);
void object_deactivate(Obj *obj);
void func_00044C90(Obj *obj, Vec3 *pos);
void func_000A4010(int a);
void func_00091DE0(void);
void func_00136450(void);
void func_000F86E0(void *p);
void func_0010F8A0(void);
void func_0011BE30(void);
void func_000688D0(void);
void func_0009D780(Obj *obj);
void func_0011BED0(void);
void func_0009D9E0(Obj *obj);
void node_copy_front_matrix(Model *model, void *out);
void object_activate(Obj *obj);
int func_00110300(Model *model, const char *name, int flags);
void node_set_opacity(int a, float b, int c);
void func_001100D0(int a, void *out);
void func_000C48B0(void);
unsigned int *func_0011BDD0(int *list, int a);
void plasma_init(void);
void node_set_enabled(Model *model, int a);
Obj *object_find_descendant(Obj *obj, const char *name);
int func_0013F2E9(const char *a, const char *b);
float *func_0009C7A0(Obj *obj, const char *name, int a);
void func_000C51B0(void);
void func_0005CCC0(int a);
int func_001031C0(Obj *obj, const char *name);
void func_00103990(int a, int b);
void func_001031A0(int a, int b);
void func_000A2E70(void *out, const char *name, float x, float y, float w, float h);
void func_0011F8D0(Model *model, Block9 *block);
void func_000687C0(const char *name);
void func_000B54C0(int a);
void func_000B5520(int a);

void func_000C5630(void)
{
#define START \
    object_deactivate(find_object_by_name(D_001D7918)); \
    Vec3 pos; \
    pos.x = 0.0f; \
    pos.y = 0.0f; \
    pos.z = 100.0f; \
    Obj *scene = find_object_by_name(D_001DA674); \
    func_00044C90(scene, &pos);
#define ENDING \
    Obj *sky = find_object_by_name(D_001D57EC); \
    Model *model = sky->model; \
    Block9 block = model->block; \
    D_00316018 = block.f[6]; \
    block.f[6] *= 0.1f; \
    func_0011F8D0(sky->model, &block);
#include "fly_start.h"
}
