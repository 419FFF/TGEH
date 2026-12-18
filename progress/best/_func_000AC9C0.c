/* _func_000AC9C0: the closest attempt so far, 87.0% match, by codex-gpt-6.2-sol-medium-1; it belongs in src/auto/text_000AC230.cpp */

void func_000AC9C0()
{
    extern float D_001D27B8, D_001D4F8C, D_00313814, D_001E461C, D_001D27B0, D_001D27EC;
    extern float D_00307DB0, D_00307DB4, D_001D342C, D_001D28E4, D_001D85BC;
    extern int D_00313908, D_003138B8, D_003138D0, D_00313804, D_003138EC, D_003138E4, D_00313884;
    extern int D_00307DF4, D_003138E0, D_00307DF8, D_00308158;
    int func_00110330(...);
    int func_00103990(...);
    int func_0012F120(...);
    int func_0012E650(...);
    void func_0012FE20(void*, int, int, float);
    int func_0012F2E0(...);
    int func_0012E590(...);
    int func_001105E0(...);
    int func_0012F730(...);
    int func_00011CB0(...);
    void func_000696A0(void*, int, void*, int);
    int func_00110060(...);
    int func_0012F7A0(...);
    int func_0012F310(...);
    int func_0012F250(...);
    int func_00112250(...);
    int func_001100A0(...);

    __m128 aligned = _mm_setzero_ps();
    CollisionTransformsAC9C0 work;
    CollisionQueryAC9C0 query;
    for (unsigned i = 0; i < 4; ++i) {
        float* phase = reinterpret_cast<float*>(&D_003138EC) + i;
        if ((double)D_001D27B8 == *phase || reinterpret_cast<int*>(&D_003138EC)[i] == 0x3f800000)
            continue;

        float progress = *phase = (double)*phase + D_001D4F8C;
        D_00313814 = (double)D_001E461C + D_00313814;
        if ((double)progress > D_001D27B0) {
            int sound = D_00313908;
            D_00307DB0 = (double)D_00307DB4 + D_001D27B0;
            (&D_003138EC)[i] = 0x3f800000;
            D_00307DF4 = 0x3c23d70a;
            if (sound)
                func_00103990(sound, 0);
        } else if (!reinterpret_cast<char*>(&D_003138E4)[i] && (double)progress > D_001D27EC) {
            func_00110330(*(int*)(&D_003138B8)[i], 0);
            func_00110330(*(int*)(&D_003138D0)[i], 1);
            reinterpret_cast<char*>(&D_003138E4)[i] = 1;
        }

        func_0012F120(work.matrix);
        func_0012E650(work.matrix + 12, *(int*)(&D_00313804)[i] + 0xc0);
        func_0012F120(work.rotation);
        func_0012FE20(work.rotation, 0, 0, (double)*phase * D_001D342C);
        func_0012F2E0(work.matrix, work.rotation);
        func_0012E590(work.matrix + 12, *(int*)(&D_00313804)[i] + 0xc0);
        func_001105E0(*(int*)(&D_00313804)[i], work.matrix, 0);
        func_0012F730((&D_00313804)[i] + 8, *(int*)(&D_00313804)[i], work.matrix);

        if (!((double)D_00313814 > D_001D28E4))
            continue;

        func_00011CB0(work.worldMatrix, work.matrix);
        float* extents = (float*)((&D_00313804)[i] + 8);
        int* center = work.worldMatrix + 12;
        double x = extents[0];
        int z = ((int*)extents)[2];
        double y = extents[1];
        center[2] = z;
        *(float*)&center[0] = x;
        *(float*)&center[1] = y;
        double maxExtent = extents[0];
        *(volatile float*)&progress = maxExtent;
        for (int axis = 1; axis != 3; ++axis) {
            if (maxExtent < extents[axis])
                maxExtent = extents[axis];
        }
        float radius = maxExtent;
        func_000696A0(center, *(int*)&radius, &query, 0);
        int index = 0;
        if (!query.count)
            continue;
        int count = D_003138E0;
        CollisionQueryAC9C0::Hit* hit = query.hits;
        do {
            int entity = hit->object;
            if (entity) {
                int processed = 0;
                bool unseen = true;
                if (count) {
                    do {
                        if ((&D_00313884)[processed] == entity)
                            unseen = false;
                        ++processed;
                    } while (processed != count);
                }
                if (unseen && (*(char*)(entity + 0x13) == 0x19 || entity == D_00307DF8)) {
                    func_00110060(*(int*)(entity + 0x2c), work.targetMatrix);
                    int* position = work.position;
                    position[0] = *(int*)(entity + 0xe8);
                    position[1] = *(int*)(entity + 0xec);
                    position[2] = *(int*)(entity + 0xf0);
                    func_0012F7A0(position, work.targetMatrix);
                    work.targetMatrix[12 + 0] = position[0];
                    work.targetMatrix[12 + 1] = position[1];
                    work.targetMatrix[12 + 2] = position[2];
                    func_0012F310(work.inverse, work.targetMatrix);
                    func_0012F250(work.combined, work.worldMatrix, work.inverse);
                    int* effect = (int*)(&D_00313804)[processed];
                    float* bounds = work.bounds;
                    bounds[0] = (double)*(float*)(*effect + 0x10) * D_001D85BC;
                    bounds[2] = (double)*(float*)(*effect + 0x18) * D_001D85BC;
                    *(int*)&bounds[1] = *(int*)(*effect + 0x14);
                    if ((char)func_00112250(entity + 0xf4, work.combined, bounds)) {
                        int* event = (int*)(entity + 0x150);
                        memset(event, 0, 44);
                        ((char*)event)[0x24] = 1;
                        event[6] = event[7] = 0x437f0000;
                        event[4] = D_00308158;
                        event[10] = 1;
                        int* impact = work.impact;
                        impact[0] = *(int*)(entity + 0xe8);
                        impact[1] = *(int*)(entity + 0xec);
                        impact[2] = *(int*)(entity + 0xf0);
                        func_001100A0(*(int*)(entity + 0x2c), &work.transform);
                        func_0012F7A0(impact, work.transform);
                        event[0] = impact[0];
                        event[1] = impact[1];
                        event[2] = impact[2];
                        (&D_00313884)[D_003138E0++] = entity;
                    }
                    count = D_003138E0;
                }
            }
            ++hit;
        } while (++index != query.count);
    }
}
