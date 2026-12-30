/* The body of func_000C5630 (the flying level's start) while it is worked on. */
#ifndef INIT
#define INIT \
    D_003159A0[0].time = D_00315F70; \
    D_00314FA8 = 0.0f; \
    D_00314FAC = 0.0f; \
    D_00314FB0 = 0.0f; \
    D_00314FB4 = 0.0f; \
    D_00314FB8 = -0.5f; \
    D_00314FBC = 0.0f; \
    D_00314FCC = 0.0f; \
    D_00314FD0 = -5.0f; \
    D_00314FD4 = 7000.0f; \
    D_00314FDC = 0.0f; \
    D_00314FE0 = 0.0f; \
    D_00314FD8 = 3.1415927f; \
    D_00314F90 = 0.0f; \
    D_003159A0[1].time = D_00315F74; \
    D_003159A0[2].time = D_00315F78; \
    D_003159A0[3].time = D_00315F7C; \
    INIT2
#define INIT2 \
    D_003159A0[4].time = 0; \
    D_003159A0[0].hidden = 0; \
    D_003159A0[1].hidden = 0; \
    D_003159A0[2].hidden = 0; \
    D_003159A0[3].hidden = 0; \
    D_003159A0[4].hidden = 0; \
    D_003159A0[0].alpha = 0.22f; \
    D_003159A0[1].alpha = 0.32f; \
    D_003159A0[2].alpha = 0.42f; \
    D_003159A0[3].alpha = 0.52f; \
    D_003159A0[4].alpha = 0.62f; \
    D_003159A0[0].on = 1; \
    D_003159A0[1].on = 1; \
    D_003159A0[2].on = 1; \
    D_003159A0[3].on = 1; \
    D_003159A0[4].on = 1; \
    INIT3
#define INIT3 \
    D_003159A0[1].pos.x = 19.0f; \
    D_003159A0[1].pos.y = 43.0f; \
    D_003159A0[1].pos.z = -1365.0f; \
    D_003159A0[3].pos.x = -358.0f; \
    D_003159A0[3].pos.y = -170.0f; \
    D_003159A0[3].pos.z = -1008.0f; \
    D_003159A0[2].pos.x = 395.0f; \
    D_003159A0[2].pos.y = -170.0f; \
    D_003159A0[2].pos.z = -1008.0f; \
    D_003159A0[0].pos.x = 19.0f; \
    D_003159A0[0].pos.y = -500.0f; \
    D_003159A0[0].pos.z = -388.0f; \
    D_003159A0[4].pos.x = 0.0f; \
    D_003159A0[4].pos.y = 0.0f; \
    D_003159A0[4].pos.z = 0.0f; \
    D_003159A0[0].obj = 0; \
    D_003159A0[0].index = -1; \
    D_00315C8C = 1.0f; \
    D_00314F7C = 1.0f; \
    D_00314F00 = 0; \
    D_00314F04 = 0.0f; \
    D_00315C90 = 1;
#endif
#ifndef START
#define START \
    object_deactivate(find_object_by_name(D_001D7918)); \
    Vec3 pos; \
    pos.x = 0.0f; \
    pos.y = 0.0f; \
    pos.z = 100.0f; \
    func_00044C90(find_object_by_name(D_001DA674), &pos);
#endif
#ifndef ENDING
#define ENDING \
    Obj *sky = find_object_by_name(D_001D57EC); \
    Block9 block = sky->model->block; \
    D_00316018 = block.f[6]; \
    block.f[6] *= 0.1f; \
    func_0011F8D0(sky->model, &block);
#endif
#ifndef FLAGS
#define FLAGS unsigned int *flags = func_0011BDD0(model->list, 0); if (flags) { *flags |= 4; ((short *)model->list)[0x15]--; }
#endif
    int i;

    START
    func_000A4010(D_0031151C);
    func_00091DE0();
    D_00314F14 = find_object_by_name(D_001D7918);
    func_00136450();
    for (unsigned int n = 0; n < g_scene->count; n++) {
        if (g_scene->pairs[n].count > 1)
            func_000F86E0(g_scene->pairs[n].ptr);
    }
    func_0010F8A0();
    func_0010F8A0();
    func_0010F8A0();
    func_0011BE30();
    func_0011BE30();
    func_0011BE30();
    func_000688D0();
    object_deactivate(D_00314F14);
    func_0009D780(D_00314F14);
    func_0011BED0();
    func_0009D9E0(D_00314F14);
    func_000688D0();
    node_copy_front_matrix(D_00314F14->model, D_00314F20);
    object_activate(D_00307DF8);
