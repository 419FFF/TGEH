/* _func_00073DD0: the closest attempt so far, 72.9% match, by codex-gpt-6-luna-medium-6; it belongs in src/auto/text_000737F0.cpp */

void func_00073DD0(void) {
 extern int D_002FA574,D_002FA544,D_002FA380[];
 extern unsigned char D_002FA3D8[], D_002FA4F8[];
 extern float D_001D2E24,D_001D2A24,D_001D27B0,D_001E3EF8,D_001D6018,D_001D3E00;
 struct Entry { char *text; int unk; void (*callback)(int); };
 int *out=(int*)D_002FA3D8; int i=0, offset=0;
 D_002FA574=0;
 do {
   struct Entry *entry=(struct Entry *)(*(int *)(D_002FA380+D_002FA544)+offset);
   if (entry->text && entry->text[0]=='-') return;
   out[0]=0x436b0000; out[1]=0x44750000; out[6]=0; out[7]=0; out[8]=0;
   *(float*)(out+3)=(float)((longdouble)i*D_001D2E24+D_001D2A24);
   *(float*)(out+4)=(float)((longdouble)D_001D27B0/D_001E3EF8*D_001D6018);
   { longdouble t=(longdouble)D_001D27B0/D_001E3EF8*D_001D6018; *(float*)(out+5)=(float)(((longdouble)D_001D27B0-t*t)*D_001D3E00); }
   if(entry->callback) entry->callback(-1);
   ++i; out+=9; offset+=0xc;
 } while ((unsigned char*)out < D_002FA4F8);
}
