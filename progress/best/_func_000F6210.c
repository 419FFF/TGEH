/* _func_000F6210: the closest attempt so far, 97.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_000F5DE0.cpp */

void func_000F6210(int p1)
{
 extern int D_00324924; extern int D_003248C4; extern unsigned int D_003268B0; extern char D_001D2E7C[], D_001DCEA0[];
 int func_0011B4F0(...); int func_0011BDD0(...); int func_00110330(...);
 int stk[100];
 unsigned int n, i;
 int *node;
 D_00324924 = *(int*)(p1+0x2c);
 n = 0;
 for (node = *(int**)(D_00324924+0x28); node != 0; node = (int*)node[3]) {
  int obj = *node;
  int *c = *(int**)(obj+0x28);
  while (c != 0) {
   int v = *c;
   c = (int*)c[3];
   stk[n] = v;
   n++;
  }
  if (func_0011B4F0(*(int*)(obj+0x38), D_001D2E7C) == 0) {
   stk[n] = *node;
   n++;
  }
 }
 i = 0;
 D_003248C4 = 0;
 D_00324924 = 0;
 if (n > 0) {
  do {
   int o = stk[i];
   if (*(unsigned char*)(o+0x22) == D_003268B0) {
    if (func_0011B4F0(*(int*)(o+0x38), D_001DCEA0) == 0) D_003248C4 = o;
    if (func_0011B4F0(*(int*)(o+0x38), D_001D2E7C) == 0) D_00324924 = o;
   }
   i++;
  } while (i < n);
  if (D_00324924 != 0 && D_003248C4 != 0) {
   int *pp = (int*)(D_003248C4 + 0xe0);
   int r = func_0011BDD0(*(int*)(D_003248C4+0xe0), 0);
   if (r != 0) {
    unsigned int k = 0;
    int off = 0;
    *(unsigned short*)(r+6) = *(unsigned short*)(r+4);
    if (*(unsigned short*)(r+4) > 0) {
     do {
      int t = *(int*)(off + 0x28 + *(int*)(r+8));
      if (t != 0) *(int*)(t+0x54) = 0;
      k++;
      off += 0x30;
     } while (k < *(unsigned short*)(r+4));
    }
   }
   *(short*)(*pp + 0x2a) = *(short*)(*pp + 0x2a) - 1;
   func_00110330(D_00324924, 0);
  }
 }
}