#if !(CUT & 8)
    D_00314FF8 = find_object_by_name(D_001DA658);
    g_airship_shoot_dummy = find_object_by_name(D_001DA630);
    D_00316030 = func_00110300(D_00314FF8->model, D_001DA61C, 0x18);
    D_00316034 = func_00110300(D_00314FF8->model, D_001DA608, 0x18);
    D_00316038 = func_00110300(D_00314FF8->model, D_001DA5F4, 0x18);
    D_0031603C = func_00110300(D_00314FF8->model, D_001DA5E0, 0x18);
    D_00316040 = func_00110300(D_00314FF8->model, D_001DA5CC, 0x18);
    D_00316044 = func_00110300(D_00314FF8->model, D_001DA5B8, 0x18);
    node_set_opacity(D_00316034, 0.5f, 1);
    node_set_opacity(D_00316038, 0.25f, 1);
    node_set_opacity(D_00316040, 0.5f, 1);
    node_set_opacity(D_00316044, 0.25f, 1);
    D_00314FF4 = find_object_by_name(D_001DA59C);
    D_00314FFC = find_object_by_name(D_001DA584);
    D_00315000 = find_object_by_name(D_001DA56C);
    D_00315008 = find_object_by_name(D_001DA554);
    D_0031500C = find_object_by_name(D_001DA53C);
    D_00315010 = func_00110300(D_00314FF4->model, D_001DA528, 0);
    D_00315014 = func_00110300(D_00314FF4->model, D_001DA518, 0);
    D_00314FE4 = 0.0f;
    D_00315018 = func_00110300(D_00315000->model, D_001DA50C, 0);
    D_0031501C = func_00110300(D_00315000->model, D_001D78EC, 0);
    D_00315020 = func_00110300(D_00315000->model, D_001D78E0, 0);
    D_00315024 = func_00110300(D_00315000->model, D_001D78D4, 0);
    D_00315028 = func_00110300(D_00315000->model, D_001D78C8, 0);
    D_0031502C = func_00110300(D_00315000->model, D_001D78BC, 0);
    D_00315030 = func_00110300(D_00315000->model, D_001DA4FC, 0);
    D_00315034 = func_00110300(D_00315000->model, D_001DA4EC, 0);
    D_00315038 = func_00110300(D_00315000->model, D_001DA4DC, 0);
    D_0031503C = func_00110300(D_00315000->model, D_001DA4CC, 0);
    D_00315040 = func_00110300(D_00315000->model, D_001DA4BC, 0);
    func_001100D0(D_0031501C, D_00315050);
    func_001100D0(D_00315020, D_00315090);
    func_001100D0(D_00315024, D_003150D0);
    func_001100D0(D_00315028, D_00315110);
    func_001100D0(D_0031502C, D_00315150);
