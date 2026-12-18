/* _func_000D64F0: the closest attempt so far, 92.9% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000D58C0.cpp */

void func_000D64F0(void) {
 extern int D_0031BAB0,D_0031B9D4,D_00313B60;
 extern float D_001D35FC;
 int func_0012F120(...),func_00011CB0(...),func_0012E760(...),func_0012F7A0(...),func_00011E30(...),func_001105E0(...);
 __declspec(align(16)) unsigned char frame[0xa0];
 func_0012F120(frame+0x60);
 func_00011CB0(frame+0x24,&D_0031BAB0);
 func_0012E760(frame+0x10);
 *(int *)(frame+0x20)=0xc1200000;
 func_0012F7A0(frame+0x30,frame+0x18);
 *(int *)(frame+0x68)=*(int *)(frame+0x1c);
 *(int *)(frame+0x6c)=*(int *)(frame+0x20);
 *(int *)(frame+0x70)=*(int *)(frame+0x24);
 *(float *)(frame+0x34)=*(float *)(D_0031B9D4+0x18)+D_001D35FC;
 *(int *)(frame+0x3c)=0x3fa78d36;
 *(int *)(frame+0x40)=0x3fc90fdb;
 func_00011E30(frame+0x2c,frame+0x7c,frame+0x40);
 func_001105E0(D_00313B60,frame+0x88,1);
}
