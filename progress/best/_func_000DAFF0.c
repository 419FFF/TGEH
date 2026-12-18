/* _func_000DAFF0: the closest attempt so far, 77.7% match, by codex-gpt-6-luna-medium-10; it belongs in src/auto/text_000DA370.cpp */

void func_000DAFF0(void) {
 int func_0012F120(...); int func_00011CB0(...); int func_0012E760(...); int func_0012F7A0(...); int func_00011E30(...); int func_001105E0(...);
 extern int D_0031E514,D_00313B60; extern float D_001D3AE4;
 char local_50[0x4c], local_90[0x30]; float local_ac[3]; float local_9c[3];
 int self=D_0031E514;
 func_0012F120(local_50);
 func_00011CB0(local_90,self+0x20);
 func_0012E760(local_ac);
 ((int *)local_ac)[1]=0x430c0000;
 func_0012F7A0(local_ac,local_90);
 ((int *)local_50)[0x18/4]=((int *)local_ac)[0];
 ((int *)local_50)[0x1c/4]=((int *)local_ac)[1];
 ((int *)local_50)[0x20/4]=((int *)local_ac)[2];
 local_9c[0]=*(float *)(*(int *)(self+0x14)+0x18)+D_001D3AE4;
 local_9c[1]=1.5707964f; local_9c[2]=1.5707964f;
 func_00011E30(local_90,local_50,local_9c);
 func_001105E0(D_00313B60,local_50,1);
}
