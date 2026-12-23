#ifndef TRI_NORMAL_H
#define TRI_NORMAL_H

/* Unit normal of a triangle. Static, so its arguments travel in registers. */
static __declspec(noinline) void func_000459C0(float (*tri)[4], float *normal);
static __forceinline void func_000459C0(float *normal, float (*tri)[4]) { func_000459C0(tri, normal); }
static __declspec(noinline) void func_000459C0(float (*tri)[4], float *normal)
{
    void vec3_sub(float *, const float *, const float *);
    void func_0012EE00(float *, const float *, const float *);
    float func_0012EA60(float *);
    float a[3], b[3];

    vec3_sub(a, tri[1], tri[0]);
    vec3_sub(b, tri[2], tri[0]);
    func_0012EE00(normal, a, b);
    func_0012EA60(normal);
}

#endif
