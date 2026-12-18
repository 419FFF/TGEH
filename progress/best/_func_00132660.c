/* _func_00132660: the closest attempt so far, 76.1% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00131EB0.cpp */

int func_00132660(int *s) {
 int __stdcall func_00116A90(int,int,int);
 int *d=(int*)func_00116A90(0x4c,1,0);
 int i;
 for(i=0;i<19;i++)d[i]=0;
 d[13]=s[13]; d[3]=s[3]; d[11]=s[11];
 if(s[4]){d[4]=func_00116A90(s[3]*12,1,1);memcpy((void*)d[4],(void*)s[4],s[3]*12);}
 if(s[5]){d[5]=func_00116A90(s[3]*12,1,1);memcpy((void*)d[5],(void*)s[5],s[3]*12);}
 if(s[7]){d[7]=func_00116A90(s[3]*8,1,1);memcpy((void*)d[7],(void*)s[7],s[3]*8);}
 if(s[8]){d[8]=func_00116A90(s[3]*8,1,1);memcpy((void*)d[8],(void*)s[8],s[3]*8);}
 if(s[9]){d[9]=func_00116A90(s[3]*8,1,1);memcpy((void*)d[9],(void*)s[9],s[3]*8);}
 if(s[10]){d[10]=func_00116A90(s[3]*8,1,1);memcpy((void*)d[10],(void*)s[10],s[3]*8);}
 if(s[6]){d[6]=func_00116A90(s[3]*16,1,1);memcpy((void*)d[6],(void*)s[6],s[3]*16);}
 if(s[12]){d[12]=func_00116A90(s[11]*s[3]*4,1,1);memcpy((void*)d[12],(void*)s[12],s[11]*s[3]*4);}
 if(s[14]){d[14]=func_00116A90(s[13]*2,1,1);memcpy((void*)d[14],(void*)s[14],s[13]*2);}
 return (int)d;
}
