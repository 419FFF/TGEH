/* _func_0007C3F0: the closest attempt so far, 73.8% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_0007BDB0.cpp */

void func_0007C3F0(float scale, unsigned int color, int a, int b) {
 extern int D_002FA71C;
 extern unsigned char D_002FA900;
 extern float D_001D290C;
 extern float D_001D6008;
 extern int D_001E4618;
 extern float D_001D27B0;
 if (D_002FA71C < 0x20) {
  char *entry = (char *)&D_002FA900 + D_002FA71C * 0x1c;
  *(float *)(entry+0x0) = (float)((color >> 16) & 0xff) * D_001D6008;
  *(float *)(entry+0x4) = (float)((color >> 8) & 0xff) * D_001D6008;
  *(float *)(entry+0x8) = (float)(color & 0xff) * D_001D6008;
  *(int *)(entry+0x10) = 0x3f800000;
  *(float *)(entry+0xc) = D_001D27B0 / ((float)D_001E4618 * scale);
  *(int *)(entry+0x14) = a;
  *(int *)(entry+0x18) = b;
  D_002FA71C++;
 }
}
