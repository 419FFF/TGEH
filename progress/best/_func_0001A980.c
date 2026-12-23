/* _func_0001A980: the closest attempt so far, 96.3% match, by deep-permuter; it belongs in src/auto/text_0001A000.cpp */

unsigned int* func_0001A980(unsigned int *source){
 int func_00116A90(...),func_0009C7A0(...),func_00065C60(...),func_00065D10(...),func_00065D30(...),func_00065D50(...),func_00065D70(...),func_00065D90(...),func_00065CC0(...),func_000688D0(...),func_0011BF40(...),func_0011BDD0(...),func_00065E10(...),func_00065DB0(...),func_00065EC0(...),func_00012D60(...);
 int func_000655D0(unsigned int,unsigned int,float,float);
 extern char D_001D2E10,D_001D2E04,D_001D2DFC,D_001D2DF4,D_001D2DE8,D_001D2DDC,D_001D2DD4;extern float D_001D27EC;
 unsigned int *p=(unsigned int*)func_00116A90(0x120,1,1);
 memcpy(p,source,0x110);*((char*)p+0x12)=2;
 register unsigned int width=(unsigned int)(long double)*(float*)func_0009C7A0(p,&D_001D2E10,0);
 unsigned int height=(unsigned int)(long double)*(float*)func_0009C7A0(p,&D_001D2E04,0);
 unsigned int config=*(unsigned int*)func_0009C7A0(p,&D_001D2DFC,0);
 float span;*(int*)&span=*(int*)func_0009C7A0(p,&D_001D2DE8,0);
 float depth;*(int*)&depth=*(int*)func_0009C7A0(p,&D_001D2DF4,0);
 int mesh=func_000655D0(width,height,*(float*)&config,depth);
 func_00065C60(mesh,0x3f800000);func_00065D10(mesh,0x447a0000,0x3f800000);func_00065D30(mesh,0x447a0000,0x3f800000);func_00065D50(mesh,0x42c80000,0x3f800000);func_00065D70(mesh,0x29);func_00065D90(mesh,0,0xc4750000,0);
 unsigned int y=0;
 for(;y<height;){
  unsigned int x=0;
  if(0<width){
   float divisor=(float)(width-1);float half=(long double)span*D_001D27EC;
   float row=(long double)(float)y*depth/(float)(height-1);
   unsigned int base=y*width;
   unsigned int offset=base*0x58;
   do{
    *(float*)(*(int*)(mesh+0x50)+offset+8)=(long double)(float)x*span/divisor-half;
    *(float*)(*(int*)(mesh+0x50)+offset+12)=(long double)row;
    *(int*)(*(int*)(mesh+0x50)+offset+16)=0;
    if(y==0&&(x&3)==0)func_00065CC0(mesh,base+x,0,0);
    x += 1;offset+=0x58;
   }while(x<width);
  }
  ++y;
 }
 p[0x44]=mesh;func_000688D0();
 p[0x45]=func_0011BF40(*(int*)func_0009C7A0(p,&D_001D2DDC,0),0);
 func_000688D0();
 unsigned int settings[21];memset(settings,0,sizeof(settings));
 settings[0]=1;settings[1]=1;settings[2]=func_0011BDD0(p[0x45],0);
 settings[6]=3;settings[10]=4;settings[11]=5;settings[12]=0;settings[18]=0;settings[17]=0;settings[19]=2;
 unsigned int normal[4];normal[0]=0;normal[1]=0;normal[2]=0xbf800000;normal[3]=0;
 func_00065E10(mesh,normal,*(int*)(mesh+0x50)+8);
 func_00065DB0(mesh,0x42480000,*(int*)(mesh+0x50)+8);
 p[11]=func_00065EC0(&D_001D2DD4,mesh,settings);func_00012D60(p,7);return p;
}
