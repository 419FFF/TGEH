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
// Reads a key/value text file: each line is "key<whitespace>value", lines starting with ';' are
// comments. Copies the keys and values into one table (count, key/value pointer arrays and pooled
// strings) and links it into g_key_value_list. Returns the table.
int load_key_value_file(int name)
{
    extern int g_key_value_list;
    typedef struct { int pad[3]; unsigned int count; char **keys; char **vals; char *keyData; char *valData; } Table;
    int func_00116A90(...);
    int func_00117100(...);
    int file_open(...);
    char file_at_end(...);
    int file_read(...);
    int file_close(...);
    int func_00117130(...);
    int heap_realloc(...);
    int heap_free(...);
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
    int file;
    func_00117100();
    file = file_open(name, 0);
    while (!file_at_end(file)) {
        int i = 0;
        while (!file_at_end(file)) {
            file_read(file, &line[i], 1);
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
                keys = (char *)heap_realloc(keys, strlen(key) + koff + 1, 1, 1);
                strcpy(keys + koff, key);
                koff += strlen(key) + 1;
                vals = (char *)heap_realloc(vals, strlen(val) + voff + 1, 1, 1);
                strcpy(vals + voff, val);
                voff += strlen(val) + 1;
                res->count++;
            }
        }
    }
    file_close(file);
    func_00117130();
    res->keys = (char **)func_00116A90(res->count * 4, 1, 1);
    res->vals = (char **)func_00116A90(res->count * 4, 0x20, 1);
    res->valData = (char *)func_00116A90(voff, 1, 1);
    memcpy(res->valData, vals, voff);
    res->keyData = (char *)func_00116A90(koff, 1, 1);
    memcpy(res->keyData, keys, koff);
    heap_free(keys);
    heap_free(vals);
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
