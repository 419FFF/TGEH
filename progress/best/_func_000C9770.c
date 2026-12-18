/* _func_000C9770: the closest attempt so far, 96.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_000C8C20.cpp */

void _func_000C9770(void)
{
    float func_00131760(...); int func_00131310(...);
    void func_00110060(...); int func_001031C0(...); int func_00103990(...);
    void func_0012EE00(unsigned *, unsigned *, unsigned *); float func_0012EA60(unsigned *);
    unsigned up[3];
    float r = func_00131760();
    D_00316D00 = 1;
    if (r < D_00316D04) {} else D_00316D00 = 0;
    do {
        D_00316BE0 = (func_00131310() & 0x7fff) % D_00316B90;
        D_00316BE4 = (func_00131310() & 0x7fff) % D_00316B90;
    } while (D_00316BE0 == D_00316BE4);
    if (D_00316D00) {
        do { D_00316C70 = (func_00131310() & 0x7fff) % D_00316B90; }
        while (D_00316BE0 == D_00316C70 || D_00316BE4 == D_00316C70);
        do { D_00316C74 = (func_00131310() & 0x7fff) % D_00316B90; }
        while (D_00316BE0 == D_00316C74 || D_00316BE4 == D_00316C74 || D_00316C70 == D_00316C74);
        int t; int n=4;
        do {
            if(D_00316BE0>D_00316BE4){t=D_00316BE0;D_00316BE0=D_00316BE4;D_00316BE4=t;}
            if(D_00316BE0>D_00316C70){t=D_00316BE0;D_00316BE0=D_00316C70;D_00316C70=t;}
            if(D_00316BE0>D_00316C74){t=D_00316BE0;D_00316BE0=D_00316C74;D_00316C74=t;}
            if(D_00316BE4>D_00316BE0){t=D_00316BE4;D_00316BE4=D_00316BE0;D_00316BE0=t;}
            if(D_00316BE4>D_00316C70){t=D_00316BE4;D_00316BE4=D_00316C70;D_00316C70=t;}
            if(D_00316BE4>D_00316C74){t=D_00316BE4;D_00316BE4=D_00316C74;D_00316C74=t;}
            if(D_00316C70>D_00316BE0){t=D_00316C70;D_00316C70=D_00316BE0;D_00316BE0=t;}
            if(D_00316C70>D_00316BE4){t=D_00316C70;D_00316C70=D_00316BE4;D_00316BE4=t;}
            if(D_00316C70>D_00316C74){t=D_00316C70;D_00316C70=D_00316C74;D_00316C74=t;}
            if(D_00316C74>D_00316BE0){t=D_00316C74;D_00316C74=D_00316BE0;D_00316BE0=t;}
            if(D_00316C74>D_00316BE4){t=D_00316C74;D_00316C74=D_00316BE4;D_00316BE4=t;}
            if(D_00316C74>D_00316C70){t=D_00316C74;D_00316C74=D_00316C70;D_00316C70=t;}
        } while (--n);
        if ((func_00131310() & 0x7fff) % 2) {t=D_00316BE4;D_00316BE4=D_00316C70;D_00316C70=t;}
    }
    func_00110060(*(int *)(D_00316948[D_00316BE0]+0x2c),&D_00316BF0);
    func_00110060(*(int *)(D_00316948[D_00316BE4]+0x2c),&D_00316C30);
    D_00316D18=(float)((double)D_00316C20-D_00316C60);
    D_00316D1C=(float)((double)D_00316C24-D_00316C64);
    D_00316D20=(float)((double)D_00316C28-D_00316C68);
    if(D_00316D00){
        func_00110060(*(int *)(D_00316948[D_00316C70]+0x2c),&D_00316C80);
        func_00110060(*(int *)(D_00316948[D_00316C74]+0x2c),&D_00316CC0);
        D_00316D24=(float)((double)D_00316CB0-D_00316CF0);
        D_00316D28=(float)((double)D_00316CB4-D_00316CF4);
        D_00316D2C=(float)((double)D_00316CB8-D_00316CF8);
    }
    up[0]=0;up[1]=0x3f800000;up[2]=0;
    func_0012EE00(&D_00316D30,up,(unsigned *)&D_00316D18);
    func_0012EA60(&D_00316D30);
    D_00316D3C=(float)(((double)D_00316D40-D_00316D44)*((double)D_00316D4C/D_00316D48)+D_00316D44);
    func_00103990(func_001031C0(D_00316948[D_00316B94],&D_001DA990,1));
}
