/* _func_000D36B0: the closest attempt so far, 99.8% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000D2FF0.cpp */

void func_000D36B0(void) {
 extern int *D_0031ACB0; extern int D_00313B60;
 int func_0012F120(...),func_00110060(...),func_0012F7A0(...),func_00011E30(...),func_001105E0(...);
 __declspec(align(16)) char a[64]; __declspec(align(16)) char b[64]; __declspec(align(16)) unsigned int v[4]; float t[3];
 func_0012F120(a); func_00110060(D_0031ACB0,b);
 v[0]=D_0031ACB0[0];v[1]=D_0031ACB0[1];v[2]=D_0031ACB0[2];v[1]=0x43af0000;
 func_0012F7A0(v,b);
 ((unsigned int*)b)[12]=v[0];((unsigned int*)b)[13]=v[1];((unsigned int*)b)[14]=v[2];
 t[0]=*(float*)((char*)D_0031ACB0+0x18)+1100.0f;
 *(unsigned int*)&t[1]=0x3fa78d36;*(unsigned int*)&t[2]=0x3fc90fdb;
 func_00011E30(b,a,t);func_001105E0(D_00313B60,a,1);
}
