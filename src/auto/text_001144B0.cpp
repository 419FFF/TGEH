/* 13 functions from 0x001144B0 to 0x00115495, found by Ghidra. */

    #include "common.h"
struct BlendOut { int ofs[8]; float w[8]; unsigned int n; };
void MatrixStore(float *, float *); void _func_0012FA20(float *, float *, float, float *, float);
float _func_00131210(int); float _func_00131290(float, float, float); int *_func_0011BDD0(int, int);
void _func_00116490(int, int, float *); void _func_0013AF50(int); void _func_0013AF70(int);
void _func_0011C3E0(int); void list_push_front(int, int, int);
void anim_blend_skin_matrices(int, int, int, float *, float *, int, int, float *, int);
static int D_00329238; static float D_00329234; static float g_time; static int D_0032615C; static int D_00326164; static int D_00326178[3];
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
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
float _func_00131210(float);
AnimClip *_func_0011BDD0(AnimHandle *, int);
void _func_00116490(Anim *, int, FramePair *);
void _func_0011C3E0(PoseLink *);
void _func_0011C3E0(Pose *);
void list_push_front(PoseList *, PoseLink *, Pose *);
void list_push_front(int *, Pose *, Pose *);
void anim_blend_skin_matrices(Skeleton *, int, int, int *, FramePair *, float, char *, float (*)[16], int);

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
        if (pose->frame == frame && pose->time == g_time)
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
    list_push_front(&clip->poses, &pose->clipLink, pose);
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
    list_push_front(&anim->poses, &pose->animLink, pose);
    return pose;
}

static __forceinline int GetPose(Skeleton *skel, Anim *anim, AnimClip *clip, const int &frame, int *data, FramePair *layers,
                                 float blend, char *flags, float (*mats)[16])
{
    Pose *pose;
    if (!data[0] && !data[1] && !flags)
        pose = FindClipPose(clip, frame);
    else
        pose = FindAnimPose(anim, frame);
    if (!pose) {
        if (!data[0] && !data[1] && !flags)
            pose = NewClipPose(clip, frame, g_time);
        else
            pose = NewAnimPose(anim, frame, g_time);
        _func_0013AF70(D_0032615C);
        anim_blend_skin_matrices(skel, clip->data, frame, data, layers, blend, flags, mats, pose->buffer);
        _func_0013AF50(D_0032615C);
    }
    _func_0011C3E0(pose);
    list_push_front(D_00326178, pose, pose);
    return pose->buffer;
}

static __forceinline Pose *UsePose(Skeleton *skel, Anim *anim, AnimClip *clip, const int &frame, int *data, FramePair *layers,
                                   float blend, char *flags, float (*mats)[16])
{
    Pose *pose;
    if (!data[0] && !data[1] && !flags)
        pose = FindClipPose(clip, frame);
    else
        pose = FindAnimPose(anim, frame);
    if (!pose) {
        if (!data[0] && !data[1] && !flags)
            pose = NewClipPose(clip, frame, g_time);
        else
            pose = NewAnimPose(anim, frame, g_time);
        _func_0013AF70(D_0032615C);
        anim_blend_skin_matrices(skel, clip->data, frame, data, layers, blend, flags, mats, pose->buffer);
        _func_0013AF50(D_0032615C);
    }
    _func_0011C3E0(pose);
    list_push_front(D_00326178, pose, pose);
    return pose;
}

static __forceinline Pose *UsePose(Skeleton *skel, Anim *anim, AnimClip *clip, const int &frame, volatile int *data,
                                   FramePair *layers, float blend, char *flags, float (*mats)[16])
{
    Pose *pose;
    PoseLink *link;
    if (!data[0] && !data[1] && !flags) {
        for (link = clip->poses.first; link; link = link->next) {
            pose = link->obj;
            if (pose->frame == frame)
                goto found;
        }
        goto create;
    }
    pose = FindAnimPose(anim, frame);
found:
    if (!pose) {
        if (!data[0] && !data[1] && !flags)
        create:
            pose = NewClipPose(clip, frame, g_time);
        else
            pose = NewAnimPose(anim, frame, g_time);
        _func_0013AF70(D_0032615C);
        anim_blend_skin_matrices(skel, clip->data, frame, (int *)data, layers, blend, flags, mats, pose->buffer);
        _func_0013AF50(D_0032615C);
    }
    _func_0011C3E0(pose);
    list_push_front(D_00326178, pose, pose);
    return pose;
}

