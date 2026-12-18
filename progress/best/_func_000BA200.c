/* _func_000BA200: the closest attempt so far, 46.5% match, by codex-gpt-6-luna-medium-1; it belongs in src/auto/text_000BA200.cpp */

void func_000BA200(int param_1)
{
  extern unsigned char D_001D918C, D_00314B9C, D_00314374, D_00314B7C, D_003143A4, D_0031436C;
  extern unsigned int D_00314B20, D_00314B8C, D_00307D08, D_00313B34, D_00314360, D_00314364, D_00313AF8, D_00314368, D_00313AA8, D_00314B94, D_00314B78, D_00314B74, D_001D8FB4, D_001D2868, D_00314B70, D_001E461C, D_001D27B0, D_001D2D4C;
  int func_0009C590(...), func_00110060(...), func_0012E700(...), func_0011F270(...), func_00131610(...), func_00131460(...);
  float func_0011F7C0(...);
  unsigned char local_50[48], local_20[28];
  int iVar2, iVar3;
  float fVar1, lVar4;
  iVar2=func_0009C590(&D_001D918C);
  func_00110060(*(unsigned int*)((char*)iVar2+0x2c), local_50);
  iVar2=param_1*0x1f0;
  func_0012E700(&D_00314B9C,(char*)&D_00314374+iVar2,local_20);
  lVar4=func_0011F7C0(D_00314B20,&D_00314B9C,100);
  func_0011F270(D_00314B20,lVar4,&D_00314B7C,&D_00314B8C);
  *(float*)((char*)&D_003143A4+iVar2)=lVar4;
  if(param_1==0) {
    unsigned int *p=(unsigned int*)(*(unsigned int*)(D_00307D08+0x10));
    D_00314360=p[D_00313B34*6]; D_00314364=p[D_00313AF8*6];
    D_00314368=(int)*(short*)((char*)p+D_00313AA8*0x18+0x10); return;
  }
  lVar4=func_00131610(D_00314B8C,D_00314B94);
  D_00314B78=*(unsigned int*)&lVar4;
  D_00314B74=lVar4-*(float*)((char*)&D_0031436C+iVar2);
  fVar1=(lVar4-*(float*)((char*)&D_0031436C+iVar2))*D_001D8FB4;
  iVar3=func_00131460(fVar1);
  D_00314B74=(fVar1-iVar3)*D_001D2868;
  *(float*)&D_00314B70=D_00314B74/(D_001E461C+D_001E461C);
  if(*(float*)&D_00314B70<=*(float*)&D_001D27B0) *(float*)&D_00314B70=1.0f;
  else if(*(float*)&D_00314B70<*(float*)&D_001D2D4C) *(float*)&D_00314B70=-1.0f;
  *(float*)((char*)&D_00314360+iVar2)=*(float*)&D_00314B70;
  *(unsigned int*)((char*)&D_00314364+iVar2)=0x3f800000;
  *(unsigned int*)((char*)&D_00314368+iVar2)=0;
}
