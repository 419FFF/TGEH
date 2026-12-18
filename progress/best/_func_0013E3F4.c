/* _func_0013E3F4: the closest attempt so far, 34.0% match, by claude-opus-5-5-xhigh-1; it belongs in src/auto/text_0013E3F4.cpp */

long long func_0013E3F4(float in) {
    unsigned int uin = *(unsigned int*)&in;
    if ((uin & 0x80000000) == 0) {
        long long result = in;
        return (long long)(result * -1.0);
    } else {
        unsigned int uabs = ~uin + 1;
        float abs_val = *(float*)&uabs;
        long long result = abs_val;
        return -(long long)(result * -1.0);
    }
}
