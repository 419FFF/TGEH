/* _func_000C4600: the closest attempt so far, 85.5% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000C3BE0.cpp */

void func_000C4600(void)
{
  extern char D_00315454, D_00315714;
  extern int D_00315450, D_00315458, D_0031545C, D_00315460, D_0031546C, D_00315474;
  extern float D_00315464, D_00315468, D_00315478;
  extern float D_00314F80, D_00314F84, D_00314F88, D_00314F60, D_00314F64, D_00314F68;
  extern float D_001D4F28, D_001D3418, D_001D27B0, D_001D9CD0, D_001D27F8;
  extern int D_00315CCC;
  double func_00131230(float);
  double func_00131250(float);
  double func_00131760(void);
  int func_0012F120(void *);
  int func_0012FE20(void *, int, int, int);
  int func_001105E0(int, void *, int);
  int func_00110330(int, int);
  int func_00110000(int);
  int func_00103990(int, int);
  __declspec(align(16)) struct {
    char pad[0x30];
    int x;
    int y;
    int z;
  } buf;
  int n, i;
  char *p;
  float f, x;
  double y, k;

  for (n = 0; n < 8; n++) {
    i = 0;
    p = &D_00315454;
    do {
      if (*p == 0) {
        i *= 0x2c;
        f = (float)n * D_001D4F28;
        *(int *)((char *)&D_00315458 + i) = *(int *)&D_00314F80;
        *(int *)((char *)&D_0031545C + i) = *(int *)&D_00314F84;
        *(int *)((char *)&D_00315460 + i) = *(int *)&D_00314F88;
        x = (float)(func_00131230(f) * D_001D3418 + D_00314F60 - D_00314F80);
        y = func_00131250(f) * D_001D3418 + D_00314F64 - D_00314F84;
        k = D_001D27B0 / (D_00314F68 - D_00314F88);
        *(int *)((char *)&D_0031546C + i) = 0xc4fa0000;
        *((char *)&D_00315454 + i) = 1;
        *(int *)((char *)&D_00315474 + i) = 0;
        *(float *)((char *)&D_00315464 + i) = (float)(x * k * D_001D9CD0);
        *(float *)((char *)&D_00315468 + i) = (float)(y * k * D_001D9CD0);
        *(float *)((char *)&D_00315478 + i) = (float)(func_00131760() * D_001D27F8 - D_001D3418);
        func_0012F120(&buf);
        func_0012FE20(&buf, 0, 0, 0);
        buf.x = *(int *)((char *)&D_00315458 + i);
        buf.y = *(int *)((char *)&D_0031545C + i);
        buf.z = *(int *)((char *)&D_00315460 + i);
        func_001105E0(*(int *)(*(int *)((char *)&D_00315450 + i) + 0x2c), &buf, 0);
        func_00110330(*(int *)(*(int *)((char *)&D_00315450 + i) + 0x2c), 1);
        func_00110000(*(int *)(*(int *)((char *)&D_00315450 + i) + 0x2c));
        func_00103990(D_00315CCC, 0);
        break;
      }
      p += 0x2c;
      i++;
    } while ((int)p < (int)&D_00315714);
  }
}