static __forceinline int GetPose(Skeleton *skel, Anim *anim, AnimClip *clip, const FramePair &pair, int which, int *data,
                                 FramePair *layers, float blend, char *flags, float (*mats)[16])
{
    int frame = pair.frame[which];
    Pose *pose = 0;
    if (!data[0] && !data[1] && !flags) {
        for (PoseLink *link = clip->poses.first; link; link = link->next) {
            if (link->obj->frame == frame) {
                pose = link->obj;
                break;
            }
        }
    } else {
        for (PoseLink *link = anim->poses.first; link; link = link->next) {
            if (link->obj->frame == frame && link->obj->time == g_time) {
                pose = link->obj;
                break;
            }
        }
    }
    if (!pose) {
        if (!data[0] && !data[1] && !flags)
            pose = NewClipPose(clip, frame, g_time);
        else
            pose = NewAnimPose(anim, frame, g_time);
        _func_0013AF70(D_0032615C);
        anim_blend_skin_matrices(skel, clip->data, pair.frame[which], data, layers, blend, flags, mats, pose->buffer);
        _func_0013AF50(D_0032615C);
    }
    _func_0011C3E0(pose);
    list_push_front(D_00326178, pose, pose);
    return pose->buffer;
}

void func_001144B0(Animator *self, Skeleton *skel, struct BlendOut *out)
{
    float remain = 1.0f;
    unsigned int n = 0;
    char *flags = 0;
    unsigned int i;
    unsigned int k;
    float blend;
    Anim *anim;
    float total;
    float sum;
    volatile int data[2];
    FramePair layers[2];
    char set[64];
    __declspec(align(16)) float mats[64][16];

    if (self->overrides) {
        for (i = 0; i < skel->count; i++) {
            BoneOverride *bone = &self->overrides[i];
            if (bone->disabled) {
                set[i] = 0;
            } else {
                set[i] = 0;
                if (bone->stamp != D_00329238)
                    MatrixStore(mats[i], bone->mats[bone->current]);
                else
                    _func_0012FA20(mats[i], bone->mats[1 - bone->current], 1.0f - D_00329234,
                                   bone->mats[bone->current], D_00329234);
                set[i] = 1;
                flags = set;
            }
        }
    }
    blend = 0.0f;
    {
        float fadeOut[2];
        float fadeIn[2];
        AnimClip *clips[2];
        fadeIn[0] = 0.0f;
        fadeIn[1] = 0.0f;
        fadeOut[0] = 0.0f;
        fadeOut[1] = 0.0f;
        for (k = 0; k < 2; k++) {
            anim = self->layers[k];
            if (anim) {
                fadeIn[k] = g_time - anim->fadeStart;
                if (fadeIn[k] < 0.0f) {
                    fadeIn[k] = 0.0f;
                } else {
                    fadeIn[k] /= _func_00131210(anim->fadeLength);
                    fadeIn[k] = _func_00131290(fadeIn[k], 0.0f, 1.0f);
                }
                if (anim->mode != 2 && anim->mode != 5) {
                    fadeOut[k] = (float)(anim->end - anim->start) * (1.0f / anim->rate) + anim->startTime - g_time;
                    if (fadeOut[k] < 0.0f) {
                        fadeOut[k] = 0.0f;
                    } else {
                        fadeOut[k] /= _func_00131210(anim->fadeLength);
                        fadeOut[k] = _func_00131290(fadeOut[k], 0.0f, 1.0f);
                    }
                } else {
                    fadeOut[k] = 1.0f;
                }
                if (self->layers[0] && self->layers[1]) {
                    blend = g_time - self->fadeStart;
                    if (blend > 0.0f) {
                        blend /= _func_00131210(anim->fadeLength);
                        blend = _func_00131290(blend, 0.0f, 1.0f);
                        if (blend == 1.0f) {
                            self->layers[1] = 0;
                            fadeIn[1] = 0.0f;
                            fadeOut[1] = 0.0f;
                        }
                    } else {
                        blend = 0.0f;
                    }
                }
                float weight = fadeIn[k] * fadeOut[k];
                if (weight > 0.0f) {
                    AnimClip *clip = _func_0011BDD0(anim->handle, 0);
                    int d = clip->data;
                    clips[k] = clip;
                    data[k] = d;
                    _func_00116490(anim, 10000000, &layers[k]);
                    layers[k].weight[0] *= weight;
                    layers[k].weight[1] *= weight;
                } else {
                    data[k] = 0;
                }
            } else {
                data[k] = 0;
            }
        }
    }
    total = 0.0f;
    for (AnimLink *link = self->first; link != (AnimLink *)&self->end; link = link->next) {
        if (n >= 8)
            break;
        FramePair pair;
        anim = link->obj;
        AnimClip *clip = _func_0011BDD0(anim->handle, 0);
        if (!clip)
            continue;
        if (clip->flags & 2) {
            anim->handle->refs--;
            continue;
        }
        _func_00116490(anim, clip->frames, &pair);
        _func_0013AF50(D_0032615C);
        out->ofs[n] = UsePose(skel, anim, clip, pair.frame[0], data, layers, blend, flags, mats)->buffer;
        Pose *pose = UsePose(skel, anim, clip, pair.frame[1], data, layers, blend, flags, mats);
        _func_0013AF70(D_0032615C);
        out->ofs[n + 1] = pose->buffer;
        *(int *)&out->w[n] = *(int *)&pair.weight[0];
        *(int *)&out->w[n + 1] = *(int *)&pair.weight[1];
        if (anim->fadeLength < 0.0f) {
            float f = -anim->fadeLength;
            if (f > remain)
                f = remain;
            float a = pair.weight[0] * f;
            out->w[n] = a;
            float b = pair.weight[1] * f;
            out->w[n + 1] = b;
            total += a + b;
            n += 2;
            remain -= f;
        } else {
            float f = g_time - anim->fadeStart;
            if (f >= anim->fadeLength) {
                n += 2;
                out->w[n - 2] *= remain;
                out->w[n - 1] *= remain;
                total += out->w[n - 2] + out->w[n - 1];
                anim->handle->refs--;
                break;
            }
            f /= anim->fadeLength;
            float a = pair.weight[0] * f * remain;
            out->w[n] = a;
            float b = *(volatile float *)&pair.weight[1] * f * remain;
            out->w[n + 1] = b;
            total += a + b;
            n += 2;
            remain *= 1.0f - f;
        }
        anim->handle->refs--;
    }
    if (total == 0.0f) {
        out->w[0] = 1.0f;
    } else {
        for (unsigned int j = 0; j < n; j++)
            out->w[j] *= 1.0f / total;
    }
    if (data[0])
        self->layers[0]->handle->refs--;
    if (data[1])
        self->layers[1]->handle->refs--;
    sum = 0.0f;
    for (unsigned int j = 0; j < n; j++)
        sum += out->w[j];
    if (sum != 0.0f) {
        for (unsigned int j = 0; j < n; j++)
            out->w[j] *= 1.0f / sum;
    } else {
        out->w[0] = 1.0f;
    }
    out->n = n;
}

