/* _func_00047510: the closest attempt so far, 44.9% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000471B0.cpp */

float __cdecl _func_00047510(float x, float y)
{
    float _func_00131550(...);
    void _func_0012EA60(...), _func_00130DD0(...);
    float _func_0012E8C0(...);
    extern float _D_001D2870, _D_001D3334;
    void _func_000473B0(float *);
    float angle = _func_00131550(-(x/y));
    float v1[3]={x,0,y}, v2[3]={0,1,0}, v3[3]={0,0,1};
    _func_0012EA60(v1);
    _func_00130DD0(v3,v2,&v1[0],angle);
    float result=_func_0012E8C0(v3,v1);
    if(result < _D_001D2870) angle += _D_001D3334;
    _func_000473B0(&angle);
    return angle;
}
