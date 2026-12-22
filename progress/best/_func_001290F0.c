/* _func_001290F0: the closest attempt so far, 95.2% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_00129090.cpp */

double _func_001290F0(int param_1, float param_2)
{
    float v[28];
    unsigned int i;
    double total;
    _func_00129090((int)v, (float *)param_1, *(int *)&param_2);
    total = v[13] + v[0];
    total += v[1] + v[14];
    total += v[2] + v[15];
    total += v[3] + v[16];
    total += v[4] + v[17];
    total += v[5] + v[18];
    total += v[6] + v[19];
    total += v[7] + v[20];
    i = 8;
    do {
        total += v[i] + v[i + 13];
        i++;
    } while (i < 13);
    return total;
}
