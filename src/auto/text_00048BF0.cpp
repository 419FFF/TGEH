/* 7 functions from 0x00048BF0 to 0x000498D7, found by Ghidra. */
#include "common.h"

static int D_002EEB7C;

struct PathA_48BF0 { char p0[8]; float len; char p1[0x10]; float total; char p2[0x20]; float slow; char p3[8]; };
struct PathB_48BF0 { char p0[0x24]; float len; char p1[0x18]; float total; float t0; float t1; char p2[0x54]; };
struct Walker_48BF0 {
    int unk0;
    int grid;
    int obj;
    int map;
    char p10[8];
    int ox;
    int oy;
    char p20[8];
    int tiles;
    PathA_48BF0 path;
    PathB_48BF0 last;
    int nodes[300];
    int count;
    int index;
    float t;
    float endX;
    float p5d8;
    float endZ;
    float dirX;
    float dirZ;
    char turnAtEnd;
    char onLast;
    char p5ea[2];
    float speed;
    float p5f0;
    float rate;
    float delay;
    float timer;
    float cur;
    int state;
};

int func_00048BF0(Walker_48BF0 *w, float *pos, float *ang)
{
    extern float frame_time;
    void vec3_rotate_axis(float *, float *, float *, float);
    void func_00059610(void *, float *);
    void func_00058890(void *, float *);
    char func_00047100(int, void *);
    char func_00047050(int, void *);
    void func_00106080(int, int, int *);
    int func_00106070(int, int *);
    void func_00105F20(int, int, float *);
    void func_00059630(void *, float, float *);
    void func_00058B80(void *, float, float *);
    float angle_from_xz(float, float);
    void func_00106AC0(int *, float *, int *);
    unsigned char func_000471B0(Walker_48BF0 *, float *, char);
    bool expired;
    float target;
    float v;
    int i;
    float rec[9];

    if (w->state != 0)
        return w->state;
    expired = false;
    if (w->delay != 0.0f) {
        w->timer += frame_time;
        if (w->timer > w->delay)
            expired = true;
    }
    if (*(int *)&w->t == 0xbf800000) {
        w->index++;
        if (w->index == w->count) {
            w->index = -1;
            w->state = 2;
            return 2;
        }
        if (w->index == w->count - 1 && w->turnAtEnd) {
            rec[0] = pos[0];
            rec[1] = pos[2];
            rec[2] = w->endX;
            rec[3] = w->endZ;
            {
                float fwd[3], up[3], out[3];
                up[0] = 0.0f; up[1] = 0.0f; up[2] = 1.0f;
                fwd[0] = 0.0f; fwd[1] = 1.0f; fwd[2] = 0.0f;
                vec3_rotate_axis(out, up, fwd, *ang);
                rec[4] = out[0];
                rec[5] = out[2];
            }
            rec[6] = w->dirX;
            rec[7] = w->dirZ;
            rec[8] = w->rate;
            i = 10;
            do {
                func_00059610(&w->last, rec);
                if (func_00047100(w->obj, &w->last))
                    goto found;
                i--;
                rec[8] = i * w->rate * 0.1f;
            } while (i);
            rec[8] = 5.0f;
            func_00059610(&w->last, rec);
found:
            w->onLast = 1;
        } else {
            int cell[2];
            int sum[2];
            float pt[2];
            int node;
            rec[0] = pos[0];
            rec[1] = pos[2];
            func_00106080(w->map, w->nodes[w->index], cell);
            sum[0] = w->ox + cell[0];
            sum[1] = w->oy + cell[1];
            node = func_00106070(*(int *)(w->obj + 0x68), sum);
            func_00105F20(w->obj, node, pt);
            rec[2] = pt[0] * *(float *)(w->obj + 0x80) + pt[1] * *(float *)(w->obj + 0xa0);
            rec[3] = pt[0] * *(float *)(w->obj + 0x88) + pt[1] * *(float *)(w->obj + 0xa8);
            rec[2] += *(float *)(w->obj + 0xb0);
            rec[3] += *(float *)(w->obj + 0xb8);
            if (w->index == w->count - 1) {
                rec[2] = w->endX;
                rec[3] = w->endZ;
            }
            {
                float fwd[3], up[3], out[3];
                up[0] = 0.0f; up[1] = 0.0f; up[2] = 1.0f;
                fwd[0] = 0.0f; fwd[1] = 1.0f; fwd[2] = 0.0f;
                vec3_rotate_axis(out, up, fwd, *ang);
                rec[5] = out[0];
                rec[6] = out[2];
            }
            rec[4] = w->rate;
            i = 10;
            char ok = 0;
            do {
                func_00058890(&w->path, rec);
                ok = func_00047050(w->obj, &w->path);
                if (!ok) {
                    i--;
                    rec[4] = i * w->rate * 0.1f;
                }
            } while (!ok && i);
            if (!ok) {
                rec[4] = 5.0f;
                func_00058890(&w->path, rec);
            }
        }
        w->t = 0.0f;
    }
    if (w->onLast) {
        if (w->t < w->last.t0 || w->t > w->last.t1)
            target = w->last.len / w->rate;
        else
            target = 1.0f;
        if (target > w->cur) {
            v = w->cur + 0.1f;
            if (v < target)
                w->cur = v;
            else
                w->cur = target;
        } else {
            v = w->cur - 0.2f;
            if (v > target)
                w->cur = v;
            else
                w->cur = target;
            w->cur = target;
        }
        if (target < 0.25f)
            w->cur = w->last.len / w->speed * 6.2831855f;
        w->t += w->speed / w->last.total * w->cur * frame_time;
        if (w->t > 1.0f) {
            w->t = 1.0f;
            w->index = -1;
            w->state = 2;
            func_00059630(&w->last, w->t, rec);
            pos[0] = rec[6];
            pos[2] = rec[7];
            *ang = angle_from_xz(rec[3], rec[4]);
            return 2;
        } else {
            float rec2[9];
            func_00059630(&w->last, w->t, rec2);
            pos[0] = rec2[6];
            pos[2] = rec2[7];
            *ang = angle_from_xz(rec2[3], rec2[4]);
        }
    } else {
        if (w->t < w->path.slow)
            target = w->path.len / w->rate;
        else
            target = 1.0f;
        if (!(target < w->cur) && target > (v = w->cur + 0.1f))
            w->cur = v;
        else
            w->cur = target;
        if (target < 0.25f)
            w->cur = w->path.len / w->speed * 6.2831855f;
        w->t += w->speed / w->path.total * w->cur * frame_time;
        func_00058B80(&w->path, w->t, rec);
        if (w->t > 1.0f) {
            float p[3];
            int cell[2];
            p[0] = rec[6];
            p[2] = rec[7];
            p[1] = 0.0f;
            func_00106AC0(&w->grid, p, cell);
            if ((*(unsigned char *)(*(int *)(w->tiles + 4) + func_00106070(w->map, cell) * 4 + 2) & 0x50) == 0x50) {
                pos[0] = rec[6];
                pos[2] = rec[7];
                *ang = angle_from_xz(rec[3], rec[4]);
            }
            w->t = -1.0f;
            if (w->index == w->count - 1) {
                w->index = -1;
                w->state = 2;
                return 2;
            }
        } else {
            pos[0] = rec[6];
            pos[2] = rec[7];
            *ang = angle_from_xz(rec[3], rec[4]);
        }
    }
    if (expired && w->t > -1.0f && func_000471B0(w, pos, 0)) {
        w->state = 1;
        return 1;
    }
    w->state = 0;
    return 0;
}
