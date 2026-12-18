/* _func_000BB020: the closest attempt so far, 50.6% match, by codex-gpt-6-luna-medium-2; it belongs in src/auto/text_000BB020.cpp */

void __fastcall func_000BB020(int index)
{
 extern char D_00314374,D_0031436C,D_00314398,D_00314414,D_00314420,D_003143AC,D_00314438,D_0031443C,D_00314440,D_00314418;
 extern float D_001D386C,D_001D2D4C;
 int func_000475E0(...),func_001105E0(...),func_00110060(...),func_0012F120(...),func_0012FCF0(...),func_0012F610(...),func_0012E590(...),func_0012EE00(...),func_0012EA60(...),func_00130590(...);
 char *base=(char*)&D_00314398+index*0x1f0; float a[3],b[3],c[3]; char t1[64],t2[64],t3[64],t4[64];
 func_000475E0(t1,a,(char*)&D_00314374+index*0x1f0,-*(float*)((char*)&D_0031436C+index*0x1f0),base);
 func_001105E0(*(int*)(*(int*)((char*)&D_00314414+index*0x1f0)+0x2c),t1,0); a[0]=a[1]=a[2]=0;
 *(float*)((char*)&D_003143AC+index*0x1f0)=(*(float*)((char*)&D_0031436C+index*0x1f0)-*(float*)((char*)&D_003143AC+index*0x1f0))*D_001D386C+*(float*)((char*)&D_003143AC+index*0x1f0);
 func_00110060(*(int*)(*(int*)((char*)&D_00314420+index*0x1f0)+0x2c),t2);
 a[0]=*(float*)((char*)&D_00314438+index*0x1f0)*D_001D2D4C;a[1]=*(float*)((char*)&D_0031443C+index*0x1f0)*D_001D2D4C;a[2]=*(float*)((char*)&D_00314440+index*0x1f0)*D_001D2D4C;
 func_0012F120(t1);func_0012FCF0(t1,*(int*)((char*)&D_003143AC+index*0x1f0));func_0012F610(a,t1);func_0012E590(a,t3);func_0012F120(t1);func_0012FCF0(t1,*(int*)((char*)&D_003143AC+index*0x1f0));
 b[0]=*(float*)base;b[1]=*(float*)(base+4);b[2]=*(float*)(base+8);c[0]=a[0];c[1]=a[1];c[2]=a[2];
 func_0012EE00(t1,b,t4);func_0012EA60(t1);func_0012EE00(t4,t1,c);func_0012EA60(t4);func_00130590(t1);func_001105E0(*(int*)(*(int*)((char*)&D_00314418+index*0x1f0)+0x2c),t1,0);
}
