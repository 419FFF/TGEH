/* _func_0004A210: the closest attempt so far, 72.6% match, by claude-opus-5-5-low-1; it belongs in src/auto/text_000498E0.cpp */

void __fastcall func_0004A210(int obj, float *out)
{
    struct V { float x, y, z; };
    void func_0004FDE0(V *);
    float func_0012E8A0(void *, V *);
    void func_0012ED00(V *, void *, float);
    void func_0012E7B0(float *, void *);
    V a, c;
    func_0004FDE0(&c);
    a.x = *(float *)(obj + 4) - c.x;
    a.z = *(float *)(obj + 0xc) - c.z;
    float d = func_0012E8A0((void *)(obj + 0x1c), &a);
    func_0012ED00(&a, (void *)(obj + 0x1c), d);
    *(V *)out = a;
    out[0] = a.x + c.x;
    out[2] = a.z + c.z;
    out[1] = *(float *)(obj + 0x6c);
    func_0012E7B0(out, (void *)(obj + 0x68));
}
