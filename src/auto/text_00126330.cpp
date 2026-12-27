/* 15 functions from 0x00126330 to 0x00127306, found by Ghidra. */
#include "common.h"
static inline int slen_00127200(const char* s) { const char* t = s + 1; char c; do { c = *s++; } while (c != 0); return (int)(s - t); }
#include "ghidra.h"
#include "string.h"
struct S36_00126EC0 { int v[9]; };
struct Hdr_00126EC0 { int idlen, f1, f2, f3, f4, depth, f6, f7, w, h, bpp, f11; };

extern "C" unsigned int __cdecl strlen(const char *);
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned int);
#pragma intrinsic(strlen, strcpy, memcpy)
int load_key_value_file(int name)
{
    extern int g_key_value_list;
    typedef struct { int pad[3]; unsigned int count; char **keys; char **vals; char *keyData; char *valData; } Table;
    int func_00116A90(...);
    int func_00117100(...);
    int func_00131C80(...);
    char func_00131FD0(...);
    int func_00131D60(...);
    int func_00131D10(...);
    int func_00117130(...);
    int func_00116E50(...);
    int func_00116FB0(...);
    int list_push_front(...);
    char line[0x1000];
    char key[0x1000];
    char val[0x1000];
    char *keys = 0;
    char *vals = 0;
    Table *res = (Table *)func_00116A90(0x20, 1, 1);
    int koff = 0;
    int voff = 0;
    unsigned int len;
    int f;
    func_00117100();
    f = func_00131C80(name, 0);
    while (!func_00131FD0(f)) {
        int i = 0;
        while (!func_00131FD0(f)) {
            func_00131D60(f, &line[i], 1);
            if (line[i] == '\r') {
                line[i] = 0;
                break;
            }
            if (line[i] != '\n')
                i++;
            line[i] = 0;
        }
        if (line[0] != ';') {
            unsigned int n = 0;
            len = strlen(line);
            while (n < strlen(line)) {
                if (line[n] == ' ' || line[n] == '\t')
                    break;
                key[n] = line[n];
                n++;
            }
            key[n] = 0;
            while (n < strlen(line)) {
                if (line[n] != ' ' && line[n] != '\t')
                    break;
                n++;
            }
            strcpy(val, line + n);
            if ((len = strlen(key)) != 0 || (len = strlen(val)) != 0) {
                keys = (char *)func_00116E50(keys, strlen(key) + koff + 1, 1, 1);
                strcpy(keys + koff, key);
                koff += strlen(key) + 1;
                vals = (char *)func_00116E50(vals, strlen(val) + voff + 1, 1, 1);
                strcpy(vals + voff, val);
                voff += strlen(val) + 1;
                res->count++;
            }
        }
    }
    func_00131D10(f);
    func_00117130();
    res->keys = (char **)func_00116A90(res->count * 4, 1, 1);
    res->vals = (char **)func_00116A90(res->count * 4, 0x20, 1);
    res->valData = (char *)func_00116A90(voff, 1, 1);
    memcpy(res->valData, vals, voff);
    res->keyData = (char *)func_00116A90(koff, 1, 1);
    memcpy(res->keyData, keys, koff);
    func_00116FB0(keys);
    func_00116FB0(vals);
    unsigned int i;
    int ko = 0, vo = 0;
    for (i = 0; i < res->count; i++) {
        res->keys[i] = res->keyData + ko;
        ko += strlen(res->keys[i]) + 1;
        res->vals[i] = res->valData + vo;
        vo += strlen(res->vals[i]) + 1;
    }
    list_push_front(&g_key_value_list, res, res);
    return (int)res;
}
