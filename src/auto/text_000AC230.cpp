/* 7 functions from 0x000AC230 to 0x000AD0DE, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <xmmintrin.h>
#include <string.h>

struct CollisionTransformsAC9C0 {
    int transform;
    int position[3];
    int unused0;
    int impact[3];
    int unused1;
    float bounds[3];
    int unused2[4];
    int matrix[16];
    int targetMatrix[16];
    int worldMatrix[16];
    int rotation[16];
    int combined[16];
    int inverse[16];
};

struct CollisionQueryAC9C0 {
    int header[2];
    struct Hit {
        int object;
        int data[2];
    } hits[200];
    int extra;
    int count;
};

static int D_003138E8;

__declspec(align(16)) struct DoorMatrix { float m[4][4]; };
struct DoorVec3 { float x, y, z; };
struct DoorVec4 { float x, y, z, w; };
struct DoorNode { char pad00[0x10]; float halfX, halfY, halfZ; char pad1C[0xa4]; float pos[3]; };
struct DoorObject { DoorNode *node; int unk4; float extent[3]; };
struct DoorHit {
    float pos[3];
    int unk0C;
    int source;
    int unk14;
    float unk18, unk1C;
    int unk20;
    char active;
    int count;
};
struct DoorActor {
    char pad00[0x13];
    char type;
    char pad14[0x18];
    void *node;
    char pad30[0xb8];
    float pos[3];
    char bounds[0x5c];
    DoorHit hit;
};
struct DoorEntry { int type; void *item; DoorActor *actor; };
struct DoorList { DoorEntry entries[201]; int count; };

static inline float max_extent(float *v) {
    float radius = v[0];
    for (int k = 1; k != 3; ++k)
        if (radius < v[k]) radius = v[k];
    return radius;
}
static inline void copy_vec(float *dst, float *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
static inline void init_hit(DoorHit *hit) {
    extern int D_00308158;
    memset(hit, 0, sizeof(DoorHit));
    hit->active = 1;
    hit->unk1C = 255.0f;
    hit->unk18 = 255.0f;
    hit->source = D_00308158;
    hit->count = 1;
}

void func_000AC230(void)
{
    extern int D_00308158, D_003138FC, D_003138C8, D_003138CC, D_003138E8, D_00313900, D_00313904, D_00313908;
    extern int D_00313800, D_003138B4, D_00313818, D_00313880;
    extern float D_003138AC, D_003138B0;
    extern int *door_objects[4], *D_003138B8[4], *D_003138D0[4];
    extern float door_open_progress[4];
    extern char door_sfx_played[4];
    extern char D_001D85B0[], D_001D85A8[], D_001D8018[], D_001D7AB8[], D_001D8594[], D_001D7AAC[], D_001D8588[], D_001D857C[];
    extern char D_001D8570[], D_001D8564[], D_001D8558[], D_001D854C[], D_001D8540[], D_001D8534[], D_001D8524[], D_001D8514[];
    extern char D_001D8504[], D_001D84F4[], D_001D84EC[], D_001D84D8[], D_001D84D4[], D_001D84CC[], D_001D84C4[], D_001D84B8[];
    extern char D_001D84B0[], D_001D84A8[], D_001D84A0[], D_001D8498[], D_001D8490[], s_cto_guard_a[], D_001D8478[], D_001D8470[];
    extern char D_001D8468[], D_001D8460[], D_001D8458[], D_001D8450[], D_001D8448[], D_001D8440[], D_001D8438[], D_001D8430[];
    extern char D_001D8428[], D_001D8420[], D_001D8418[], D_001D8410[], D_001D8404[], D_001D83FC[], D_001D83F4[], D_001D83E8[];
    extern char D_001D83DC[], D_001D83D0[], D_001D83C4[], D_001D83B8[], D_001D83A8[], D_001D8398[], D_001D838C[], D_001D837C[];
    extern char D_001D836C[], D_001D8358[], D_001D8348[], D_001D8338[], D_001D8328[], D_001D8318[], D_001D8308[], D_001D82F4[];
    int func_00100540(char *);
    int func_00110300(int, char *, int);
    float func_00131760(void);
    int find_object_by_name(char *);
    void object_activate(int);
    float *func_0009C7A0(int, char *, int);
    unsigned char func_0009F820(void);
    int *func_000F9280(char *);
    int node_set_enabled(int, int);
    int find_area_by_name(char *);
    void remove_area_link_by_name(char *, char *);
    void add_manual_area_link(int, int);
    int sound_find_by_path(char *);
    void func_000CA850(void);
    void func_0006FD50(char *);
    void func_00066200(void);

    D_003138FC = func_00100540(D_001D85B0);
    D_003138C8 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D85A8, 24);
    D_003138CC = 0;
    D_003138AC = func_00131760();
    D_003138B0 = func_00131760();
    int actor = find_object_by_name(D_001D8018);
    if (actor) {
        object_activate(actor);
        if (*func_0009C7A0(D_00308158, D_001D7AB8, 0) == 0.0f)
            object_activate(find_object_by_name(D_001D8594));
        else
            object_activate(find_object_by_name(D_001D7AAC));
        if (func_0009F820() & 8)
            object_activate(find_object_by_name(D_001D8594));
    }
    door_objects[0] = func_000F9280(D_001D8588);
    door_objects[1] = func_000F9280(D_001D857C);
    door_objects[2] = func_000F9280(D_001D8570);
    door_objects[3] = func_000F9280(D_001D8564);
    door_open_progress[0] = 0.0f;
    door_open_progress[1] = 0.0f;
    door_open_progress[2] = 0.0f;
    door_open_progress[3] = 0.0f;
    D_003138B8[0] = func_000F9280(D_001D8558);
    D_003138B8[1] = func_000F9280(D_001D854C);
    D_003138B8[2] = func_000F9280(D_001D8540);
    D_003138B8[3] = func_000F9280(D_001D8534);
    D_003138D0[0] = func_000F9280(D_001D8524);
    D_003138D0[1] = func_000F9280(D_001D8514);
    D_003138D0[2] = func_000F9280(D_001D8504);
    D_003138D0[3] = func_000F9280(D_001D84F4);
    node_set_enabled(*D_003138B8[0], 1);
    node_set_enabled(*D_003138B8[1], 1);
    node_set_enabled(*D_003138B8[2], 1);
    node_set_enabled(*D_003138B8[3], 1);
    node_set_enabled(*D_003138D0[0], 0);
    node_set_enabled(*D_003138D0[1], 0);
    node_set_enabled(*D_003138D0[2], 0);
    node_set_enabled(*D_003138D0[3], 0);
    door_sfx_played[0] = 0;
    door_sfx_played[1] = 0;
    door_sfx_played[2] = 0;
    door_sfx_played[3] = 0;
    D_003138E8 = find_area_by_name(D_001D84EC);
    D_00313900 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D84D8, 0);
    remove_area_link_by_name(D_001D84CC, D_001D84D4);
    remove_area_link_by_name(D_001D84C4, D_001D84D4);
    remove_area_link_by_name(D_001D84C4, D_001D84B8);
    remove_area_link_by_name(D_001D84B8, D_001D84C4);
    remove_area_link_by_name(D_001D84B0, D_001D84D4);
    remove_area_link_by_name(D_001D84A8, D_001D84D4);
    remove_area_link_by_name(D_001D84A0, D_001D84D4);
    remove_area_link_by_name(D_001D84CC, D_001D84D4);
    remove_area_link_by_name(D_001D8498, D_001D84D4);
    remove_area_link_by_name(D_001D84D4, D_001D8498);
    remove_area_link_by_name(D_001D84D4, D_001D84C4);
    remove_area_link_by_name(D_001D84D4, D_001D8490);
    remove_area_link_by_name(D_001D84D4, D_001D84A8);
    remove_area_link_by_name(D_001D84D4, D_001D84A0);
    remove_area_link_by_name(D_001D84D4, D_001D84CC);
    remove_area_link_by_name(D_001D84D4, s_cto_guard_a);
    remove_area_link_by_name(D_001D84D4, D_001D84B8);
    remove_area_link_by_name(D_001D84D4, D_001D8478);
    remove_area_link_by_name(s_cto_guard_a, D_001D84D4);
    remove_area_link_by_name(D_001D84B8, D_001D84D4);
    remove_area_link_by_name(D_001D8478, D_001D84D4);
    remove_area_link_by_name(D_001D8468, D_001D8470);
    remove_area_link_by_name(D_001D8468, D_001D8460);
    remove_area_link_by_name(D_001D8468, D_001D8458);
    remove_area_link_by_name(D_001D8448, D_001D8450);
    remove_area_link_by_name(D_001D8448, D_001D8440);
    remove_area_link_by_name(D_001D8448, D_001D8438);
    remove_area_link_by_name(D_001D8450, D_001D8430);
    remove_area_link_by_name(D_001D8450, D_001D8440);
    remove_area_link_by_name(D_001D8430, D_001D8440);
    remove_area_link_by_name(D_001D8430, D_001D8438);
    remove_area_link_by_name(D_001D8430, D_001D8428);
    remove_area_link_by_name(D_001D8430, D_001D8450);
    remove_area_link_by_name(D_001D84EC, D_001D8428);
    remove_area_link_by_name(D_001D84EC, D_001D8420);
    remove_area_link_by_name(D_001D8438, D_001D8440);
    remove_area_link_by_name(D_001D8438, D_001D8430);
    remove_area_link_by_name(D_001D8428, D_001D84EC);
    remove_area_link_by_name(D_001D8428, D_001D8430);
    remove_area_link_by_name(D_001D8410, D_001D8418);
    remove_area_link_by_name(D_001D8468, D_001D8404);
    add_manual_area_link(find_area_by_name(D_001D8458), find_area_by_name(D_001D8410));
    add_manual_area_link(find_area_by_name(D_001D8458), find_area_by_name(D_001D83FC));
    add_manual_area_link(find_area_by_name(D_001D8458), find_area_by_name(D_001D84CC));
    add_manual_area_link(find_area_by_name(D_001D8418), find_area_by_name(D_001D84C4));
    add_manual_area_link(find_area_by_name(D_001D83FC), find_area_by_name(D_001D84C4));
    add_manual_area_link(find_area_by_name(D_001D83F4), find_area_by_name(D_001D84CC));
    add_manual_area_link(find_area_by_name(D_001D83F4), find_area_by_name(D_001D84C4));
    add_manual_area_link(find_area_by_name(D_001D8410), find_area_by_name(D_001D84C4));
    add_manual_area_link(find_area_by_name(D_001D84C4), find_area_by_name(D_001D83FC));
    add_manual_area_link(find_area_by_name(D_001D83DC), find_area_by_name(D_001D83E8));
    add_manual_area_link(find_area_by_name(D_001D83C4), find_area_by_name(D_001D83D0));
    add_manual_area_link(find_area_by_name(D_001D83A8), find_area_by_name(D_001D83B8));
    add_manual_area_link(find_area_by_name(D_001D8398), find_area_by_name(D_001D83D0));
    add_manual_area_link(find_area_by_name(D_001D8398), find_area_by_name(D_001D838C));
    add_manual_area_link(find_area_by_name(D_001D83A8), find_area_by_name(D_001D837C));
    D_00313904 = sound_find_by_path(D_001D836C);
    D_00313908 = sound_find_by_path(D_001D8358);
    D_00313800 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D8348, 0);
    D_003138B4 = func_00110300(*(int *)(D_00308158 + 0x2c), D_001D8338, 0);
    D_00313818 = 0;
    D_00313880 = 120;
    node_set_enabled(D_00313800, 1);
    node_set_enabled(D_003138B4, 0);
    func_000CA850();
    func_0006FD50(D_001D8328);
    func_0006FD50(D_001D8318);
    func_0006FD50(D_001D8308);
    func_0006FD50(D_001D82F4);
    func_00066200();
}

void func_000AC9B0(void) {
    extern int D_003138FC;
    int func_00100730(...);
    func_00100730(D_003138FC);
}

#pragma optimize("y", on)
// Animates the open doors: advances each opening door's progress, swings its
// mesh, and once the doors are mostly open, sweeps for actors the door has
// caught and records them as hit.
void door_update_all()
{
    extern float door_open_progress[4], door_check_timer, frame_time, g_game_time, door_settle_time, D_00307DF4;
    extern DoorObject *door_objects[4];
    extern int *D_003138B8[4], *D_003138D0[4];
    extern char door_sfx_played[4];
    extern DoorActor *door_hit_actors[], *D_00307DF8;
    extern int D_00313908, door_hit_count;
    int node_set_enabled(int, int);
    int func_00103990(int, int);
    void func_0012F120(void *);
    void vec3_sub_in_place(void *, void *);
    void matrix_set_euler_rotation(void *, float, float, float);
    void MatrixMultiplyInPlace(void *, void *);
    void func_0012E590(void *, void *);
    void node_set_matrix(void *, void *, int);
    void vec3_local_to_world(void *, void *, void *);
    void MatrixStore(void *, void *);
    void func_000696A0(void *, float, void *, int);
    void node_copy_front_matrix(void *, void *);
    void func_0012F7A0(void *, void *);
    void func_0012F310(void *, void *);
    void matrix_multiply(void *, void *, void *);
    bool obb_overlap_test(void *, void *, void *);
    void node_get_front_matrix(void *, void **);

    for (unsigned int i = 0; i < 4; i++) {
        if (door_open_progress[i] != 0.0f && door_open_progress[i] != 1.0f) {
            DoorMatrix door_mtx, spin;

            door_open_progress[i] += 0.04f;
            door_check_timer += frame_time;
            if (door_open_progress[i] > 1.0f) {
                door_settle_time = g_game_time + 1.0f;
                door_open_progress[i] = 1.0f;
                D_00307DF4 = 0.01f;
                if (D_00313908) func_00103990(D_00313908, 0);
            } else if (door_sfx_played[i] == 0 && door_open_progress[i] > 0.5f) {
                node_set_enabled(*D_003138B8[i], 0);
                node_set_enabled(*D_003138D0[i], 1);
                door_sfx_played[i] = 1;
            }
            func_0012F120(&door_mtx);
            vec3_sub_in_place(door_mtx.m[3], door_objects[i]->node->pos);
            func_0012F120(&spin);
            matrix_set_euler_rotation(&spin, 0, 0, door_open_progress[i] * 1.5707964f);
            MatrixMultiplyInPlace(&door_mtx, &spin);
            func_0012E590(door_mtx.m[3], door_objects[i]->node->pos);
            node_set_matrix(door_objects[i]->node, &door_mtx, 0);
            vec3_local_to_world(door_objects[i]->extent, door_objects[i]->node, &door_mtx);

            if (door_check_timer > 0.25f) {
                DoorList hits;
                DoorMatrix door_box;
                DoorVec4 ext;

                MatrixStore(&door_box, &door_mtx);
                DoorObject *obj = door_objects[i];
                copy_vec(&ext.x, obj->extent);
                copy_vec(door_box.m[3], &ext.x);
                func_000696A0(door_box.m[3], max_extent(obj->extent), &hits, 0);
                for (int k = 0; k != hits.count; k++) {
                    DoorActor *actor = hits.entries[k].actor;
                    if (actor) {
                        int j;
                        bool is_new = true;
                        for (j = 0; j != door_hit_count; j++) {
                            if (door_hit_actors[j] == actor) is_new = false;
                        }
                        if (is_new && (actor->type == 0x19 || actor == D_00307DF8)) {
                            DoorMatrix actor_world, rel_box, inv_world;
                            DoorVec4 actor_pos, impact_pos;
                            float half_size[3];
                            void *actor_node;

                            node_copy_front_matrix(actor->node, &actor_world);
                            copy_vec(&actor_pos.x, actor->pos);
                            func_0012F7A0(&actor_pos, &actor_world);
                            copy_vec(actor_world.m[3], &actor_pos.x);
                            func_0012F310(&inv_world, &actor_world);
                            matrix_multiply(&rel_box, &door_box, &inv_world);
                            half_size[0] = door_objects[j]->node->halfX * 0.55f;
                            half_size[2] = door_objects[j]->node->halfZ * 0.55f;
                            half_size[1] = door_objects[j]->node->halfY;
                            if (obb_overlap_test(actor->bounds, &rel_box, half_size)) {
                                init_hit(&actor->hit);
                                copy_vec(&impact_pos.x, actor->pos);
                                node_get_front_matrix(actor->node, &actor_node);
                                func_0012F7A0(&impact_pos, actor_node);
                                copy_vec(actor->hit.pos, &impact_pos.x);
                                door_hit_actors[door_hit_count++] = actor;
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma optimize("", on)

void func_000ACE50(float *pos) {
    extern float door_open_progress[4];
    extern unsigned int *door_objects[4];
    extern int D_00313904, D_00307DF8;
    extern float door_hit_count;
    extern float door_check_timer, D_001D85C0;
    extern float __cdecl func_0012E870(void*,void*);
    extern void __cdecl func_00103960(int,int,int);
    float v[4];
    for (unsigned int i = 0; i < 4; i++) {
        if (door_open_progress[i] == 0.0f) {
            v[0] = ((float *)door_objects[i])[2];
            v[1] = ((float *)door_objects[i])[3];
            v[2] = ((float *)door_objects[i])[4];
            v[1] -= *(float *)(*(char **)door_objects[i] + 0x14);
            if (func_0012E870(pos, v) < D_001D85C0) {
                int sound = D_00313904;
                if (sound) {
                    func_00103960(sound, D_00307DF8, 0);
                    door_hit_count = 0;
                    door_check_timer = 0.0f;
                }
                *(unsigned short *)(*(unsigned char **)door_objects[i] + 0xd0) |= 4;
                door_open_progress[i] = 0.001f;
            }
        }
    }
}

#pragma optimize("a", on)
void func_000ACF20(void) {
 int func_001006C0(...); void door_update_all(void); int node_set_enabled(...);
 extern int D_003138FC,D_00313880,D_00313818,D_00313800,D_003138B4,D_003138E8,g_scene;
 extern struct { char pad[0x20]; unsigned short flags; } *D_00313900;
 func_001006C0(D_003138FC); door_update_all();
 if (--D_00313880 == 0) { D_00313818 = (D_00313818 == 0); D_00313880=0x78;
   if (!D_00313818) { node_set_enabled(D_00313800,D_00313818); node_set_enabled(D_003138B4,1); }
   else { node_set_enabled(D_00313800,1); node_set_enabled(D_003138B4,0); }
 }
 if (g_scene == D_003138E8) { D_00313900->flags |= 1; return; }
 D_00313900->flags &= 0xfffe;
}
#pragma optimize("", on)
void func_000ACFB0(int param_1, int param_2)
{
  extern undefined4 g_exitPromptKind;
  extern undefined4 D_00313910;
  int func_00070D50(...);
  int func_0009A0D0(...);
  g_exitPromptKind = 2;
  if (param_1 != 0xb) {
    g_exitPromptKind = param_1;
  }
  D_00313910 = (param_2 != 0) - 1 & 2;
  if (param_1 == 0xb) {
    func_00070D50(3);
    D_00313910 = 3;
  }
  func_0009A0D0(5);
  return;
}

extern void _func_000B6600(int);
extern int find_object_by_name(const void *);
extern void _func_00044C90(int, void *);
extern void _func_000B5800(void);
extern void _func_0009A160(void);
extern void _func_0005F310(int);
extern void _func_0005CCC0(int);
extern void _func_0005C800(void);
extern char _D_001D86A0, _D_001D8684, _D_001D8668, _D_001D864C, _D_001D8634, _D_001D8618, _D_001D85FC, _D_001D85E0, _D_001D85C4;
void _func_000AD000(int param_1)
{
    int local[3];
    int result;
    _func_000B6600(param_1);
    local[0] = 0;
    local[1] = 0x43480000;
    local[2] = 0;
    if (param_1 == 1) result = find_object_by_name(&_D_001D86A0);
    else if (param_1 == 2) result = find_object_by_name(&_D_001D8684);
    else if (param_1 == 3) result = find_object_by_name(&_D_001D8668);
    else if (param_1 == 4) result = find_object_by_name(&_D_001D864C);
    else if (param_1 == 5) result = find_object_by_name(&_D_001D8634);
    else if (param_1 == 6) result = find_object_by_name(&_D_001D8618);
    else if (param_1 == 10) result = find_object_by_name(&_D_001D85FC);
    else if (param_1 == 13) result = find_object_by_name(&_D_001D85E0);
    else if (param_1 == 16) result = find_object_by_name(&_D_001D85C4);
    else result = 0;
    if (result)
        _func_00044C90(result, local);
    _func_000B5800();
    _func_0009A160();
    _func_0009A160();
    _func_0005F310(0);
    _func_0005CCC0(1);
    _func_0005C800();
    _func_0005F310(0);
}

