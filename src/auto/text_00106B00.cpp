/* 9 functions from 0x00106B00 to 0x00107718, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
#include <string.h>

/* little-endian load of a 32-bit value in place */
__declspec(align(16)) struct TexRec {
  int name[0x40];
  int m[16];
  int height;
  int width;
  int scale;
  int unk_14c;
  int unk_150;
  int numLinks;
  int pad[2];
};

struct TexHdr {
  int name[0x40];
  unsigned int count;
};

struct Tex {
  char name[0x68];
  int width;
  int height;
  int unk_70;
  float scale;
  int unk_78[2];
  int m[16];
  unsigned short *data16;
  unsigned char *data8;
  int unk_c8[5];
  float unk_dc;
  float unk_e0;
  float unk_e4;
  float unk_e8;
  float unk_ec;
  float unk_f0;
  int numLinks;
  int *links;
  int unk_fc;
};


#define SW32(x) ((x) = (((((((unsigned char *)&(x))[3] << 8) | ((unsigned char *)&(x))[2]) << 8) | ((unsigned char *)&(x))[1]) << 8) | ((unsigned char *)&(x))[0])

void _func_00106B00(char *s)
{
  int file_open(char *, int);
  void file_read(int, void *, int);
  void file_close(int);
  void *_func_00116A90(int, int, int);
  void _func_0006F6C0(char *);
  extern unsigned int D_0032511C;
  extern void **D_00325120;
  extern int D_0032513C;
  __declspec(align(16)) struct TexRec {
    int name[0x40];
    int m[16];
    int height;
    int width;
    int scale;
    int unk_14c;
    int unk_150;
    int numLinks;
    int pad[2];
  };
  struct TexHdr {
    int name[0x40];
    unsigned int count;
  };
  struct Tex {
    char name[0x68];
    int width;
    int height;
    int unk_70;
    float scale;
    int unk_78[2];
    int m[16];
    unsigned short *data16;
    unsigned char *data8;
    int unk_c8[5];
    float unk_dc;
    float unk_e0;
    float unk_e4;
    float unk_e8;
    float unk_ec;
    float unk_f0;
    int numLinks;
    int *links;
    int unk_fc;
  };
  int path[0x40];
  TexHdr hdr;
  TexRec rec;
  int file;
  unsigned int i;
  int j;
  Tex *p;
  float w, h, inv;

  strcpy((char *)path, s);
  strcat((char *)path, ".tpl");
  file = file_open((char *)path, 0);
  file_read(file, &hdr, 0x104);
  SW32(hdr.count);
  D_0032511C = hdr.count;
  D_00325120 = (void **)_func_00116A90(hdr.count * 4, 1, 1);
  for (i = 0; i != hdr.count; i++) {
    file_read(file, &rec, 0x160);
    SW32(rec.height);
    SW32(rec.width);
    SW32(rec.m[0]);
    SW32(rec.m[1]);
    SW32(rec.m[2]);
    SW32(rec.m[3]);
    SW32(rec.m[4]);
    SW32(rec.m[5]);
    SW32(rec.m[6]);
    SW32(rec.m[7]);
    SW32(rec.m[8]);
    SW32(rec.m[9]);
    SW32(rec.m[10]);
    SW32(rec.m[11]);
    SW32(rec.m[12]);
    SW32(rec.m[13]);
    SW32(rec.m[14]);
    SW32(rec.m[15]);
    SW32(rec.scale);
    SW32(rec.unk_14c);
    SW32(rec.unk_150);
    SW32(rec.numLinks);
    D_0032513C += rec.unk_150 * 2;
    p = (Tex *)_func_00116A90(0x100, 1, 1);
    D_00325120[i] = p;
    p->height = rec.height;
    p->width = rec.width;
    *(int *)&p->scale = rec.scale;
    { int *d = p->m; int *sr = rec.m; d[0] = sr[0]; d[1] = sr[1]; d[2] = sr[2]; d[3] = sr[3]; d[4] = sr[4]; d[5] = sr[5]; d[6] = sr[6]; d[7] = sr[7]; d[8] = sr[8]; d[9] = sr[9]; d[10] = sr[10]; d[11] = sr[11]; d[12] = sr[12]; d[13] = sr[13]; d[14] = sr[14]; d[15] = sr[15]; }
    p->unk_dc = p->scale;
    w = (float)p->width;
    p->unk_e0 = (w + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[12];
    h = (float)p->height;
    p->unk_e4 = (h + 1.0f) * p->unk_dc * 0.5f + *(float *)&p->m[14];
    inv = 1.0f / p->scale;
    p->unk_e8 = inv;
    p->unk_ec = (w - 0.5f) * 0.5f - inv * *(float *)&p->m[12];
    p->unk_f0 = (h - 0.5f) * 0.5f - inv * *(float *)&p->m[14];
    strcpy(p->name, (char *)rec.name);
    p->data8 = (unsigned char *)_func_00116A90(p->height * p->width, 1, 1);
    file_read(file, p->data8, p->height * p->width);
    p->data16 = (unsigned short *)_func_00116A90(p->height * p->width * 2, 1, 1);
    file_read(file, p->data16, p->height * p->width * 2);
    for (j = 0; j < p->height * p->width; j++) {
      unsigned char *b = (unsigned char *)&p->data16[j];
      *(unsigned short *)b = (b[1] << 8) | b[0];
    }
    p->numLinks = rec.numLinks;
    if (rec.numLinks) {
      p->links = (int *)_func_00116A90(rec.numLinks * 4, 1, 1);
      file_read(file, p->links, rec.numLinks * 4);
    } else {
      p->links = 0;
    }
  }
  file_close(file);
  for (i = 0; i != hdr.count; i++) {
    p = (Tex *)D_00325120[i];
    for (j = 0; j < p->numLinks; j++) {
      SW32(p->links[j]);
      p->links[j] = (int)D_00325120[p->links[j]];
    }
  }
  _func_0006F6C0(s);
}

void func_001073A0(void) {
    extern int D_003251FC;
    extern int D_003251D0;
    D_003251FC = 0;
    D_003251D0 = 0;
}

int _func_001073B0(void){extern int D_003251FC,D_003251D0;int heap_realloc(...);D_003251D0=heap_realloc(D_003251D0,(D_003251FC*3+3)*16,1,1);D_003251FC++;return D_003251D0+D_003251FC*0x30-0x30;}

void func_001073F0(char *param_1, undefined4 *param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

void _func_00107410(int p,int *q){int stricmp_ci(...);int str_to_int(...);extern char D_001D8750,D_001D8748,D_001D8734,D_001D8720;int n=str_to_int(*q)-1;if((unsigned int)*(unsigned int*)(p+0x20)<=(unsigned int)n)*(int*)(p+0x20)=n+1;int *out=(int*)(p+0x24+n*4);if(!stricmp_ci(q[1],&D_001D8750)){*out=0;return;}if(!stricmp_ci(q[1],&D_001D8748)){*out=1;return;}if(!stricmp_ci(q[1],&D_001D8734)){*out=2;return;}if(!stricmp_ci(q[1],&D_001D8720))*out=3;}

// Returns 1 if the probe node's origin lies inside the trigger volume of node.
// The volume is described by the shape at node+0x14 (type at +0x44, centre offset at +0x48,
// extents at +0x54..+0x5c, enable flag at +0x60) and is placed by node's transform.
char _func_001074C0(int probe, unsigned int node)
{
  int node_get_front_matrix(int, void *);
  void _func_0012E5F0(void *, unsigned int, int);
  void vec3_sub_out(void *, unsigned int, void *);
  void _func_0012F810(void *, void *, int);
  float vec3_length_sq(void *);
  float fabs_f(float);
  float center[4];
  float rel[4];
  float local[4];
  int shape = *(int *)(node + 0x14);
  if (*(char *)(shape + 0x60)) {
    node_get_front_matrix(*(int *)(*(int *)(node + 0xc) + 0x2c), &node);
    _func_0012E5F0(center, node + 0x30, shape + 0x48);
    center[3] = 1.0f;
    node_get_front_matrix(*(int *)(probe + 0x2c), &node);
    vec3_sub_out(rel, node + 0x30, center);
    _func_0012F810(local, rel, shape);
    switch (*(int *)(shape + 0x44)) {
    case 2: {
      float radius = *(float *)(shape + 0x54);
      if (vec3_length_sq(local) < radius * radius) return 1;
      break; }
    case 3:
      if (fabs_f(local[0]) < *(float *)(shape + 0x54) && fabs_f(local[1]) < *(float *)(shape + 0x58) && fabs_f(local[2]) < *(float *)(shape + 0x5c)) return 1;
      break;
    case 4: {
      float radius = *(float *)(shape + 0x54);
      if (local[0] * local[0] + local[2] * local[2] < radius * radius && fabs_f(local[1]) < *(float *)(shape + 0x58)) return 1;
      break; }
    case 1:
      if (fabs_f(local[0]) < *(float *)(shape + 0x54) && fabs_f(local[2]) < *(float *)(shape + 0x58)) return 1;
      break;
    case 6: {
      float dist_sq = local[0] * local[0] + local[2] * local[2];
      float outer = *(float *)(shape + 0x54);
      if (dist_sq < outer * outer) {
        float inner = *(float *)(shape + 0x5c);
        if (dist_sq >= inner * inner && fabs_f(local[1]) < *(float *)(shape + 0x58)) return 1;
      }
      break; }
    }
  }
  return 0;
}

void func_00107690(void) {
    int func_00029B60(...);
    func_00029B60();
}

unsigned int _func_001076A0(int a,int value){extern int D_003251FC,D_003251D0;int stricmp_ci(...);unsigned int i=0;for(;i<(unsigned)D_003251FC;i++){if(!stricmp_ci(D_003251D0+i*0x30,a)){if(value)*(int*)(D_003251D0+i*0x30+0x2c)=value;return i;}}return 0;}

int _func_00107700(int a,int b){extern int D_003251D0;return *(int*)(D_003251D0+0x24+(b+a*12)*4);}

