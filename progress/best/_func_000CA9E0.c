/* _func_000CA9E0: the closest attempt so far, 94.6% match, by codex-gpt-6-luna-medium-12; it belongs in src/auto/text_000C9AE0.cpp */

void func_000CA9E0(void) {
 extern undefined4 D_00318D10,D_00318D14,D_00313B60,D_001D9B70,D_001E4A2C,D_001D2A10;
 int func_00110060(...),func_0012F0F0(...),func_0012F7A0(...),func_00011E30(...),func_001105E0(...);
 char a[64]; char tail[76]; unsigned int v[3]; float angle;
 func_00110060(*(int*)((char*)D_00318D10+0x2c),a);func_0012F0F0(a);
 v[0]=*(unsigned int*)((char*)D_00318D14+0x40);v[1]=*(unsigned int*)((char*)D_00318D14+0x44);v[2]=*(unsigned int*)((char*)D_00318D14+0x48);
 func_0012F7A0(v,a);
 angle=*(float*)&D_001D9B70-*(float*)&D_001E4A2C; angle*=*(float*)&D_001D2A10;
 *(unsigned int*)&tail[0]=0x42e60000;*(unsigned int*)&tail[4]=0x3fc90fdb;
 func_00011E30(a,tail,&angle);func_001105E0(D_00313B60,tail,1);
}
