/* _func_0005DDA0: the closest attempt so far, 97.7% match, by claude-opus-5-5-low-3; it belongs in src/auto/text_0005DB00.cpp */

void func_0005DDA0(void) {
 struct V4 { float x, y, z, w; };
 extern float D_002EEF08,D_002EEF10,D_002EEF14; extern float D_002EEE98,D_002EEEA8,D_002EEF0C,D_002EEED0;
 int func_00060B60(...); V4 a, b;
 b.x=D_002EEF08; b.z=D_002EEF10; b.w=D_002EEF14;
 a.x=D_002EEF08; a.z=D_002EEF10; a.w=D_002EEF14;
 b.y=D_002EEEA8+D_002EEE98+10.0f; a.y=D_002EEE98;
 V4 *p=&a;
 func_00060B60(&b,p,p);
 D_002EEED0+=(D_002EEEA8+p->y-D_002EEF0C)*0.01f;
}
