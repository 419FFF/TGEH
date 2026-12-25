/* _func_000D4130: the closest attempt so far, 99.5% match, by claude-sonnet-5-6-medium-5; it belongs in src/auto/text_000D3A60.cpp */

void func_000D4130(int index)
{
    extern char D_0031B090[];
    extern int D_0031ACB0;
    extern char D_001D7BD4[], D_001D7CDC[];
    extern float D_0031B7E0, D_0031B7E4;
    typedef struct { float x, y, z; } V3;
    struct V4 {
        float x, y, z, w;
        __forceinline void Set(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    };
    typedef union { __m128 r[4]; float f[4][4]; } Mtx;
    typedef struct { char flag; float value; } Slot;
    void func_00110060(int, void *);
    char func_000D2AF0(void *);
    float func_0009A8A0(void);
    unsigned int func_0009A880(void);
    void func_0012F7A0(void *, void *);
    void func_0012E590(void *, void *);
    int func_0009C590(char *);
    int func_00110300(int, char *, int);
    void func_001100A0(int, void **);
    void func_0012F890(void *, void *);
    char func_0011B020(int, void *, void *, void *, int, int);
    void func_0012E700(void *, void *, void *);
    float func_0012EBF0(void *, void *);
    float func_00131610(float, float);
    void func_0012FE20(void *, float, float, float);
    void func_00130590(void *);
    void func_001105E0(int, void *, int);
    void func_00110000(int);

    struct { Mtx matrix; V4 start, dir, hit, cross; Mtx world; } m;
    float t;
    void *inverse;
    char *s = D_0031B090 + index * 0x110;
    V4 &pos = *(V4 *)m.matrix.f[3];

    func_00110060(D_0031ACB0, &m.world);
    func_00110060(*(int *)s, &m.matrix);
    if (!func_000D2AF0(s))
        return;
    float r = func_0009A8A0();
    V4 *velocity = (V4 *)(s + 0xc0);
    pos.w = 1.0f;
    pos.y = 0.0f;
    if (r < 0.5f) {
        *(int *)(s + 0xd8) = 0;
        pos.x = 1200.0f;
        pos.z = *(float *)(s + 0xdc);
        velocity->x = -100.0f;
    } else {
        *(int *)(s + 0xd8) = 1;
        pos.x = -1200.0f;
        pos.z = *(float *)(s + 0xdc);
        velocity->x = 100.0f;
    }
    velocity->y = 0.0f;
    velocity->z = 0.0f;
    velocity->w = 1.0f;
    func_0012F7A0(&pos, &m.world);
    m.start.x = pos.x;
    m.start.y = pos.y + 1000.0f;
    m.start.z = pos.z;
    m.dir.x = 0.0f;
    m.dir.y = -6000.0f;
    m.dir.z = 0.0f;
    func_0012E590(&m.dir, &m.start);
    int handle = func_00110300(*(int *)(func_0009C590(D_001D7BD4) + 0x2c), D_001D7CDC, 0x18);
    func_001100A0(handle, &inverse);
    func_0012F890(&m.start, inverse);
    func_0012F890(&m.dir, inverse);
    if (func_0011B020(handle, &m.start, &m.dir, &m.hit, 0, 0)) {
        func_0012F7A0(&m.hit, inverse);
        *(V3 *)&pos = *(V3 *)&m.hit;
    }
    ((V4 *)(s + 0xb0))->Set(pos);
    ((V4 *)(s + 0x94))->Set(pos);
    func_0012F7A0(velocity, &m.world);
    func_0012E700(&m.cross, velocity, m.world.f[3]);
    func_0012EBF0(velocity, &m.cross);
    t = func_00131610(m.cross.x, m.cross.z);
    func_0012FE20(&m.matrix, 0, t, 0);
    func_00130590(&m.matrix);
    func_001105E0(*(int *)s, &m.matrix, 0);
    func_00110000(*(int *)s);
    t = D_0031B7E0;
    Slot *slots = (Slot *)(s + 0xe4);
    float *p = &slots[0].value;
    int i;
    for (i = 0; i < 4; i++) {
        *p = t;
        *((char *)p - 4) = 1;
        t += func_0009A8A0() * D_0031B7E4;
        p += 2;
    }
    for (i = 0; i < 20; i++) {
        char a = func_0009A880() & 3;
        char b = func_0009A880() & 3;
        float f = slots[a].value;
        slots[a].value = slots[b].value;
        slots[b].value = f;
    }
    *(int *)(s + 0xa0) = 0;
    s[0x104] = 0;
    *(float *)(s + 0xd0) = func_0009A8A0() * 5.0f + 9.0f;
    s[0x105] = func_0009A880() % 15;
    s[0xd4] = 1;
}
