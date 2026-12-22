/* _func_001144B0: the closest attempt so far, 64.9% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_001144B0.cpp */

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
