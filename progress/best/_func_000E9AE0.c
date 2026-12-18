/* _func_000E9AE0: the closest attempt so far, 95.3% match, by claude-opus-5-5-xhigh-1; it belongs in src/auto/text_000E9970.cpp */

void func_000E9AE0(int *p)
{
 extern float D_001E461C, D_001D4EB0, D_001D2B98, D_00323ED4, D_00323E68, D_001D27B0, D_001D27F8, D_00323ECC, D_00323ED0, D_00323E6C, D_00323E74, D_00323ED8, D_00323EDC;
 extern int D_00323EAC;
 void func_00110060(...); void func_001105E0(...);
 float *f = (float *)p;
 __declspec(align(16)) float m[16], n[16];
 f[2] = D_001E461C + f[2];
 switch(p[1]) {
 case 1:
 p[1]=2; p[2]=0;p[3]=0;p[4]=0;*(int*)&D_00323ED8=0; return;
 case 2:
 f[3]+=D_001E461C*D_001D4EB0;
 f[4]-=D_001E461C*D_001D2B98;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[12]+=D_00323ED4*f[3]*D_001E461C;
 m[13]+=D_001E461C*f[4];
 m[14]+=D_00323E68*f[3]*D_001E461C;
 func_001105E0(*(int*)(p[0]+0x2c),m,1);
 if(f[2]>D_001D27B0) {p[1]=3; f[2]=0.0f;}
 return;
 case 3:
 f[4]-=D_001E461C*D_001D4EB0;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[13]+=D_001E461C*f[4];
 if(m[13]<n[13]) {m[13]=n[13];p[1]=5;f[2]=0.0f;}
 func_001105E0(*(int*)(p[0]+0x2c),m,1); return;
 case 4:
 f[4]-=D_001E461C*D_001D27F8;
 func_00110060(*(int*)(p[0]+0x2c),m);
 func_00110060(*(int*)(D_00323EAC+0x2c),n);
 m[12]+=D_00323ECC*f[3]*D_001E461C;
 m[13]+=D_001E461C*f[4];
 m[14]+=D_00323ED0*f[3]*D_001E461C;
 D_00323E6C+=D_00323ECC*f[3]*D_001E461C;
 D_00323E74+=D_00323ED0*f[3]*D_001E461C;
 D_00323ED8+=D_001E461C*f[3];
 if(D_00323ED8>D_00323EDC) D_00323EDC=D_00323ED8;
 if(m[13]<n[13]) {m[13]=n[13];p[1]=5;f[2]=0.0f;}
 func_001105E0(*(int*)(p[0]+0x2c),m,1);return;
 }
}
