/* 13 functions from 0x001144B0 to 0x00115495, found by Ghidra. */

    #include "common.h"
struct BlendOut { int ofs[8]; float w[8]; unsigned int n; };
void _func_00011CB0(float *, float *); void _func_0012FA20(float *, float *, float, float *, float);
float _func_00131210(int); float _func_00131290(float, float, float); int *_func_0011BDD0(int, int);
void _func_00116490(int, int, float *); void _func_0013AF50(int); void _func_0013AF70(int);
void _func_0011C3E0(int); void _func_0011C3B0(int, int, int);
void _func_00113F50(int, int, int, float *, float *, int, int, float *, int);
extern int D_00329238; extern float D_00329234; extern float D_0032923C; extern int D_0032615C; extern int D_00326164; extern int D_00326178[];
struct Pose;
struct PoseLink { PoseLink *next; PoseLink *prev; Pose *obj; };
struct PoseList { PoseLink *first; PoseLink *last; int count; };
struct AnimHandle { char unk0[0x2a]; short refs; };
struct AnimClip { unsigned char flags; char unk1[5]; unsigned short frames; char unk8[4]; int data; PoseList poses; };
struct Anim {
    char unk0[0x10];
    int mode;
    char unk14[4];
    unsigned short start;
    unsigned short end;
    float rate;
    float startTime;
    char unk24[4];
    float fadeStart;
    float fadeLength;
    AnimHandle *handle;
    PoseList poses;
};
struct Pose {
    char unk0[0xc];
    PoseLink clipLink;
    AnimClip *clip;
    PoseLink animLink;
    Anim *anim;
    int buffer;
    int frame;
    float time;
};
struct Skeleton { int unk0; unsigned int count; };
struct BoneOverride { char disabled; char unk1[3]; int stamp; int current; char unkC[4]; float mats[2][16]; };
struct AnimLink { AnimLink *next; AnimLink *prev; Anim *obj; };
struct Animator {
    int unk0;
    AnimLink *first;
    char unk8[8];
    int end;
    char unk14[0xc];
    BoneOverride *overrides;
    Anim *layers[2];
    float fadeStart;
};
struct FramePair { int frame[2]; float weight[2]; };
float _func_00131210(float);
AnimClip *_func_0011BDD0(AnimHandle *, int);
void _func_00116490(Anim *, int, FramePair *);
void _func_0011C3E0(PoseLink *);
void _func_0011C3E0(Pose *);
void _func_0011C3B0(PoseList *, PoseLink *, Pose *);
void _func_0011C3B0(int *, Pose *, Pose *);
void _func_00113F50(Skeleton *, int, int, int *, FramePair *, float, char *, float (*)[16], int);

static __forceinline Pose *FindClipPose(AnimClip *clip, int frame)
{
    for (PoseLink *link = clip->poses.first; link; link = link->next) {
        Pose *pose = link->obj;
        if (pose->frame == frame)
            return pose;
    }
    return 0;
}

static __forceinline Pose *FindAnimPose(Anim *anim, int frame)
{
    for (PoseLink *link = anim->poses.first; link; link = link->next) {
        Pose *pose = link->obj;
        if (pose->frame == frame && pose->time == D_0032923C)
            return pose;
    }
    return 0;
}

static __forceinline Pose *NewClipPose(AnimClip *clip, int frame, float time)
{
    Pose *pose = ((PoseLink *)D_00326164)->obj;
    if (pose->clip)
        _func_0011C3E0(&pose->clipLink);
    if (pose->anim)
        _func_0011C3E0(&pose->animLink);
    pose->clip = clip;
    pose->anim = 0;
    pose->frame = frame;
    pose->time = time;
    _func_0011C3B0(&clip->poses, &pose->clipLink, pose);
    return pose;
}

static __forceinline Pose *NewAnimPose(Anim *anim, int frame, float time)
{
    Pose *pose = ((PoseLink *)D_00326164)->obj;
    if (pose->clip)
        _func_0011C3E0(&pose->clipLink);
    if (pose->anim)
        _func_0011C3E0(&pose->animLink);
    pose->anim = anim;
    pose->clip = 0;
    pose->frame = frame;
    pose->time = time;
    _func_0011C3B0(&anim->poses, &pose->animLink, pose);
    return pose;
}

