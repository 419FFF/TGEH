/* _func_000FFAE0: the closest attempt so far, 27.3% match, by codex-gpt-6-luna-medium-3; it belongs in src/auto/text_000FFA60.cpp */

void func_000FFAE0(void)
{
    float matrix[16];
    float a[16];
    float b[16];
    int* node = D_00324BA4;
    func_0012F120(matrix);
    while (node != 0) {
        int* state = (int*)node[2];
        int* obj = (int*)state[3];
        node = (int*)node[0];
        float out1[8], out2[4];
        func_001100A0(obj, out1);
        func_001100A0((int*)D_00307DF8[11], out2);
        func_0012F4C0(a, out2, out1);
        int done = 1;
        float* v=(float*)state;
        if (v[26] != D_001D27B8 || v[27] != D_001D27B8 || v[28] != D_001D27B8) {
            v[20] += v[26];
            if (v[26] <= D_001D27B8) {
                if (v[20] < v[23] || v[20] == v[23]) done=0;
                else v[20]=v[23];
            } else if (v[20] < v[23]) done=0;
            else v[20]=v[23];
            v[21] += v[27];
            if (v[27] <= D_001D27B8) {
                if (v[21] < v[24] || v[21] == v[24]) done=0;
                else v[21]=v[24];
            } else if (v[21] < v[24]) done=0;
            else v[21]=v[24];
            v[22] += v[28];
            if (v[28] <= D_001D27B8) {
                if (v[22] < v[25] || v[22] == v[25]) done=0;
                else v[22]=v[25];
            } else if (v[22] < v[25]) done=0;
            else v[22]=v[25];
        }
        if (D_001D27B8 < v[35]) {
            for (int i=0;i<3;i++) {
                int x=29+i, y=32+i;
                if (v[x] <= v[y]) {
                    v[x] += v[35];
                    if (v[x] > v[y]) v[x]=v[y];
                    else done=0;
                } else {
                    v[x] -= v[35];
                    if (v[x] < v[y]) v[x]=v[y];
                    else done=0;
                }
            }
            *((unsigned char*)obj+0xd0) |= 4;
        }
        if (done) {
            func_0011C3E0(state);
            func_0011C3B0(D_00324BB0,state,state);
        }
        float mat2[16];
        func_0012E650(mat2, obj+0xc0);
        func_0012FE20(matrix,v[29],v[30],v[31]);
        func_0012F2E0(b,matrix);
        func_0012E590(mat2,obj+0xc0);
        func_0012E590(mat2,v+20);
        func_0010FF70(obj,mat2);
        if (*(int*)(state+37)) {
            func_00110060(obj,a);
            func_0012F730(*(int*)(state+37)+8,obj,a);
        }
        if (((unsigned char*)state)[0x90]) break;
    }
}
