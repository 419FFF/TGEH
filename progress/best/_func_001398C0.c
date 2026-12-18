/* _func_001398C0: the closest attempt so far, 72.7% match, by codex-gpt-6.1-sol-medium-1; it belongs in src/auto/text_00138E80.cpp */

void _func_001398C0(void)
{
    extern int D_00332AD8, D_00332AE0, D_00332AEC, D_00332ACC;
    extern char D_00332ADC;
    int func_0013AF50(...), func_0013AF70(...), func_00139170(...), func_0011C3E0(...), func_00139460(...), func_00116FB0(...),func_001396C0(...);
    void __stdcall func_00109CF3(int, int);
    void __stdcall func_00109C1F(int);
    unsigned int i, n, j;
    int list[10];
    int *node;
    int obj;
    char did;

    func_00109CF3(D_00332ACC, -1);
    if (D_00332ADC == 0) {
        do {
            do {
                func_0013AF50(D_00332AD8);
                n = 0;
                did = 0;
                node = (int *)D_00332AE0;
                while (node) {
                    list[n] = node[2];
                    node = (int *)*node;
                    n++;
                }
                for (i = 0; i < n; i++) {
                    obj = list[i];
                    switch (*(int *)(obj + 0x90)) {
                    case 6:
                        func_00139170();
                        if (*(int *)(obj + 0xc0) != 0) func_0011C3E0(obj + 0xc4);
                        *(int *)(obj + 0xc0) = 0;
                        func_00139460(obj, *(int *)(obj + 0xbc));
                        func_0011C3E0(obj);
                        func_00116FB0(obj);
                        func_00109C1F(D_00332AEC);
                        did = 1;
                        break;
                        break;
                    case 1:
                    case 4:
                        if (*(char *)(obj + 0xba) == 0) {
                            for (j = 0; j < 3; j++) {
                                if (*(int *)(obj + 0xac + j * 4) == 0) {
                                    func_001396C0(j);
                                    did = 1;
                                }
                            }
                        } else {
                            for (j = 0; j < 3; j++) {
                                if (*(int *)(obj + 0xac + j * 4) != 0) break;
                            }
                            if (j == 3) {
                                *(int *)(obj + 0x90) = 5;
                                func_00139170();
                                did = 1;
                            } else {
                                *(int *)(obj + 0x90) = 4;
                            }
                        }
                        break;
                    case 5:
                        func_00139170();
                        did = 1;
                        break;
                    }
                }
                func_0013AF70(D_00332AD8);
            } while (did);
            func_00109CF3(D_00332ACC, -1);
        } while (D_00332ADC == 0);
    }
    D_00332ADC = 0;
}
