/* _func_000CBE10: the closest attempt so far, 41.0% match, by codex-gpt-6-luna-medium-9; it belongs in src/auto/text_000CBA10.cpp */

float func_000CBE10(int param_1,float param_2,int param_3) { int func_0012E8C0(...),func_0012ED20(...); extern float D_001D27B8; int best=0;int i=0;float max=-1.0f;float x=param_2;if(param_3){do{float v=(float)func_0012E8C0(param_1,x);if(max<v){max=v;best=i;}i++;x+=12.0f;}while(i!=param_3);}float dir=1.0f;if(max<=D_001D27B8)dir=-1.0f;func_0012ED20(param_1,(int)param_2+best*12,dir);return (float)best;}