static __forceinline int GetPose(Skeleton *skel, Anim *anim, AnimClip *clip, int frame, int *data, FramePair *layers,
                                 float blend, char *flags, float (*mats)[16])
{
    Pose *pose;
    if (!data[0] && !data[1] && !flags)
        pose = FindClipPose(clip, frame);
    else
        pose = FindAnimPose(anim, frame);
    if (!pose) {
        if (!data[0] && !data[1] && !flags)
            pose = NewClipPose(clip, frame, D_0032923C);
        else
            pose = NewAnimPose(anim, frame, D_0032923C);
        _func_0013AF70(D_0032615C);
        _func_00113F50(skel, clip->data, frame, data, layers, blend, flags, mats, pose->buffer);
        _func_0013AF50(D_0032615C);
    }
    _func_0011C3E0(pose);
    _func_0011C3B0(D_00326178, pose, pose);
    return pose->buffer;
}

void func_001144B0(int self, int b, struct BlendOut *out)
{
    float scale;
    float total;
    float lw;
    float w;
    unsigned int i;
    unsigned int k;
    int cnt;
    char *flags;
    int *layer;
    int o;
    int e;
    int r;
    int node;
    int anim;
    unsigned int n;
    float inv;
    float v[4];
    float x;
    float t;
    unsigned int j;
    int id;
    int slot;
    int c;
    float sum;
    float a40[2];
    float a38[2];
    int res[2];
    int rr[2];
    float lv[2][4];
    char fl[64];
    __declspec(align(16)) float mats[64][16];

    scale = 1.0f;
    cnt = 0;
    flags = 0;
    if (*(int *)(self + 0x20) && *(unsigned int *)(b + 4) > 0) {
        for (i = 0; i < *(unsigned int *)(b + 4); i++) {
            e = *(int *)(self + 0x20) + i * 0x90;
            fl[i] = 0;
            if (*(char *)e == 0) {
                if (*(int *)(e + 4) != D_00329238)
                    _func_00011CB0(mats[i], (float *)(e + 0x10 + *(int *)(e + 8) * 64));
                else
                    _func_0012FA20(mats[i], (float *)(e + 0x50 - *(int *)(e + 8) * 64), 1.0f - D_00329234,
                                   (float *)(e + 0x10 + *(int *)(e + 8) * 64), D_00329234);
                fl[i] = 1;
                flags = fl;
            }
        }
    }
    lw = 0.0f;
    a40[0] = 0.0f; a40[1] = 0.0f;
    a38[0] = 0.0f; a38[1] = 0.0f;
    layer = (int *)(self + 0x24);
    for (k = 0; k < 2; k++, layer++) {
        o = *layer;
        if (!o) {
            res[k] = 0;
            continue;
        }
        a40[k] = D_0032923C - *(float *)(o + 0x28);
        if (a40[k] < 0.0f) {
            a40[k] = 0.0f;
        } else {
            a40[k] = a40[k] / _func_00131210(*(int *)(o + 0x2c));
            a40[k] = _func_00131290(a40[k], 0.0f, 1.0f);
        }
        if (*(int *)(o + 0x10) != 2 && *(int *)(o + 0x10) != 5) {
            a38[k] = (float)(int)(*(unsigned short *)(o + 0x1a) - *(unsigned short *)(o + 0x18)) * (1.0f / *(float *)(o + 0x1c)) +
                     *(float *)(o + 0x20) - D_0032923C;
            if (a38[k] < 0.0f) {
                a38[k] = 0.0f;
            } else {
                a38[k] = a38[k] / _func_00131210(*(int *)(o + 0x2c));
                a38[k] = _func_00131290(a38[k], 0.0f, 1.0f);
            }
        } else {
            a38[k] = 1.0f;
        }
        if (*(int *)(self + 0x24) && *(int *)(self + 0x28)) {
            lw = D_0032923C - *(float *)(self + 0x2c);
            if (lw > 0.0f) {
                lw = lw / _func_00131210(*(int *)(o + 0x2c));
                lw = _func_00131290(lw, 0.0f, 1.0f);
                if (lw == 1.0f) {
                    *(int *)(self + 0x28) = 0;
                    a40[1] = 0.0f;
                    a38[1] = 0.0f;
                }
            } else {
                lw = 0.0f;
            }
        }
        w = a40[k] * a38[k];
        if (w > 0.0f) {
            r = (int)_func_0011BDD0(*(int *)(o + 0x30), 0);
            rr[k] = r;
            res[k] = *(int *)(r + 0xc);
            _func_00116490(o, 10000000, lv[k]);
            lv[k][2] *= w;
            lv[k][3] *= w;
        } else {
            res[k] = 0;
        }
    }
    total = 0.0f;
    n = 0;
    for (node = *(int *)(self + 4); node != self + 0x10; node = *(int *)node) {
        if (n >= 8)
            break;
        anim = *(int *)(node + 8);
        r = (int)_func_0011BDD0(*(int *)(anim + 0x30), 0);
        if (!r)
            continue;
        if (*(unsigned char *)r & 2) {
            --*(short *)(*(int *)(anim + 0x30) + 0x2a);
            continue;
        }
        _func_00116490(anim, *(unsigned short *)(r + 6), v);
        _func_0013AF50(D_0032615C);
        id = *(int *)&v[0];
            slot = 0;
            if (!res[0] && !res[1] && !flags) {
                for (c = *(int *)(r + 0x10); c; c = *(int *)c) {
                    slot = *(int *)(c + 8);
                    if (*(int *)(slot + 0x30) == id)
                        goto found0;
                }
            } else {
                for (c = *(int *)(anim + 0x34); c; c = *(int *)c) {
                    slot = *(int *)(c + 8);
                    if (*(int *)(slot + 0x30) == id && *(float *)(slot + 0x34) == D_0032923C)
                        goto found0;
                }
            }
            t = D_0032923C;
            slot = *(int *)(D_00326164 + 8);
            if (*(int *)(slot + 0x18))
                _func_0011C3E0(slot + 0xc);
            if (*(int *)(slot + 0x28))
                _func_0011C3E0(slot + 0x1c);
            if (!res[0] && !res[1] && !flags) {
                *(int *)(slot + 0x18) = r;
                *(int *)(slot + 0x28) = 0;
                *(int *)(slot + 0x30) = id;
                *(float *)(slot + 0x34) = t;
                _func_0011C3B0(r + 0x10, slot + 0xc, slot);
            } else {
                *(int *)(slot + 0x28) = anim;
                *(int *)(slot + 0x18) = 0;
                *(int *)(slot + 0x30) = id;
                *(float *)(slot + 0x34) = t;
                _func_0011C3B0(anim + 0x34, slot + 0x1c, slot);
            }
            _func_0013AF70(D_0032615C);
            _func_00113F50(b, *(int *)(r + 0xc), id, (float *)res, lv[0], *(int *)&lw, (int)flags, mats[0], *(int *)(slot + 0x2c));
            _func_0013AF50(D_0032615C);
        found0:
            _func_0011C3E0(slot);
            _func_0011C3B0((int)D_00326178, slot, slot);
            out->ofs[n] = *(int *)(slot + 0x2c);
        {
            j = 1;
            id = *(int *)&v[1];
            slot = 0;
            if (!res[0] && !res[1] && !flags) {
                for (c = *(int *)(r + 0x10); c; c = *(int *)c) {
                    slot = *(int *)(c + 8);
                    if (*(int *)(slot + 0x30) == id)
                        goto found;
                }
            } else {
                for (c = *(int *)(anim + 0x34); c; c = *(int *)c) {
                    slot = *(int *)(c + 8);
                    if (*(int *)(slot + 0x30) == id && *(float *)(slot + 0x34) == D_0032923C)
                        goto found;
                }
            }
            t = D_0032923C;
            slot = *(int *)(D_00326164 + 8);
            if (*(int *)(slot + 0x18))
                _func_0011C3E0(slot + 0xc);
            if (*(int *)(slot + 0x28))
                _func_0011C3E0(slot + 0x1c);
            if (!res[0] && !res[1] && !flags) {
                *(int *)(slot + 0x18) = r;
                *(int *)(slot + 0x28) = 0;
                *(int *)(slot + 0x30) = id;
                *(float *)(slot + 0x34) = t;
                _func_0011C3B0(r + 0x10, slot + 0xc, slot);
            } else {
                *(int *)(slot + 0x28) = anim;
                *(int *)(slot + 0x18) = 0;
                *(int *)(slot + 0x30) = id;
                *(float *)(slot + 0x34) = t;
                _func_0011C3B0(anim + 0x34, slot + 0x1c, slot);
            }
            _func_0013AF70(D_0032615C);
            _func_00113F50(b, *(int *)(r + 0xc), id, (float *)res, lv[0], *(int *)&lw, (int)flags, mats[0], *(int *)(slot + 0x2c));
            _func_0013AF50(D_0032615C);
        found:
            _func_0011C3E0(slot);
            _func_0011C3B0((int)D_00326178, slot, slot);
            out->ofs[n + j] = *(int *)(slot + 0x2c);
        }
        _func_0013AF70(D_0032615C);
        out->w[n] = v[2];
        out->w[n + 1] = v[3];
        if (*(float *)(anim + 0x2c) < 0.0f) {
            x = -*(float *)(anim + 0x2c);
            if (x > scale)
                x = scale;
            out->w[n] = v[2] * x;
            out->w[n + 1] = v[3] * x;
            total += out->w[n + 1] + out->w[n];
            scale = scale - x;
        } else {
            x = D_0032923C - *(float *)(anim + 0x28);
            if (!(x < *(float *)(anim + 0x2c))) {
                n += 2;
                out->w[n - 2] *= scale;
                out->w[n - 1] *= scale;
                --*(short *)(*(int *)(anim + 0x30) + 0x2a);
                total += out->w[n - 1] + out->w[n - 2];
                break;
            }
            x = x / *(float *)(anim + 0x2c);
            out->w[n] = v[2] * x * scale;
            out->w[n + 1] = v[3] * x * scale;
            total += out->w[n + 1] + out->w[n];
            scale = (1.0f - x) * scale;
        }
        n += 2;
        --*(short *)(*(int *)(anim + 0x30) + 0x2a);
    }
    if (total == 0.0f) {
        out->w[0] = 1.0f;
    } else {
        inv = 1.0f / total;
        for (i = 0; i < n; i++)
            out->w[i] *= inv;
    }
    if (res[0])
        --*(short *)(*(int *)(*(int *)(self + 0x24) + 0x30) + 0x2a);
    if (res[1])
        --*(short *)(*(int *)(*(int *)(self + 0x28) + 0x30) + 0x2a);
    sum = 0.0f;
    for (i = 0; i < (int)n; i++)
        sum += out->w[i];
    if (sum != 0.0f) {
        inv = 1.0f / sum;
        for (i = 0; i < (int)n; i++)
            out->w[i] *= inv;
        out->n = n;
        return;
    }
    out->w[0] = 1.0f;
    out->n = n;
}

