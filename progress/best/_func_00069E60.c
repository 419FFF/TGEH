/* _func_00069E60: the closest attempt so far, 87.3% match, by claude-sonnet-5-5-medium-1; it belongs in src/auto/text_00069AC0.cpp */

char _func_00069E60(int a, int *b, int c, int *out, char flag){
 int func_00110060(...); int func_0012F810(...); char func_0011B020(...); int func_0012F7A0(...); char func_00112BF0(...); long double func_0012E870(...);
 __m128 dummy = _mm_setzero_ps();
 int cur[4]; int v[4]; int r[4]; int r2[4]; char n2[16]; char n1[16]; char mtx2[0x30]; int tmp[4]; char m2[16]; char m1[16]; char mtx[0x40]; int r50[19];
 char found=0;
 int i=0;
 cur[0]=b[0]; cur[1]=b[1]; cur[2]=b[2]; cur[3]=b[3];
 if(*(int*)(c+0x96c)!=0){
  int *p=(int*)(c+8);
  do{
   int e=p[-1];
   if(e!=0){
    if(e!=D_002F82F8){
     int o=p[0];
     if(o==0 || (*(char*)(o+0x14)==1 && *(char*)(o+0x13)!=0xc && *(char*)(o+0x13)!=0x42 && *(char*)(o+0x13)!=0x21 && *(char*)(o+0x13)!=0x24 && *(char*)(o+0x13)!=0xd)){
      func_00110060(e,mtx);
      func_0012F810(m1,a,mtx);
      func_0012F810(m2,cur,mtx);
      if(func_0011B020(p[-1],m1,m2,r,0,r50)){
       func_0012F7A0(r,mtx);
       func_0012F7A0(r50,mtx);
       func_0012F7A0(r50+4,mtx);
       func_0012F7A0(r50+8,mtx);
       cur[0]=r[0]; cur[1]=r[1]; cur[2]=r[2];
       *(Blk64*)(out+2)=*(Blk64*)r50;
       out[0]=p[0]; out[1]=p[-1];
       found=1;
      }
     }
    }
   } else {
    int o=p[0];
    char t=*(char*)(o+0x14);
    if(t==2 || (flag && t==4)){
     func_00110060(*(int*)(o+0x2c),mtx2);
     v[0]=*(int*)(o+0xe8); v[1]=*(int*)(o+0xec); v[2]=*(int*)(o+0xf0);
     func_0012F7A0(v,mtx2);
     tmp[0]=v[0]; tmp[1]=v[1]; tmp[2]=v[2]; tmp[3]=v[3];
     func_0012F810(n1,a,mtx2);
     func_0012F810(n2,cur,mtx2);
     int k=*(int*)(p[0]+0xe4);
     if(k>=3 && k<=4){
      if(func_00112BF0(n1,n2,p[0]+0xf4,r2)){
       if(D_001D28E4<=func_0012E870(n1,n2)){
        func_0012F7A0(r2,mtx2);
        cur[0]=r2[0]; cur[1]=r2[1]; cur[2]=r2[2];
        memset(out+2,0,0x40);
        out[0]=p[0]; out[1]=0;
        found=1;
       }
      }
     }
    }
   }
   i++; p+=3;
  }while(i!=*(int*)(c+0x96c));
 }
 out[0x12]=cur[0]; out[0x13]=cur[1]; out[0x14]=cur[2];
 return found;
}
