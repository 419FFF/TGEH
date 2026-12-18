/* _func_000794C0: the closest attempt so far, 96.4% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_00078F40.cpp */

void func_000794C0(void *a,void *b,void *p)
{
 extern float _D_001E461C; extern float _D_001D650C;
 int func_0011E3D0(...),func_0011CFC0(...);
 unsigned char *base=(unsigned char *)a;
 func_0011E3D0(a);
 unsigned char *o=*(unsigned char **)(base+0x17c);
 int v=*(int *)(o+0x10); *(int *)(o+0x14)=v;
 *(float *)(o+0x10)=*(float *)(o+0x10)+_D_001E461C;
 if (*(float *)((unsigned char *)p+0x34) > _D_001D650C) func_0011CFC0(base+0x54,20.0f);
 else func_0011CFC0(base+0x54,0);
}