void func_00114E80(int a, int b, float *dst, unsigned int idx)
{
    int func_001144B0(...);
    int func_0012F120(...);
    struct { int ofs[8]; float w[8]; unsigned int n; } t;
    unsigned int start, end, i, j;
    float *src;
    func_001144B0(a, b, &t);
    if (idx != 0xffffffff) {
        start = idx;
        end = idx + 1;
        dst += idx * 0x10;
    } else {
        start = 0;
        end = *(unsigned int *)(b + 4);
    }
    if (t.n > 0) {
        for (i = start; i < end; i++, dst += 0x10) {
            src = (float *)(t.ofs[0] + i * 0x30);
            dst[0] = t.w[0] * src[0];
            dst[1] = t.w[0] * src[1];
            dst[2] = t.w[0] * src[2];
            dst[4] = t.w[0] * src[4];
            dst[5] = t.w[0] * src[5];
            dst[6] = t.w[0] * src[6];
            dst[8] = t.w[0] * src[8];
            dst[9] = t.w[0] * src[9];
            dst[10] = t.w[0] * src[10];
            dst[12] = t.w[0] * src[3];
            dst[13] = t.w[0] * src[7];
            dst[14] = t.w[0] * src[11];
            dst[3] = 0.0f;
            dst[7] = 0.0f;
            dst[11] = 0.0f;
            dst[15] = 1.0f;
            for (j = 1; j < t.n; j++) {
                float *s = (float *)(t.ofs[j] + i * 0x30);
                float f = t.w[j];
                dst[0] = f * s[0] + dst[0];
                dst[1] = f * s[1] + dst[1];
                dst[2] = f * s[2] + dst[2];
                dst[4] = f * s[4] + dst[4];
                dst[5] = f * s[5] + dst[5];
                dst[6] = f * s[6] + dst[6];
                dst[8] = f * s[8] + dst[8];
                dst[9] = f * s[9] + dst[9];
                dst[10] = f * s[10] + dst[10];
                dst[12] = f * s[3] + dst[12];
                dst[13] = f * s[7] + dst[13];
                dst[14] = f * s[11] + dst[14];
            }
        }
    } else {
        for (i = start; i < end; i++, dst += 0x10) {
            func_0012F120(dst);
        }
    }
}

