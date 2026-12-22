/* _func_00110A20: the closest attempt so far, 96.1% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00110370.cpp */

unsigned char func_00110A20(float a,float b,float c,float d,float *out)
{
    if (b-D_001D333C<=c && d-D_001D333C<=a) {
        if(b>c) {*out=b-c;return 1;}
        *out=d-a;return 1;
    }
    return 0;
}
