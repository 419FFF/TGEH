/* _func_00047510: the closest attempt so far, 99.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000471B0.cpp */

float __cdecl _func_00047510(float x, float y)
{
    float _func_00131550(float);
    float _func_0012EA60(float *);
    void _func_00130DD0(float *, float *, float *, float);
    float _func_0012E8C0(float *, float *);
    extern float _D_001D2870;
    void _func_000473B0(float *);
    float v[12];
    float angle;
    angle = _func_00131550(-x/y);
    v[6]=0; v[7]=0; v[8]=1;
    v[3]=0; v[4]=1; v[5]=0;
    v[0]=x; v[1]=0; v[2]=y;
    _func_0012EA60(v);
    _func_00130DD0(v+9,v+6,v+3,angle);
    if(_func_0012E8C0(v+9,v) < _D_001D2870) angle += 3.14159298f;
    _func_000473B0(&angle);
    return angle;
}
