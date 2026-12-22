/* _func_000CB3E0: the closest attempt so far, 95.2% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_000CAA90.cpp */

void func_000CB3E0(int a, int b)
{
    extern char D_00318E40[];
    extern char D_00318E4C[];
    int func_00110060(...);
    int func_0012F7A0(...);
    int func_0012E6D0(...);
    int func_0012E590(...);
    int func_0012E650(...);
    int func_001105E0(...);
    int func_00110000(...);
    int ia = a * 0xc0;
    int ib = b * 0xc0;
    int *pa = *(int **)(D_00318E40 + ia);
    int *pb = *(int **)(D_00318E40 + ib);
    int tmp = *(int *)(D_00318E4C + ia);
    *(int *)(D_00318E4C + ia) = *(int *)(D_00318E4C + ib);
    *(int *)(D_00318E4C + ib) = tmp;
    __declspec(align(16)) char m1[64];
    __declspec(align(16)) char m2[64];
    int v1[4];
    int v2[4];
    int diff[3];
    func_00110060(pa, m1);
    func_00110060(pb, m2);
    v1[0] = pa[0];
    v1[1] = pa[1];
    v1[2] = pa[2];
    func_0012F7A0(v1, m1);
    v2[0] = pb[0];
    v2[1] = pb[1];
    v2[2] = pb[2];
    func_0012F7A0(v2, m2);
    func_0012E6D0(diff, v1, v2);
    func_0012E590(m2 + 0x30, diff);
    func_0012E650(m1 + 0x30, diff);
    func_001105E0(pa, m1, 0);
    func_001105E0(pb, m2, 0);
    func_00110000(pa);
    func_00110000(pb);
}
