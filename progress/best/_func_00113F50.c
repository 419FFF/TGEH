/* _func_00113F50: the closest attempt so far, 97.9% match, by claude-sonnet-5-6-medium-1; it belongs in src/auto/text_00113780.cpp */

void _func_00113F50(unsigned int *p1, int *p2, unsigned int p3, int **p4, int *p5, float p6, char *p7, char *p8, float *p9)
{
    void func_0012FA20(float *, float *, float, float *, float);
    AnimModel *model = (AnimModel *)p1;
    AnimLayer *layers = (AnimLayer *)p5;
    AnimMatrix result;
    AnimMatrix local;
    AnimMatrix world[64];
    AnimMatrix pose;
    AnimMatrix nextPose;
    AnimMatrix temp;
    AnimMatrix poseA;
    AnimMatrix poseB;
    AnimMatrix temp2;
    AnimMatrix blendA;
    AnimMatrix blendB;
    unsigned int i;
    unsigned int set = (p3 >> 8) * model->boneCount;
    p3 &= 0xff;
    for (i = 0; i < model->boneCount; i++) {
        unsigned char bone = model->boneOrder[i];
        int parent = model->bones[bone].parent;
        unsigned char mask = 0;
        if (p4[0] != 0 && ((int *)p4[0])[bone] != 0) mask = 1;
        if (p4[1] != 0 && ((int *)p4[1])[bone] != 0) mask |= 2;
        switch (mask) {
        case 0:
            func_0012AE40(p2[set + bone], p3, &result);
            break;
        case 1:
        case 2:
            mask--;
            func_0012AE40(((int **)p4)[mask][bone], layers[mask].frame, &pose);
            func_0012AE40(((int **)p4)[mask][bone], layers[mask].nextFrame, &nextPose);
            if (layers[mask].weight + layers[mask].nextWeight > D_001D3340) {
                func_0012FA20(result.m[0], pose.m[0], layers[mask].weight, nextPose.m[0], layers[mask].nextWeight);
            } else {
                func_0012FA20(temp.m[0], pose.m[0], layers[mask].weight, nextPose.m[0], layers[mask].nextWeight);
                func_0012AE40(p2[set + bone], p3, &pose);
                func_0012FA20(result.m[0], temp.m[0], 1.0f, pose.m[0], D_001D27B0 - (layers[mask].weight + layers[mask].nextWeight));
            }
            break;
        case 3:
            func_0012AE40(((int **)p4)[0][bone], layers[0].frame, &poseA);
            func_0012AE40(((int **)p4)[0][bone], layers[0].nextFrame, &poseB);
            if (layers[0].weight + layers[0].nextWeight > D_001D3340) {
                func_0012FA20(blendA.m[0], poseA.m[0], layers[0].weight, poseB.m[0], layers[0].nextWeight);
            } else {
                func_0012FA20(temp2.m[0], poseA.m[0], layers[0].weight, poseB.m[0], layers[0].nextWeight);
                func_0012AE40(p2[set + bone], p3, &poseA);
                func_0012FA20(blendA.m[0], temp2.m[0], 1.0f, poseA.m[0], D_001D27B0 - (layers[0].weight + layers[0].nextWeight));
            }
            func_0012AE40(((int **)p4)[1][bone], layers[1].frame, &poseA);
            func_0012AE40(((int **)p4)[1][bone], layers[1].nextFrame, &poseB);
            if (layers[1].weight + layers[1].nextWeight > D_001D3340) {
                func_0012FA20(blendB.m[0], poseA.m[0], layers[1].weight, poseB.m[0], layers[1].nextWeight);
            } else {
                func_0012FA20(temp2.m[0], poseA.m[0], layers[1].weight, poseB.m[0], layers[1].nextWeight);
                func_0012AE40(p2[set + bone], p3, &poseA);
                func_0012FA20(blendB.m[0], temp2.m[0], 1.0f, poseA.m[0], D_001D27B0 - (layers[1].weight + layers[1].nextWeight));
            }
            func_0012FA20(result.m[0], blendA.m[0], p6, blendB.m[0], D_001D27B0 - p6);
            break;
        }
        if (parent == -1) {
            func_0012F160(&world[bone], &result, model->bones[bone].local);
            copyRow3(world[bone].m[3], result.m[3]);
        } else {
            func_0012F160(&local, &result, model->bones[bone].local);
            func_0012F160(&world[bone], &local, &world[parent]);
            func_0012F730(world[bone].m[3], result.m[3], &world[parent]);
        }
        if (p7 != 0 && p7[bone] != 0) {
            func_0012F270(&world[bone], p8 + bone * 0x40);
            func_0012E590(world[bone].m[3], p8 + bone * 0x40 + 0x30);
        }
    }
    for (i = 0; i < model->boneCount; i++) {
        func_0012F250(&result, model->bones[i].inverse, &world[i]);
        setMtx34(((AnimMatrix34 *)p9)[i].m, result.m[0][0], result.m[0][1], result.m[0][2], result.m[1][0], result.m[1][1], result.m[1][2],
                 result.m[2][0], result.m[2][1], result.m[2][2], result.m[3][0], result.m[3][1], result.m[3][2]);
    }
}
