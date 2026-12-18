/* _func_00113CC0: the closest attempt so far, 94.7% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_00113780.cpp */

void func_00113CC0(int out, int *in)
{
    int rows;
    int i=1;
    int row=func_0013E9DB(in[0])<<6;
    for(rows=4;rows!=0;rows--) {
        int base=row;
        int cols=4;
        do {
            double value=func_0013E9E0(in[i]);
            *(float *)(base+*(int *)(out+0x10))=(float)value;
            base+=4;
            ++i;
        } while(--cols);
        row=base;
    }
}
