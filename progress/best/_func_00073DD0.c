/* _func_00073DD0: the closest attempt so far, 92.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000737F0.cpp */

void func_00073DD0(void) {
 extern int D_002FA574,D_002FA544,D_002FA380[]; extern unsigned char D_002FA3D8[];
 extern float D_001D2E24,D_001D2A24,D_001D27B0,D_001E3EF8,D_001D6018,D_001D3E00;
 MenuMotion737 *m = (MenuMotion737 *)D_002FA3D8;
 int i;
 D_002FA574 = 0;
 for (i = 0; i < 8; i++) {
   MenuEntry737 *entry = (MenuEntry737 *)D_002FA380[D_002FA544] + i;
   float t, u;
   if (entry->text && entry->text[0] == '-') return;
   m[i].y = 980.0f; m[i].x = 235.0f;
   m[i].d = 0.0f; m[i].active = 0; m[i].enabled = 0;
   m[i].a = i * D_001D2E24 + D_001D2A24;
   t = D_001D27B0 / D_001E3EF8 * D_001D6018;
   m[i].b = t;
   u = D_001D27B0 - t;
   m[i].c = (D_001D27B0 - u * u) * D_001D3E00;
   if (entry->callback) entry->callback(-1);
 }
}
