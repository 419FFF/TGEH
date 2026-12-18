/* _func_00047E40: the closest attempt so far, 53.5% match, by codex-gpt-6-luna-medium-13; it belongs in src/auto/text_000471B0.cpp */

void __cdecl _func_00047E40(float *src, float *dst, float limit)
{
    int _func_00131060(...), _func_00130DD0(...);extern float _D_001D27B8;
    float out[3], local[4];
    _func_00131060(dst,src,local);
    if(local[3] != _D_001D27B8) {
        if(local[3] <= _D_001D27B8) {
            if(local[3] < -limit) local[3]=-limit;
            else {dst[0]=src[0];dst[1]=src[1];dst[2]=src[2];return;}
        } else if(limit < local[3]) local[3]=limit;
        else {dst[0]=src[0];dst[1]=src[1];dst[2]=src[2];return;}
        _func_00130DD0(out,dst,src,local[3]);
        dst[0]=out[0];dst[1]=out[1];dst[2]=out[2];
    }
}
