/* _func_0011C8A0: the closest attempt so far, 74.9% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_0011BF40.cpp */

unsigned int func_0011C8A0(int camera, MeshSrc *mesh, unsigned int planeCount,
                         const unsigned int (*planes)[4], float (*edges)[4],
                         float *bounds, unsigned int (*vertices)[4])
{
    extern float D_003278B8[][4], D_003280D0[];
    extern float D_00329320[4], D_003292F0[4];
    extern float D_003280BC, D_003280C0, D_003280C4, D_003280C8;
    extern float D_001D27B8, D_001D27B0, D_001D29E0;
    extern unsigned int D_003280B8;
    void func_0011FED0(int, void *), func_0012F5B0(float *, const void *, const void *);
    void func_0012F730(float *, const void *, const void *), func_0012E650(float *, float *);
    void func_0012F890(float *, float *), func_0012EE00(float *, float *, float *);
    longdouble func_0012E8C0(float *, float *), func_0012E870(float *, float *), func_0012EA60(float *);
    char func_0011C7E0(unsigned int);
    void func_0011C5F0(unsigned int);

    __m128 matrix[4];
    float point[4], direction[4];
    func_0011FED0(camera, matrix);
    func_0012F5B0(direction, mesh->pos, matrix);
    func_0012F730(point, mesh->verts, matrix);
    func_0012E650(point, D_00329320);
    if (func_0012E8C0(direction, point) >= D_001D27B8)
        return 0;

    for (unsigned int i = 0, offset = 0; i < mesh->count; ++i, offset += 16) {
        float *dest = (float *)((char *)D_003278B8 + offset);
        func_0012F730(dest, (const char *)mesh->verts + offset, matrix);
        func_0012F890(dest, D_003292F0);
    }
    unsigned int count = mesh->count;
    D_003280B8 = count;
    for (unsigned int p = 0; p < planeCount; ++p) {
        *(unsigned int *)&D_003280BC = planes[p][0];
        *(unsigned int *)&D_003280C0 = planes[p][1];
        *(unsigned int *)&D_003280C4 = planes[p][2];
        *(unsigned int *)&D_003280C8 = planes[p][3];
        unsigned int i = 0;
        if ((int)count >= 4) {
            float *coord = &D_003278B8[0][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                D_003280D0[i + 1] = (double)D_003280C4 * coord[5] + (double)D_003280C0 * coord[4]
                    + (double)D_003280BC * coord[3] + D_003280C8;
                D_003280D0[i + 2] = (double)D_003280C4 * coord[9] + (double)D_003280C0 * coord[8]
                    + (double)D_003280BC * coord[7] + D_003280C8;
                D_003280D0[i + 3] = (double)D_003280C4 * coord[13] + (double)D_003280C0 * coord[12]
                    + (double)D_003280BC * coord[11] + D_003280C8;
                i += 4;
                coord += 16;
            } while (i < count - 3);
        }
        if (i < count) {
            float *coord = &D_003278B8[i][1];
            do {
                D_003280D0[i] = (double)D_003280C4 * coord[1] + (double)D_003280BC * coord[-1]
                    + (double)D_003280C0 * coord[0] + D_003280C8;
                ++i;
                coord += 4;
            } while (i < count);
        }
        for (i = 0; i < count; ++i) {
            if ((double)D_003280D0[i] > (double)D_001D27B8) {
                char removed = func_0011C7E0(i);
                count = D_003280B8;
                if (removed)
                    --i;
            }
        }
        if (count < 3)
            return 0;
    }

    unsigned int next = 1;
    float (*pointIn)[4] = D_003278B8;
    float *y = &D_003278B8[0][1], *z = &D_003278B8[0][2];
    for (unsigned int i = 0; i < count; ++i, ++next, ++pointIn, y += 4, z += 4, ++vertices, ++edges) {
        if (func_0012E870(*pointIn, D_003278B8[next % count]) < D_001D29E0) {
            func_0011C5F0(i);
            --i;
            --next;
            --pointIn;
            y -= 4;
            z -= 4;
            --vertices;
            --edges;
        } else {
            func_0012EE00(*edges, *pointIn, D_003278B8[next % D_003280B8]);
            func_0012EA60(*edges);
            double invZ = D_001D27B0 / (double)*z;
            *(unsigned int *)&(*edges)[3] = 0;
            float px = invZ * (*pointIn)[0];
            double py = invZ * *y;
            if ((double)bounds[0] > (double)px)
                *(unsigned int *)&bounds[0] = *(unsigned int *)&px;
            if (py < bounds[1])
                bounds[1] = py;
            if ((double)bounds[2] < (double)px)
                *(unsigned int *)&bounds[2] = *(unsigned int *)&px;
            if (py > bounds[3])
                bounds[3] = py;
            (*vertices)[0] = ((unsigned int *)*pointIn)[0];
            (*vertices)[1] = ((unsigned int *)*pointIn)[1];
            (*vertices)[2] = ((unsigned int *)*pointIn)[2];
            (*vertices)[3] = ((unsigned int *)*pointIn)[3];
        }
        count = D_003280B8;
    }
    return count;
}
