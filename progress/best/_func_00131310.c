/* _func_00131310: the closest attempt so far, 49.3% match, by api-qwen3.5-4b-xhigh-2; it belongs in src/auto/text_00130F00.cpp */

void _func_00131310(void) {
    extern u16 D_00331B34;
    extern u16 D_00331B30;
    extern u16 D_00331B28;
    
    int val = *(int*)(D_00331B34 + D_00331B30 * 4);
    int other = *(int*)(D_00331B34 + D_00331B28 * 4);
    val += other;
    
    D_00331B30--;
    if (D_00331B30 > 9) {
        D_00331B30 = 10;
    }
    
    D_00331B28--;
    if (D_00331B28 > 9) {
        D_00331B28 = 10;
    }
}
