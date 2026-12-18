/* _func_00060700: the closest attempt so far, 83.0% match, by codex-gpt-6-luna-medium-5; it belongs in src/auto/text_0005FAD0.cpp */

unsigned int func_00060700(void)
{
    unsigned int local_60;
    float local_5c;
    unsigned int local_58;
    unsigned char local_50[48];
    unsigned int local_20;
    float local_1c;
    unsigned int local_18;
    func_00110060(*(unsigned int *)(D_002EED64+0x2c),local_50);
    local_5c=local_1c+D_001D5420;
    local_60=local_20;
    local_58=local_18;
    if (!func_000604D0(&D_002EEF08,&local_60)) {
        if (!D_002EEEA4) {
            D_002EEEA4=1;
            func_0005F310(0);
            D_002EEEA4=0;
        }
        return 0;
    }
    return 1;
}
