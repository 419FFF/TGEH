/* _func_000DD560: the closest attempt so far, 98.7% match, by claude-sonnet-5-6-medium-3; it belongs in src/auto/text_000DCD80.cpp */

void func_000DD560(int *self)
{
    extern int D_0031E760, D_0031EA8C, D_0031EA6C;
    extern char D_001D70F8;
    extern float D_001D9B68, D_001D31C8, D_001D35F8;
    void func_00110060(int, void *);
    void func_0012E590(void *, void *);
    void func_000DCB30(void);
    char func_000DC740(int, void *, void *, int, void *);
    void func_0012ED20(void *, void *, float);
    void func_00091F00(void *);
    float func_0012E940(void *);
    void func_00091510(void *, int, void *, int, int);
    float func_0012EA60(void *);
    void func_0012ECA0(void *, float);
    char func_000DC610(int *, void *);
    void func_001105E0(int, void *, int);
    void func_000D5250(int, void *);
    struct Vec { float x, y, z; };
    struct Obj { char unk0[0x308]; Vec vel; };
    struct __declspec(align(16)) Matrix { float m[4][4]; };
    Matrix matA;
    Matrix matB;
    Vec v;
    Vec hit;
    Vec tmp;
    Obj *obj = (Obj *)self;
    int sub;

    func_00110060(self[1], &matA);
    func_0012E590(matA.m[3], &obj->vel);
    func_000DCB30();
    sub = 0;
    if (self[0xcb] != 0)
        sub = *(int *)self[0xcb];
    if (func_000DC740(*self, &matA, &v, sub, &hit)) {
        func_0012ED20(&hit, &obj->vel, -1.0f);
        func_00110060(self[0x75], &matB);
        matB.m[3][1] -= D_001D9B68;
        func_00091F00(&matB);
        if (func_0012E940(&obj->vel) > D_001D31C8)
            func_00091510(&D_001D70F8, D_0031E760, &matB, 0, 0);
        func_0012EA60(&v);
        func_0012ECA0(&v, 10.0f);
        matA.m[3][0] += v.x;
        matA.m[3][2] += v.z;
        func_0012EA60(&v);
        func_0012ECA0(&v, 3.0f);
        obj->vel.x *= 0.5f;
        obj->vel.y *= 0.5f;
        obj->vel.z *= 0.5f;
        func_0012E590(&obj->vel, &v);
    }
    if (func_000DC610(self, &matA)) {
        D_0031EA6C = 0;
        if (D_0031EA8C != 0)
            *(int *)(D_0031EA8C + 0x270) = 0;
    }
    func_001105E0(self[1], &matA, 0);
    func_000D5250(self[1], self + 4);
    float len = func_0012E940(&obj->vel);
    if (len > D_001D35F8) {
        func_0012ED20(&tmp, &obj->vel, D_001D35F8 / len);
        obj->vel = tmp;
    }
}
