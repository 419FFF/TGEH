/* _func_000D54E0: the closest attempt so far, 96.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000D4920.cpp */

void func_000D54E0(int p, int a, int b) {
 int func_0009CBE0(...),func_00110300(...); extern int D_0031B9B0,D_0031B914,D_0031B9A0; void func_00110060(int,char*); void func_0012F730(float*,int,char*);
 float v[4]; char name[256]; int obj; int x,y,z; char *end;
 D_0031B9B0=b; D_0031B900=a;
 strcpy(name,*(char **)(p+12)); strcat(name,".brain");
 D_0031B914=func_0009CBE0(name);
 D_0031B910=func_00110300(*(int *)(D_0031B914+44),&D_001D748C,24);
 obj=D_0031B914;
 func_00110060(*(int *)(obj+44),&D_0031B920);
 func_0012F730(v,obj+64,&D_0031B920);
 *(Vec_D54E0 *)&D_0031B950=*(Vec_D54E0 *)v; *(Vec_D54E0 *)&D_0031B9A4=*(Vec_D54E0 *)v;
 func_000D51E0((int)&D_0031B920,D_0031B914);
 strcpy(name,*(char **)(p+12)); strcat(name,".pinky");
 D_0031B864=func_0009CBE0(name);
 D_0031B860=func_00110300(*(int *)(D_0031B864+44),&D_001DAE3C,24);
 obj=D_0031B864;
 func_00110060(*(int *)(obj+44),&D_0031B870);
 func_0012F730(v,obj+64,&D_0031B870);
 *(Vec_D54E0 *)&D_0031B8A0=*(Vec_D54E0 *)v; *(Vec_D54E0 *)&D_0031B8F4=*(Vec_D54E0 *)v;
 func_000D51E0((int)&D_0031B870,D_0031B864);
 D_0031B9A0=0; D_0031B8F0=0;
}
