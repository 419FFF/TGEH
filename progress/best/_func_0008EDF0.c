/* _func_0008EDF0: the closest attempt so far, 86.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_0008E780.cpp */

void __fastcall func_0008EDF0(float *p) {
 extern float D_001D27B0,D_00329234,D_00302A04,D_003029A0,D_00332738,D_0033273C,D_00332740;
 int func_00137870(float,float,float,float);void func_00137A20();void func_00137A60(int);void func_00137A90(float,float);
 float a,b,c;float v[3];
 a=(double)D_001D27B0-((double)D_00329234*p[0]+((double)D_001D27B0-D_00329234)*p[1])/p[2];
 int color=func_00137870(0.49019608f,0.83529413f,0.74901962f,a);
 a=(double)D_001D27B0-a;b=(double)a*p[3];a=(double)a*a*p[3];c=(double)D_00302A04*a;a=(double)D_003029A0*a;
 v[2]=(double)a+p[6];v[1]=(double)b+p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,0);
 v[2]=(double)p[6]-a;v[1]=(double)b+p[5];v[0]=(double)p[4]-c;
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,0);
 v[2]=(double)p[6]-a;v[0]=(double)p[4]-c;v[1]=p[5];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,1);
 v[2]=(double)p[6]-a;v[1]=p[5];v[0]=(double)p[4]-c;
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(0,1);
 v[2]=(double)a+p[6];v[1]=p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,1);
 v[2]=(double)a+p[6];v[1]=(double)b+p[5];v[0]=(double)c+p[4];
 func_00137A20();*(unsigned*)&D_00332738=((unsigned*)v)[0];*(unsigned*)&D_0033273C=((unsigned*)v)[1];*(unsigned*)&D_00332740=((unsigned*)v)[2];func_00137A60(color);func_00137A90(1,0);
}