#endif
    for (i = 0; i < 32; i++)
        D_00315D00[i].used = 0;
    func_000C48B0();
    D_00315190[0].obj = find_object_by_name(D_001DA4A0);
    D_00315190[1].obj = find_object_by_name(D_001DA484);
    D_00315190[2].obj = find_object_by_name(D_001DA468);
    D_00315190[3].obj = find_object_by_name(D_001DA44C);
    D_00315190[4].obj = find_object_by_name(D_001DA430);
    D_00315190[5].obj = find_object_by_name(D_001DA414);
    D_00315190[6].obj = find_object_by_name(D_001DA3F8);
    D_00315190[7].obj = find_object_by_name(D_001DA3DC);
    D_00315190[8].obj = find_object_by_name(D_001DA3C0);
    D_00315190[9].obj = find_object_by_name(D_001DA3A4);
    D_00315190[10].obj = find_object_by_name(D_001DA388);
    D_00315190[11].obj = find_object_by_name(D_001DA36C);
    D_00315190[12].obj = find_object_by_name(D_001DA350);
    D_00315190[13].obj = find_object_by_name(D_001DA334);
    D_00315190[14].obj = find_object_by_name(D_001DA318);
    D_00315190[15].obj = find_object_by_name(D_001DA2FC);
    D_00314F9C = 0.0f;
    D_00314FA0 = 0.0f;
    D_00314FA4 = 0.0f;
    for (i = 0; i < 16; i++) {
        Model *model = D_00315190[i].obj->model;
        if (model->id == g_meshNodeType) {
            FLAGS
        }
    }
    plasma_init();
    for (i = 0; i < 16; i++) {
        D_00315190[i].flag = 0;
        node_set_enabled(D_00315190[i].obj->model, 0);
    }
    D_00315450[0].obj = find_object_by_name(D_001DA2E4);
    D_00315450[1].obj = find_object_by_name(D_001DA2CC);
    D_00315450[2].obj = find_object_by_name(D_001DA2B4);
    D_00315450[3].obj = find_object_by_name(D_001DA29C);
    D_00315450[4].obj = find_object_by_name(D_001DA284);
    D_00315450[5].obj = find_object_by_name(D_001DA26C);
    D_00315450[6].obj = find_object_by_name(D_001DA254);
    D_00315450[7].obj = find_object_by_name(D_001DA23C);
    D_00315450[8].obj = find_object_by_name(D_001DA224);
    D_00315450[9].obj = find_object_by_name(D_001DA20C);
    D_00315450[10].obj = find_object_by_name(D_001DA1F4);
    D_00315450[11].obj = find_object_by_name(D_001DA1DC);
    D_00315450[12].obj = find_object_by_name(D_001DA1C4);
    D_00315450[13].obj = find_object_by_name(D_001DA1AC);
    D_00315450[14].obj = find_object_by_name(D_001DA194);
    D_00315450[15].obj = find_object_by_name(D_001DA17C);
    for (i = 0; i < 16; i++) {
        D_00315450[i].flag = 0;
        node_set_enabled(D_00315450[i].obj->model, 0);
    }
#if !(CUT & 2)
    D_00315710[0].obj = find_object_by_name(D_001DA164);
    D_00315710[1].obj = find_object_by_name(D_001DA14C);
    D_00315710[2].obj = find_object_by_name(D_001DA134);
    D_00315710[3].obj = find_object_by_name(D_001DA11C);
    D_00315710[4].obj = find_object_by_name(D_001DA104);
    D_00315710[5].obj = find_object_by_name(D_001DA0EC);
    D_00315710[6].obj = find_object_by_name(D_001DA0D4);
    D_00315710[7].obj = find_object_by_name(D_001DA0BC);
    D_00315710[8].obj = find_object_by_name(D_001DA0A4);
    D_00315710[9].obj = find_object_by_name(D_001DA08C);
    for (i = 0; i < 10; i++) {
        D_00315710[i].part = object_find_descendant(D_00315710[i].obj, D_001DA080);
        if (func_0013F2E9(*D_00315710[i].part->names, D_001DA068) == 0) {
            D_00315710[i].tex[0] = func_00110300(D_00315710[i].part->model, D_001DA050, 0x18);
            D_00315710[i].tex[1] = func_00110300(D_00315710[i].part->model, D_001DA038, 0x18);
        }
        if (func_0013F2E9(*D_00315710[i].part->names, D_001DA020) == 0) {
            D_00315710[i].tex[0] = func_00110300(D_00315710[i].part->model, D_001DA008, 0x18);
            D_00315710[i].tex[1] = func_00110300(D_00315710[i].part->model, D_001D9FF0, 0x18);
        }
        if (func_0013F2E9(*D_00315710[i].part->names, D_001D9FD8) == 0) {
            D_00315710[i].tex[0] = func_00110300(D_00315710[i].part->model, D_001D9FC0, 0x18);
            D_00315710[i].tex[1] = func_00110300(D_00315710[i].part->model, D_001D9FA8, 0x18);
        }
        D_00315710[i].mesh = object_find_descendant(D_00315710[i].obj, D_001D9F9C);
        node_set_enabled(D_00315710[i].obj->model, 0);
    }
#endif
    D_003159A0[1].obj = object_find_descendant(D_00315000, D_001D9F90);
    D_003159A0[2].obj = object_find_descendant(D_00315000, D_001D9F84);
    D_003159A0[3].obj = object_find_descendant(D_00315000, D_001D9F78);
    D_003159A0[4].obj = object_find_descendant(D_00315000, D_001D9F6C);
    D_003159A0[5].obj = 0;
    for (i = 0; i < 10; i++)
        D_00315710[i].flag = 0;
