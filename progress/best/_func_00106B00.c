/* _func_00106B00: the closest attempt so far, 99.3% match, by claude-fable-5-2-low-1; it belongs in src/auto/text_00106B00.cpp */

void _func_00106B00(char *s)
{
  int _func_00131C80(char *, int);
  void _func_00131D60(int, void *, int);
  void _func_00131D10(int);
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
  file = _func_00131C80((char *)path, 0);
  _func_00131D60(file, &hdr, 0x104);
  SW32(hdr.count);
  D_0032511C = hdr.count;
  D_00325120 = (void **)_func_00116A90(hdr.count * 4, 1, 1);
  for (i = 0; i != hdr.count; i++) {
    _func_00131D60(file, &rec, 0x160);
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
    _func_00131D60(file, p->data8, p->height * p->width);
    p->data16 = (unsigned short *)_func_00116A90(p->height * p->width * 2, 1, 1);
    _func_00131D60(file, p->data16, p->height * p->width * 2);
    for (j = 0; j < p->height * p->width; j++) {
      unsigned char *b = (unsigned char *)&p->data16[j];
      *(unsigned short *)b = (b[1] << 8) | b[0];
    }
    p->numLinks = rec.numLinks;
    if (rec.numLinks) {
      p->links = (int *)_func_00116A90(rec.numLinks * 4, 1, 1);
      _func_00131D60(file, p->links, rec.numLinks * 4);
    } else {
      p->links = 0;
    }
  }
  _func_00131D10(file);
  for (i = 0; i != hdr.count; i++) {
    p = (Tex *)D_00325120[i];
    for (j = 0; j < p->numLinks; j++) {
      SW32(p->links[j]);
      p->links[j] = (int)D_00325120[p->links[j]];
    }
  }
  _func_0006F6C0(s);
}
