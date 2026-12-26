/* _func_001144B0: the closest attempt so far, 87.9% match, by claude-opus-5-6-low-3; it belongs in src/auto/text_001144B0.cpp */

void func_001144B0(Animator *self, Skeleton *skel, struct BlendOut *out)
{
    float remain = 1.0f;
    unsigned int n = 0;
    char *flags = 0;
    unsigned int i;
    unsigned int k;
    float blend;
    float total;
    float sum;
    int data[2];
    FramePair layers[2];
    char set[64];
    __declspec(align(16)) float mats[64][16];

    if (self->overrides) {
        for (i = 0; i < skel->count; i++) {
            BoneOverride *bone = &self->overrides[i];
            char disabled = bone->disabled;
            set[i] = 0;
            if (!disabled) {
                if (bone->stamp != D_00329238)
                    _func_00011CB0(mats[i], bone->mats[bone->current]);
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
            Anim *anim = self->layers[k];
            if (anim) {
                fadeIn[k] = D_0032923C - anim->fadeStart;
                if (fadeIn[k] < 0.0f) {
                    fadeIn[k] = 0.0f;
                } else {
                    fadeIn[k] /= _func_00131210(anim->fadeLength);
                    fadeIn[k] = _func_00131290(fadeIn[k], 0.0f, 1.0f);
                }
                if (anim->mode != 2 && anim->mode != 5) {
                    fadeOut[k] = (float)(anim->end - anim->start) * (1.0f / anim->rate) + anim->startTime - D_0032923C;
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
                    blend = D_0032923C - self->fadeStart;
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
                    data[k] = clip->data;
                    clips[k] = clip;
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
    float *w1 = &out->w[1];
    float *w0 = &out->w[0];
    for (AnimLink *link = self->first; link != (AnimLink *)&self->end; link = link->next) {
        if (n >= 8)
            break;
        FramePair pair;
        Anim *anim = link->obj;
        AnimClip *clip = _func_0011BDD0(anim->handle, 0);
        if (!clip)
            continue;
        if (clip->flags & 2) {
            anim->handle->refs--;
            continue;
        }
        _func_00116490(anim, clip->frames, &pair);
        _func_0013AF50(D_0032615C);
        out->ofs[n] = GetPose(skel, anim, clip, pair.frame[0], data, layers, blend, flags, mats);
        out->ofs[n + 1] = GetPose(skel, anim, clip, pair.frame[1], data, layers, blend, flags, mats);
        _func_0013AF70(D_0032615C);
        *(int *)w0 = *(int *)&pair.weight[0];
        *(int *)w1 = *(int *)&pair.weight[1];
        if (anim->fadeLength < 0.0f) {
            float f = -anim->fadeLength;
            if (f > remain)
                f = remain;
            float a = pair.weight[0] * f;
            *w0 = a;
            float b = pair.weight[1] * f;
            *w1 = b;
            total += a + b;
            remain -= f;
        } else {
            float f = D_0032923C - anim->fadeStart;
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
            *w0 = a;
            float b = pair.weight[1] * f * remain;
            *w1 = b;
            total += a + b;
            remain *= 1.0f - f;
        }
        w0 += 2;
        n += 2;
        w1 += 2;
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
