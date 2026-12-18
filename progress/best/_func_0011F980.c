/* _func_0011F980: the closest attempt so far, 82.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0011F5B0.cpp */

unsigned func_0011F980(int param_1, int param_2, unsigned mask, int *out)
{
  extern int D_00328208[];
  extern unsigned D_003291B8;
  extern unsigned D_003268B0;
  extern unsigned D_00329230;
  extern float D_001D27B0;
  extern float D_001DF64C;
  int func_001100A0(...);
  int func_001151F0(...);
  int func_0012F2E0(...);
  int func_0012F730(...);
  float func_0012E7B0(...);
  __m128 dummy = _mm_setzero_ps();
  int d4;
  char vec[16];
  char mat[64];
  Slot80 slots[9];
  float w;
  unsigned pri;
  unsigned count = 0;
  unsigned ncls = 0;
  unsigned i;
  unsigned j;
  int e;
  int type;
  unsigned n;
  unsigned sel;
  int need;
  double dist;

  for (i = 0; i < D_003291B8; i++) {
    e = D_00328208[i];
    if ((*(unsigned *)(e + 0x108) & mask) != 0)
      continue;
    if (*(unsigned char *)(e + 0x20) & 1)
      continue;
    if (*(int *)(e + 0xe4) == 5 || *(int *)(e + 0xe4) == 6)
      continue;
    func_001100A0(e, &d4);
    *(unsigned *)&w = *(unsigned *)(e + 0xfc);
    switch (*(int *)(e + 0xe4)) {
    case 0:
    case 4:
      pri = 3;
      break;
    case 1:
      pri = 2;
      break;
    case 2:
    case 3:
      pri = 1;
      n = *(unsigned *)(e + 0xf8);
      if (n > 0 && n <= 2) {
        if (*(unsigned char *)(param_1 + 0x22) == D_003268B0 && (*(unsigned char *)(param_1 + 0x21) & 8) && *(int *)(param_1 + 0xe4) != 0) {
          func_001151F0(*(int *)(param_1 + 0xe4), 0, mat);
          func_0012F2E0(mat, param_2);
          func_0012F730(vec, param_1, mat);
        } else {
          func_0012F730(vec, param_1, param_2);
        }
        dist = (double)func_0012E7B0(vec, d4 + 0x30) - (double)*(float *)(param_1 + 0xd8);
        if (dist > D_001D27B0) {
          if (*(int *)(e + 0xf8) == 1)
            w = (float)((double)w / dist);
          else
            w = (float)((double)w / (dist * dist));
        }
      }
      break;
    }
    type = *(int *)(e + 0xe4);
    if ((type == 1 || type == 2 || type == 3) && (double)w < D_001DF64C)
      continue;
    sel = 0xffffffff;
    need = 0;
    if (pri > 2) {
      if (count < 9)
        sel = count++;
      else
        need = 1;
    } else {
      if (count < 9 && ncls < D_00329230) {
        sel = count++;
        ncls++;
      } else
        need = 1;
    }
    if (need) {
      for (j = 0; j < count; j++) {
        if (slots[j].pri < pri || (slots[j].pri == pri && (double)slots[j].w < (double)w))
          sel = j;
      }
      if (sel == 0xffffffff)
        continue;
      if (slots[sel].pri < 3)
        ncls--;
      if (pri < 3)
        ncls++;
    }
    if (sel != 0xffffffff) {
      slots[sel].ent = e;
      slots[sel].w = w;
      slots[sel].pri = pri;
      out[sel] = e;
    }
  }
  return count;
}