unsigned char func_00115060(int param_1, int param_2)
{
  int func_0011BDD0(int,int);
  int func_001144B0(...);
  int func_00136B80(...);
  int buf[17];
  int obj = func_0011BDD0(*(int *)(param_1 + 0x1c), 0);
  if (obj) {
    func_001144B0(param_1, obj, buf);
    --*(short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    func_00136B80(*(int *)(param_2 + 0xf4), buf, *(int *)(obj + 4), buf + 8, buf[16]);
    for (int *n = *(int **)(param_1 + 0x30); n; n = (int *)*n) {
      int *cb = (int *)n[2];
      if (!*(char *)(cb + 5))
        ((void (*)(int, int))cb[0])(cb[1], *(int *)(param_2 + 0xf4));
    }
    return 1;
  }
  return 0;
}

unsigned int func_00115100(int a,int b){int func_0011BDD0(int,int);int func_0011B4F0(int,int);int r=func_0011BDD0(*(int*)(a+0x1c),1);if(r){unsigned int i;for(i=0;i<*(unsigned int*)(r+4);i++)if(!func_0011B4F0(*(int*)(r+8)+i*0xf0,b))break;--*(short*)(*(int*)(a+0x1c)+0x2a);if(i<*(unsigned int*)(r+4))return i;}return 0xffffffff;}

void func_00115170(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int func_0012F250(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);func_0012F250(c,*(int*)(r+8)+b*0xf0+0x30,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_001151F0(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int func_00011CB0(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);func_00011CB0(c,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_00115260(int a,int b,int c){int func_0011BDD0(int,int);int func_00011CB0(...);int func_0012F120(int);int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00011CB0(c,*(int*)(r+8)+b*0xf0+0x30);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_001152B0(int a,int b)
{
  int func_0011BDD0(int,int);
  int func_00114E80(...);
  int func_0012F250(...);
  int func_0012F120(int);
  __declspec(align(16)) char x[0x1000];
  unsigned int i;
  int r=func_0011BDD0(*(int*)(a+0x1c),0);
  if(r){
    func_00114E80(a,r,x,-1);
    for(i=0;i<*(unsigned int*)(r+4);i++)
      func_0012F250(b+i*0x40,*(int*)(r+8)+i*0xf0+0x30,x+i*0x40);
    --*(short*)(*(int*)(a+0x1c)+0x2a);
  } else {
    for(i=0;i<*(unsigned int*)(r+4);i++)
      func_0012F120(b+i*0x40);
  }
}

int func_00115380(int q,int mode){int func_00115DE0(...);int func_0011B820(...);int func_0011BF40(...);extern int D_00326158;int obj=func_00115DE0(D_00326158,0x3c);switch(mode){case 1:*(int*)(obj+0x1c)=func_0011BF40(q,0);break;case 2:*(int*)(obj+0x1c)=func_0011BF40(q,1);break;case 3:*(int*)(obj+0x1c)=func_0011B820(q);*(unsigned short*)(obj+2)|=1;break;}return obj;}

void func_001153F0(int p){int func_0011BB00(...);func_0011BB00(*(int*)(p+0x1c));*(unsigned short*)(p+2)|=1;}

void func_00115410(int p,int q){int func_0011BCA0(...);func_0011BCA0(*(int*)(p+0x1c),q);*(unsigned short*)(p+2)&=~1;}

unsigned char func_00115430(int p){int func_0011BDD0(...);int x=func_0011BDD0(*(int*)(p+0x1c),0);if(x){(*(short*)(*(int*)(p+0x1c)+0x2a))--;return 1;}return 0;}

void func_00115460(int p){int func_00116FB0(...);void func_0011BAE0(int),func_0011B990(int);if(*(int*)(p+0x20))func_00116FB0(*(int*)(p+0x20));if(*(unsigned char*)(p+2)&1)return func_0011BAE0(*(int*)(p+0x1c));return func_0011B990(*(int*)(p+0x1c));}

