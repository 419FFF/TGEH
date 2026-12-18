/* _func_000E2870: the closest attempt so far, 96.3% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000E2080.cpp */

void func_000E2870(){
 extern int D_00322478,D_00308158;
 extern char D_001DBD20,D_001DBD10,D_001DBCFC,D_001DBCEC,D_001DBCE0,D_001D5814,D_001DBCD8,D_001DBCD4,D_001DBCCC,D_001DBCC4,D_001DBCBC,D_001DBCB4,D_001DBCAC,D_001DBCA0,D_001DBC94;
 int func_0013E469(...),func_0009CBE0(...),func_000D5360(...),func_00110300(...),func_00110060(...),func_00110330(...);void func_000E25A0();char func_000D53E0(...);
 __declspec(align(16)) int matrix[16];char name[256];
 int s=D_00322478;int i=0;int *p=(int*)(s+0x10);
 do{
  func_0013E469(name,&D_001DBD20,++i);*p=func_0009CBE0(name);
  if(func_000D53E0(p,&D_001DBD10,p)){func_000D5360(p,&D_001DBD10,p+0x24);p[0x4a]=0;}
  else if(func_000D53E0(p,&D_001DBCFC,p)){func_000D5360(p,&D_001DBCFC,p+0x24);p[0x4a]=1;}
  else if(func_000D53E0(p,&D_001DBCEC,p)){func_000D5360(p,&D_001DBCEC,p+0x24);p[0x4a]=2;}
  p+=0x4c;
 }while(i<26);
 int object=func_0009CBE0(&D_001DBCE0);
 func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x20bc)=matrix[12];*(int*)(s+0x20c0)=matrix[13];*(int*)(s+0x20c4)=matrix[14];*(int*)(s+0x20c8)=matrix[15];
 object=func_0009CBE0(&D_001DBCD8);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1ef8)=0;*(int*)(s+0x1efc)=0;*(int*)(s+0x1ef4)=0x3f800000;*(int*)(s+0x1f00)=0x3f800000;
 *(int*)(s+0x1f04)=matrix[12];*(int*)(s+0x1f08)=matrix[13];*(int*)(s+0x1f0c)=matrix[14];*(char*)(s+0x1f10)=27;
 func_0013E469(s+0x1f18,&D_001DBCD4);
 object=func_0009CBE0(&D_001DBCCC);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1f3c)=0;*(int*)(s+0x1f40)=0x3f800000;*(int*)(s+0x1f44)=0;*(int*)(s+0x1f48)=0x3f800000;
 *(int*)(s+0x1f4c)=matrix[12];*(int*)(s+0x1f50)=matrix[13];*(int*)(s+0x1f54)=matrix[14];*(char*)(s+0x1f58)=28;
 func_0013E469(s+0x1f60,&D_001DBCC4);
 object=func_0009CBE0(&D_001DBCBC);func_00110060(func_00110300(*(int*)(object+0x2c),&D_001D5814,0x18),matrix);
 *(int*)(s+0x1f84)=0;*(int*)(s+0x1f88)=0;*(int*)(s+0x1f8c)=0x3f800000;*(int*)(s+0x1f90)=0x3f800000;
 *(int*)(s+0x1f94)=matrix[12];*(int*)(s+0x1f98)=matrix[13];*(int*)(s+0x1f9c)=matrix[14];*(char*)(s+0x1fa0)=29;
 func_0013E469(s+0x1fa8,&D_001DBCB4);func_000E25A0();
 int current=D_00322478;*(char*)(current+0x1f80)=20;*(char*)(current+0x1f38)=12;*(char*)(current+0x1ef0)=5;
 *(char*)(s+0x1f12)=0;*(char*)(s+0x1f5a)=0;*(char*)(s+0x1fa2)=0;
 *(int*)(s+0x1f14)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBCAC,0);
 *(int*)(s+0x1f5c)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBCA0,0);
 *(int*)(s+0x1fa4)=func_00110300(*(int*)(D_00308158+0x2c),&D_001DBC94,0);
 func_00110330(*(int*)(s+0x1f14),0);func_00110330(*(int*)(s+0x1f5c),0);func_00110330(*(int*)(s+0x1fa4),0);
}