#ifndef TOINT
#define TOINT (int)
#endif
#if !(CUT & 1)
    D_00315F70 = TOINT*func_0009C7A0(D_00314F14, D_001D9F58, 0);
    D_00315F74 = (int)*func_0009C7A0(D_00314F14, D_001D9F44, 0);
    D_00315F78 = (int)*func_0009C7A0(D_00314F14, D_001D9F30, 0);
    D_00315F7C = (int)*func_0009C7A0(D_00314F14, D_001D9F1C, 0);
    D_00315F80 = (int)*func_0009C7A0(D_00314F14, D_001D9F0C, 0);
    D_00315F84 = (int)*func_0009C7A0(D_00314F14, D_001D9EF8, 0);
    D_00315F8C = (int)*func_0009C7A0(D_00314F14, D_001D9EE0, 0);
    D_00315F88 = (int)*func_0009C7A0(D_00314F14, D_001D9EC8, 0);
    D_00315F90 = (int)*func_0009C7A0(D_00314F14, D_001D9EB4, 0);
#endif
    D_00315F94 = *func_0009C7A0(D_00314F14, D_001D9E9C, 0);
    D_00315F98 = *func_0009C7A0(D_00314F14, D_001D9E84, 0);
    INIT
    func_000C51B0();
    D_00315F9C = 0;
    func_0005CCC0(11);
#if !(CUT & 4)
    D_00315C98 = func_001031C0(D_00314F14, D_001D9E70);
    D_00315C9C = func_001031C0(D_00314F14, D_001D9E60);
    D_00315CA0 = func_001031C0(D_00314F14, D_001D9E50);
    D_00315CA4 = func_001031C0(D_00314F14, D_001D9E44);
    D_00315CA8 = func_001031C0(D_00314F14, D_001D9E34);
    D_00315CAC = func_001031C0(D_00314F14, D_001D9E20);
    D_00315CB0 = func_001031C0(D_00314F14, D_001D9E10);
    D_00315CB4 = func_001031C0(D_00314F14, D_001D9E00);
    D_00315CB8 = func_001031C0(D_00314F14, D_001D9DF0);
    D_00315CBC = func_001031C0(D_00314F14, D_001D9DDC);
    D_00315CC0 = func_001031C0(D_00314F14, D_001D9DC8);
    D_00315CC4 = func_001031C0(D_00314F14, D_001D9DB8);
    D_00315CC8 = func_001031C0(D_00314F14, D_001D9DAC);
    D_00315CCC = func_001031C0(D_00314F14, D_001D9D98);
    D_00315CD0 = func_001031C0(D_00314F14, D_001D9D84);
    D_00315CD4 = func_001031C0(D_00314F14, D_001D9D74);
    D_00315CEC = func_001031C0(D_00314F14, D_001D9D64);
    D_00315CD8 = func_001031C0(D_00314F14, D_001D9D54);
    D_00315CDC = func_001031C0(D_00314F14, D_001D9D44);
    D_00315CE0 = func_001031C0(D_00314F14, D_001D9D34);
    D_00315CE4 = func_001031C0(D_00314F14, D_001D9D24);
    D_00315CE8 = func_001031C0(D_00314F14, D_001D9D14);
    D_00314FE8 = func_001031C0(D_00314F14, D_001D9D00);
    func_00103990(D_00315CD8, 1);
    func_00103990(D_00315CDC, 1);
    func_00103990(D_00315CE0, 1);
    func_00103990(D_00315CE4, 1);
    func_00103990(D_00315CE8, 1);
    func_00103990(D_00314FE8, 1);
    func_001031A0(D_00315CD8, 0);
    func_001031A0(D_00315CDC, 0);
    func_001031A0(D_00315CE0, 0);
    func_001031A0(D_00315CE4, 0);
    func_001031A0(D_00315CE8, 0);
    func_001031A0(D_00314FE8, 0);
#endif
    D_00315C94 = 0.0f;
    D_00315FA0 = 0;
    D_0031601C = 0.0f;
    D_00316028 = 0.0f;
    D_0031602C = 0.0f;
    func_000A2E70(D_00315FC8, D_001D9C74, 320.0f, 240.0f, 64.0f, 64.0f);
    func_000A2E70(D_00315FF0, D_001D9C54, 320.0f, 240.0f, 64.0f, 64.0f);
    ENDING
    func_000687C0(D_001D9CF8);
    func_000B54C0(1);
    func_000B5520(1);