// Blends the bone matrices of a skin into 4x4 matrices, one per bone (`dst` is 16 floats each):
// for bone `idx`, or for every bone when idx is 0xffffffff. Each matrix is the weighted sum of
// up to eight 3x4 bone matrices; a bone with no influence gets the identity.
void func_00114E80(int mesh, int skin, float *dst, unsigned int idx)
{
    int func_001144B0(...);
    int func_0012F120(...);
    struct { int ofs[8]; float w[8]; unsigned int n; } influence;
    unsigned int start, end, bone, j;
    float *src;
    func_001144B0(mesh, skin, &influence);
    if (idx != 0xffffffff) {
        start = idx;
        end = idx + 1;
        dst += idx * 0x10;
    } else {
        start = 0;
        end = *(unsigned int *)(skin + 4);
    }
    if (influence.n > 0) {
        for (bone = start; bone < end; bone++, dst += 0x10) {
            src = (float *)(influence.ofs[0] + bone * 0x30);
            dst[0] = influence.w[0] * src[0];
            dst[1] = influence.w[0] * src[1];
            dst[2] = influence.w[0] * src[2];
            dst[4] = influence.w[0] * src[4];
            dst[5] = influence.w[0] * src[5];
            dst[6] = influence.w[0] * src[6];
            dst[8] = influence.w[0] * src[8];
            dst[9] = influence.w[0] * src[9];
            dst[10] = influence.w[0] * src[10];
            dst[12] = influence.w[0] * src[3];
            dst[13] = influence.w[0] * src[7];
            dst[14] = influence.w[0] * src[11];
            dst[3] = 0.0f;
            dst[7] = 0.0f;
            dst[11] = 0.0f;
            dst[15] = 1.0f;
            for (j = 1; j < influence.n; j++) {
                float *s = (float *)(influence.ofs[j] + bone * 0x30);
                float f = influence.w[j];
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
        for (bone = start; bone < end; bone++, dst += 0x10) {
            func_0012F120(dst);
        }
    }
}

unsigned char func_00115060(int param_1, int param_2)
{
  int func_0011BDD0(int,int);
  int func_001144B0(...);
  int skin_blend_matrices(...);
  int buf[17];
  int obj = func_0011BDD0(*(int *)(param_1 + 0x1c), 0);
  if (obj) {
    func_001144B0(param_1, obj, buf);
    --*(short *)(*(int *)(param_1 + 0x1c) + 0x2a);
    skin_blend_matrices(*(int *)(param_2 + 0xf4), buf, *(int *)(obj + 4), buf + 8, buf[16]);
    for (int *n = *(int **)(param_1 + 0x30); n; n = (int *)*n) {
      int *cb = (int *)n[2];
      if (!*(char *)(cb + 5))
        ((void (*)(int, int))cb[0])(cb[1], *(int *)(param_2 + 0xf4));
    }
    return 1;
  }
  return 0;
}

unsigned int func_00115100(int a,int b){int func_0011BDD0(int,int);int stricmp_ci(int,int);int r=func_0011BDD0(*(int*)(a+0x1c),1);if(r){unsigned int i;for(i=0;i<*(unsigned int*)(r+4);i++)if(!stricmp_ci(*(int*)(r+8)+i*0xf0,b))break;--*(short*)(*(int*)(a+0x1c)+0x2a);if(i<*(unsigned int*)(r+4))return i;}return 0xffffffff;}

void func_00115170(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int func_0012F250(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);func_0012F250(c,*(int*)(r+8)+b*0xf0+0x30,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_001151F0(int a,int b,int c){int func_0011BDD0(int,int);int func_00114E80(...);int MatrixStore(...);int func_0012F120(int);__declspec(align(16)) char x[0x1000];int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){func_00114E80(a,r,x,b);MatrixStore(c,x+b*0x40);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

void func_00115260(int a,int b,int c){int func_0011BDD0(int,int);int MatrixStore(...);int func_0012F120(int);int r=func_0011BDD0(*(int*)(a+0x1c),0);if(r){MatrixStore(c,*(int*)(r+8)+b*0xf0+0x30);--*(short*)(*(int*)(a+0x1c)+0x2a);}else func_0012F120(c);}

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

void func_00115460(int p){int heap_free(...);void func_0011BAE0(int),func_0011B990(int);if(*(int*)(p+0x20))heap_free(*(int*)(p+0x20));if(*(unsigned char*)(p+2)&1)return func_0011BAE0(*(int*)(p+0x1c));return func_0011B990(*(int*)(p+0x1c));}

