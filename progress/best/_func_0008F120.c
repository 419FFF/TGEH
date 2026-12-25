/* _func_0008F120: the closest attempt so far, 95.9% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_0008D870.cpp */

void _func_0008F120(unsigned int *param) {
 extern int D_00302A0C; extern unsigned int D_00302A08;
 float _func_00131760(...); int _func_00090180(float *, float *, float, unsigned int, int, int);
 struct P { float a,b,c,d; float pos[3]; };
 struct V { float x,y,z,w; V(float a,float b,float cc,float dd):x(a),y(b),z(cc),w(dd){} };
 if(D_00302A0C<12){
  P *item=(P*)(D_00302A08+D_00302A0C*0x1c);D_00302A0C++;
  float r=_func_00131760();
  item->a=0.0f;item->b=0.0f;
  item->c=(r+1.0f)*0.15f;
  item->d=_func_00131760()*0.25f+0.5f;
  *(unsigned int*)&item->pos[0]=param[0];
  item->pos[1]=((float*)param)[1]+5.0f;
  *(unsigned int*)&item->pos[2]=param[2];
  V v(0.0f,1.0f,0.0f,0.0f);
  _func_00090180(&v.x,item->pos,item->d*0.75f,0x3f333333,0x848484,0);
 }
}
