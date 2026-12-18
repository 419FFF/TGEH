/* _func_000A3F30: the closest attempt so far, 91.2% match, by codex-gpt-6-luna-medium-11; it belongs in src/auto/text_000A34E0.cpp */

void _func_000A3F30(void){
 extern unsigned char _D_002EB02E; extern int _D_00312694,_D_003128A8,_D_00312690;
 int func_00084090(...); unsigned char func_000B5650(int);
 if(_D_002EB02E!=0){
   if(_D_00312694==1) goto update;
   _D_00312694=2;
update:
   if(_D_003128A8==0){func_00084090(_D_00312690,0,0,0,0);_D_003128A8++;goto done;}
   if(_D_003128A8==0x14){func_00084090(_D_00312690,0x3f000000,0x3f000000,0x3f000000,0x3f800000);_D_003128A8++;goto done;}
   if(_D_003128A8==0x1e)_D_003128A8=-1;
   _D_003128A8++;
   goto done;
 }
 if(_D_003128A8>0x13 || _D_003128A8==0){func_00084090(_D_00312690,0,0,0,0);_D_003128A8=1;}
done:
 if(func_000B5650(4)==0)return;
 if(_D_00312694==0)return;
 _D_00312694=3;
}
