/* _func_0005C0F0: the closest attempt so far, 81.7% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_0005C0F0.cpp */

void func_0005C0F0(CameraMotion *motion, CameraBits *position, unsigned int rangeBits)
{
    void func_0012F120(void *), func_00112FA0(CameraBits *, int), func_00110060(void *, void *);
    void func_0011AF80(void *, void *, unsigned int, void *);
    void func_0012E6D0(CameraPoint *, const void *, const void *);
    void func_0012EE00(CameraPoint *, CameraPoint *, CameraPoint *);
    void func_0012ED20(CameraPoint *, CameraPoint *, float), func_0012E590(CameraBits *, CameraPoint *);
    void func_0012ECA0(CameraPoint *, float), func_0012E650(CameraPoint *, CameraPoint *);
    longdouble func_0012EA60(CameraPoint *), func_0012E8C0(CameraPoint *, CameraPoint *);
    float func_00131210(float);
    double func_0012E9D0(CameraPoint *);
    extern unsigned char D_0032F720, D_0032F728, D_0032F730;
    extern unsigned int D_0032F724, D_0032F72C, D_0032F718, D_0032F71C, D_0032F714;
    extern unsigned int D_0032F73C, D_0032F738, D_0032F734, D_0032F740;
    extern CameraTriangle *D_0032F710, *D_00313B1C;
    extern float D_001D27B8, D_001D314C, D_001D28E0, D_001D27EC, D_001D27B0;
    float &range = *(float *)&rangeBits;
    __m128 aligned = _mm_setzero_ps();
    char query[80];
    CameraBits &origin = *(CameraBits *)(query + 48);
    char matrix[64];
    CameraBits zero;
    CameraPoint normal, delta, edgeA, edgeB, bestEdgeA, bestEdgeB, correction;
    func_0012F120(query);
    CameraTriangle *buffer = D_00313B1C;
    unsigned int i = 0;
    unsigned int zeroValue = i;
    D_0032F720 = 1;
    D_0032F724 = 50;
    D_0032F728 = 0;
    D_0032F72C = 0;
    D_0032F730 = 0;
    D_0032F710 = buffer;
    D_0032F718 = 1000;
    D_0032F71C = 64;
    D_0032F714 = 0;
    D_0032F73C = 0;
    D_0032F738 = 0;
    D_0032F734 = 0;
    D_0032F740 = 0;
    zero.x = i;
    zero.y = i;
    zero.z = i;
    func_00112FA0(&zero, zeroValue);
    if (motion->objectCount > i) do {
        func_00110060(motion->objects[i], matrix);
        origin = *position;
        func_0011AF80(motion->objects[i], query, rangeBits, matrix);
    } while (++i < motion->objectCount);

    unsigned int count = D_0032F714;
    CameraTriangle *triangles = D_0032F710;
    if (count) {
        for (unsigned int pass = 0; pass < 10; ++pass) {
            volatile float nearest = range;
            volatile int index = -1;
            CameraTriangle *triangle = triangles;
            for (unsigned int i = 0; i < count; ++i, ++triangle) {
                CameraVec *last = &triangle->vertices[2];
                func_0012E6D0(&edgeA, last - 1, triangle);
                func_0012E6D0(&edgeB, last, triangle);
                func_0012EE00(&normal, &edgeA, &edgeB);
                func_0012EA60(&normal);
                func_0012E6D0(&delta, position, triangle);
                longdouble distance = func_0012E8C0(&delta, &normal);
                if (distance < nearest && distance > D_001D27B8) {
                    nearest = distance;
                    index = i;
                }
            }
            int hit = index;
            if (hit == -1)
                break;
            triangle = triangles + hit;
            func_0012E6D0(&bestEdgeA, &triangle->vertices[1], triangle);
            func_0012E6D0(&bestEdgeB, &triangle->vertices[2], triangle);
            func_0012EE00(&normal, &bestEdgeA, &bestEdgeB);
            func_0012EA60(&normal);
            func_0012E6D0(&delta, position, triangle);
            float distance = func_0012E8C0(&delta, &normal);
            if (distance < range && distance > D_001D27B8) {
                func_0012ED20(&correction, &normal, (double)range + D_001D314C - (float)distance);
                func_0012E590(position, &correction);
                float y = func_00131210(normal.y);
                if (y > func_00131210(normal.x)) {
                    y = func_00131210(normal.y);
                    if (y > func_00131210(normal.z)) {
                        normal.x = 0.0f;
                        normal.y = 1.0f;
                        normal.z = 0.0f;
                        motion->velocity.x *= (double)D_001D28E0;
                        motion->velocity.y *= (double)D_001D27EC;
                        motion->velocity.z *= (double)D_001D28E0;
                    }
                }
                longdouble dot = func_0012E8C0(&motion->velocity, &normal);
                func_0012ECA0(&normal, dot + dot);
                func_0012E650(&motion->velocity, &normal);
                if (func_0012E9D0(&motion->velocity) < D_001D27B0) {
                    motion->velocity.x = 0.0f;
                    motion->velocity.y = 0.0f;
                    motion->velocity.z = 0.0f;
                    motion->stopped = 1;
                }
            }
        }
    }
    D_0032F724 = 0;
    D_0032F72C = 0;
    D_0032F710 = 0;
    D_0032F718 = 0;
    D_0032F71C = 0;
    D_0032F714 = 0;
    D_0032F720 = 0;
    D_0032F728 = 0;
    D_0032F730 = 0;
    D_0032F73C = 0;
    D_0032F738 = 0;
    D_0032F734 = 0;
    D_0032F740 = 0;
}
