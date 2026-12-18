/* _func_00029200: the closest attempt so far, 97.7% match, by codex-gpt-6-sol-medium-1; it belongs in src/auto/text_00028DB0.cpp */

void func_00029200(int o)
{
 int func_00116A90(...),func_0009C7A0(...),func_0009CD40(...),func_00045A60(...),func_000A1BB0(...),func_00131990(...);
 void func_00110060(...); float func_00047510(...);
 extern char D_001D3854,D_001D383C,D_001D2950,D_001D3830,D_001D2940,D_001D381C,D_001D3808,D_001D3800,D_001D29C7;
 int *p=(int*)func_00116A90(0x90,1,1),*q;
 *(int**)(o+0x110)=p;
 memset(p,0,0x90);
 p[1]=func_0009C7A0(o,&D_001D3854,1);
 p[2]=func_0009C7A0(o,&D_001D383C,1);
 p[3]=func_0009C7A0(o,&D_001D2950,1);
 p[6]=func_0009C7A0(o,&D_001D3830,1);
 q=(int*)func_0009CD40(o,&D_001D2940);
 if(q){p[0x18]=q[0x15];p[0x19]=q[0x16];p[0x1a]=q[0x17];}
 else {p[0x18]=0x44480000;p[0x19]=0x44160000;p[0x1a]=0x43480000;}
 q=(int*)func_0009C7A0(o,&D_001D2940,0);
 if(q){p[0x18]=q[0];p[0x19]=q[1];p[0x1a]=q[2];}
 p[0x20]=-1;p[0x21]=-1;
 func_00110060(*(int*)(o+0x2c),p+8);
 *(float*)(p+0x1f)=func_00047510(p[0x10],p[0x12]);
 p[4]=func_0009C7A0(o,&D_001D381C,0);
 p[5]=func_0009C7A0(o,&D_001D3808,0);
 func_00045A60(o);
 p[7]=func_000A1BB0(o,&D_001D3800);
 func_00131990(&D_001D29C7);
 p[0]=0;
 char valid=(p[4]!=0&&p[5]!=0);
 *(char*)(p+0x22)=valid;
 if(valid){
  *(int*)(o+0x17c)=0;
  *(int*)(o+0x180)=0x3f800000; *(int*)(o+0x184)=0x3f800000; *(int*)(o+0x188)=0x3f800000; *(int*)(o+0x18c)=0x3f800000; *(int*)(o+0x190)=0x3f800000; *(int*)(o+0x194)=0x3f800000; *(int*)(o+0x198)=0x3f800000; *(int*)(o+0x19c)=0x3f800000;
  *(int*)(o+0x1a0)=0;
 }
}
