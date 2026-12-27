    float dt;
    int frame[21];
    float f[4];
    _func_00120E20(0,0,640.0f,480.0f);
    _func_00028960();
    dt = _D_0032923C - _D_00312570;
    _D_00312570 = _D_0032923C;
    if (_D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0) _func_000A6690();
    _func_00138440(0);
    _func_00138490(0);
    _func_000688D0();
    if (_D_00311680!=0 && _D_003080AC!=3) {
        int* opts = frame;
        opts[0]=0;
        opts[1]=0;
        opts[2]=0;
        opts[6]=0;
        opts[10]=10;
        opts[11]=11;
        opts[20]=0x3e23d70a;
        opts[12]=0;
        opts[18]=6;
        opts[17]=0;
        opts[19]=2;
        _func_00133F30(opts);
        f[0] = 0.8f; f[1] = 0.8f; f[2] = 0.4f; f[3] = 1.0f;
        _func_0011E4A0(0,0,640.0f,480.0f,0,0,f,1.0f);
        func_0014E4A0(0,0,3,0,1.0f,0);
    }
    if ((param_1 == 1 && _D_00312480==0 && _D_00311A30==0 && _D_00311D10==0 && _D_00312694==0 && _D_00311EE4==0 && _D_00311DB4==0 && _D_00311664==0 && _D_00311F74==0 && _D_00312734==0 && _D_00311D20==0 && !_func_000A6690()) || _D_003080AC == 3) {
        _func_000688D0();
        return;
    }
    switch (_D_00312480) {
    case 1:
        if (_D_00311680==0 && _D_00311D20==0) {
            HUD_STAY(_D_00312480, _D_00312488)
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00312480, _D_00312484, _D_0031248C, _D_001D75FC, _D_00312488 = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00312480, _D_00312484, _D_0031248C, _D_001D75FC, _D_0031248C = -400;)
        break;
    }
    if (_D_00312480) {
        unsigned remaining = _D_0031151C;
        int i = 0;
        for (unsigned offset = 0; offset < 9 * sizeof(HudItem); offset += sizeof(HudItem), ++i) {
            float *entry = (float *)((char *)D_00312080 + offset);
            volatile int &icon = ((HudItem *)entry)->icon;
            if (remaining >= 3) {
                icon = D_00312470[3];
                remaining -= 3;
            } else if (remaining > 0) {
                icon = D_00312470[remaining];
                remaining = 0;
            } else {
                if (i < _D_0031151D / 3) icon = D_00312470[0];
                else icon = -1;
            }
            if (icon != -1) {
                if (icon != D_00312470[0]) entry[24] += dt * (1.0f / 3.0f);
                if (entry[24] > _D_001D27B0) entry[24] -= _D_001D27B0;
                func_000A2620(entry);
                func_000845F0(entry[0]-_D_0031248C,entry[1],entry[2],entry[3],HUD_FOV,1000.0f,HUD_ASPECT,icon,entry+8,1);
            }
        }
    }
    switch (_D_00311A30) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(_D_00311A30, _D_00311A38)
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00311A30, _D_00311A34, _D_00311A3C, _D_001D75FC, _D_00311A38 = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311A30, _D_00311A34, _D_00311A3C, _D_001D75FC, _D_00311A3C = -400;)
        break;
    }
    if (_D_00311A30) {
        for (unsigned i = 0; i<D_003116A0; ++i) {
            if (D_003119F8[i]) continue;
            float *entry = D_00311710 + 28*i - 24;
            int &icon = *(int *)(entry+4);
            icon = D_003119C0[i];
            unsigned count = D_003119DC[i];
            int total = D_00311A14[i];
            HUD_TURN(entry[24])
            float fov;
            if (D_003119C0[0] != 34) {
                func_000A2620(entry);
                fov = HUD_FOV;
            } else {
                entry[24] = D_00311710[0];
                hud_spin(entry+8);
                fov = HUD_FOV_SMALL;
            }
            if (D_003119C0[0] == 34 && D_003119DC[i] <= 0) continue;
            func_000845F0(entry[0]-_D_00311A3C,entry[1],entry[2],entry[3],fov,1000,HUD_ASPECT,icon,entry+8,1);
            if (D_003119C0[0] == 34) continue;
            func_000A25C0(1);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C,entry[1]-D_001D3F8C);
            func_00121990(D_001D75F4,count);
            func_000A2560(1);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C-D_001D54E4+D_001D2A14,entry[1]-D_001D3F8C+D_001D3F8C);
            func_00121990(D_001D2E30);
            func_00120E50(entry[0]-D_001D75F8-_D_00311A3C-D_001D54E4+D_001D3F88,entry[1]-D_001D3F8C+D_001D32C8);
            func_00121990(D_001D75F4,total);
        }
    }
    switch (_D_00311D10) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(_D_00311D10, _D_00311D18)
        }
        if (D_00311B30[0]==2 && D_00311B30[1]==2 && D_00311B30[2]==2 && D_00311B30[3]==2) {
            int index = _D_0031151D / 3;
            if (index == 9) index = 8;
            *(int*)(D_00311B40+4)=D_00311D00[0];
            *(int*)(D_00311BB0+4)=D_00311D00[1];
            *(int*)(D_00311C20+4)=D_00311D00[2];
            *(int*)(D_00311C90+4)=D_00311D00[3];
            if (_D_00312480!=1) _D_00312480 = 2;
            else _D_00312488 = 10;
            func_00011130(D_00311B40,D_00311BB0,D_00311C20,D_00311C90,D_00312080+28*index);
            D_00311B30[0]=D_00311B30[1]=D_00311B30[2]=D_00311B30[3]=0;
            _D_00311D20 = 1;
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00311D10, _D_00311D14, _D_00311D1C, _D_001D4EB0, _D_00311D18 = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311D10, _D_00311D14, _D_00311D1C, _D_001D4EB0, _D_00311D1C = 400;)
        break;
    }
    if (_D_00311D10) {
        const float step = dt * (1.0f / 3.0f);
        float *entry = D_00311B40;
        for (unsigned i = 0; i<4; ++i, entry+=28) {
            *(int*)(entry+4)=D_00311D00[i];
            entry[24]+=step;
            if (entry[24]>_D_001D27B0) entry[24]-=_D_001D27B0;
            if (D_00311B30[i] > 0) {
                hud_spin(entry+8);
                func_000845F0(entry[0]-_D_00311D1C,entry[1],entry[2],entry[3],HUD_FOV,1000,HUD_ASPECT,*(int*)(entry+4),entry+8,1);
            }
        }
    }
    switch (_D_00312694) {
    case 1:
        if (!_D_00311680 && !D_002EB02E) {
            HUD_STAY(_D_00312694, _D_0031269C)
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00312694, _D_00312698, _D_003126A0, _D_001D4EB0, _D_0031269C = 5;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00312694, _D_00312698, _D_003126A0, _D_001D4EB0, _D_003126A0 = 400;)
        break;
    }
    if (!D_003128A0 && (D_002EEC00!=6 || _D_003080AC==2) && _D_00312694) {
        D_00312630 = D_00312690;
        HUD_TURN(D_00312680)
        float wave = func_00095C80(D_00312680*6.28318023681640625f);
        func_0012F120(D_00312640);
        float scale = wave*0.2f;
        D_00312640[0]=D_001D37AC+scale;
        D_00312654 = D_001D37AC-scale;
        D_00312668 = D_00312640[0];
        func_000845F0(D_00312620[0]-_D_003126A0,D_00312624,D_00312628,D_0031262C,HUD_FOV,1000,HUD_ASPECT,D_00312630,D_00312640,1);
        HUD_FONT(1)
        func_00120E50(D_00312620[0]+D_001D2E24-_D_003126A0-D_001D31C8,D_00312624+D_001D313C);
        func_00121990(D_001D75F4,D_00312610);
    }
    switch (_D_00311DB4) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(_D_00311DB4, _D_00311DBC)
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00311DB4, _D_00311DB8, _D_00311DC0, _D_001D4EB0, _D_00311DBC = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311DB4, _D_00311DB8, _D_00311DC0, _D_001D4EB0, _D_00311DC0 = 400;)
        break;
    }
    if (_D_00311DB4) {
        D_00311D50 = D_00311DB0;
        HUD_TURN(D_00311DA0)
        func_000A2620(D_00311D40);
        func_000845F0(D_00311D40[0] - _D_00311DC0, D_00311D44, D_00311D48, D_00311D4C, HUD_FOV, 1000, HUD_ASPECT, D_00311D50, D_00311D60, 1);
        HUD_FONT(0)
        func_00120E50(D_00311D40[0] + D_001D2E24 - _D_00311DC0 - D_001D31C8, D_00311D44 + D_001D2E24);
        func_00121990(D_001D75F4, D_00311D30);
    }
    switch (_D_00311EE4) {
    case 1:
        if (_D_00311680==0) {
            HUD_STAY(_D_00311EE4, _D_00311EEC)
        }
        break;
    case 2:
        HUD_SLIDE_IN(_D_00311EE4, _D_00311EE8, _D_00311EF0, _D_001D4EB0, _D_00311EEC = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311EE4, _D_00311EE8, _D_00311EF0, _D_001D4EB0, _D_00311EF0 = 400;)
        break;
    }
    if (_D_00311EE4) {
        D_00311E80 = D_00311EE0;
        HUD_TURN(D_00311ED0)
        func_000A2620(D_00311E70);
        func_000845F0(D_00311E70[0] - _D_00311EF0, D_00311E74, D_00311E78, D_00311E7C, HUD_FOV, 1000, HUD_ASPECT, D_00311E80, D_00311E90, 1);
        HUD_FONT(0)
        func_00120E50(D_00311E70[0] + D_001D2E24 - _D_00311EF0 - D_001D31C8, D_00311E74 + D_001D313C);
        func_00121990(D_001D75F4, D_00311E60);
    }
    switch (_D_00311F74) {
    case 2:
        HUD_SLIDE_IN(_D_00311F74, _D_00311F78, _D_00311F7C, _D_001D5728, )
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311F74, _D_00311F78, _D_00311F7C, _D_001D5728, _D_00311F7C = 480;)
        break;
    }
    if (_D_00311F74 && !func_000B5650(2)) {
        D_00311F10 = D_00311F70;
        HUD_TURN(D_00311F60)
        float angle = func_00095C80(D_00311F60 * 6.28318023681640625f) * D_001D28E4;
        func_0012FE20(D_00311F20, angle, HUD_TILT, angle);
        func_000845F0(D_00311F00[0] - _D_00311F7C, D_00311F04, D_00311F08, D_00311F0C, HUD_FOV, 1000, HUD_ASPECT, D_00311F10, D_00311F20, 1);
    }
    switch (_D_00312734) {
    case 2:
        _func_0009D280(_D_00312744);
        HUD_SLIDE_IN(_D_00312734, _D_00312738, _D_0031273C, _D_001D5444, )
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00312734, _D_00312738, _D_0031273C, _D_001D5444, object_activate(_D_00312744); _D_0031273C = 480;)
        break;
    }
    if (_D_00312734) {
        HudMatrix matrix;
        HudMatrix first, second;
        D_003126D0 = D_00312730;
        HUD_TURN(D_00312720)
        char *model = *(char **)(D_00307CFC + 0x2c);
        float *src = ((HudMatrix *)model)[1 + (unsigned char)model[0x23]].m;
        COPY_MATRIX(first.m, src)
        src = ((HudMatrix *)D_00313B60)[1 + (unsigned char)D_00313B60[0x23]].m;
        COPY_MATRIX(second.m, src)
        func_0012F120(matrix.m);
        func_00130620(matrix.m, first.m + 12, second.m + 12, 0);
        matrix.m[12] = first.m[12];
        matrix.m[13] = first.m[13] + D_001D27FC;
        matrix.m[14] = first.m[14];
        matrix.m[15] = first.m[15];
        int obj = *(int *)(_D_00312744 + 0x2c);
        func_001105E0(obj, matrix.m, 0);
        func_00110000(obj);
        float local[4], offset[4];
        local[0] = (D_00312740 - D_001D27EC) * D_001D27FC;
        local[1] = 0;
        local[2] = 0;
        local[3] = 1;
        int part = func_00110300(obj, D_001D75E4, 24);
        func_0012F5B0(offset, local, matrix.m);
        matrix.m[12] += offset[0];
        matrix.m[13] += offset[1];
        matrix.m[14] += offset[2];
        func_001105E0(part, matrix.m, 0);
        func_00095A30(obj);
    }
    switch (_D_00311664) {
    case 1:
        if (_D_00311680) break;
        break;
    case 2:
        HUD_SLIDE_IN(_D_00311664, _D_00311668, _D_00311670, _D_001D4EB0, _D_0031166C = 10;)
        break;
    case 3:
        HUD_SLIDE_OUT(_D_00311664, _D_00311668, _D_00311670, _D_001D4EB0, _D_00311670 = 400;)
        break;
    }
    if (_D_00311664) {
        D_00311600 = D_00311660;
        HUD_TURN(D_00311650)
        func_000A26C0(&_D_003115F0);
        func_000845F0(_D_003115F0 - _D_00311670, _D_003115F4, _D_003115F8, _D_003115FC, HUD_FOV, 1000, HUD_ASPECT, D_00311600, &_D_00311610, 1);
    }
    if (_D_003080AC != 2) {
        if (D_003127A4) {
            func_000A30A0(D_00312750, D_003127A8);
            HUD_TURN(D_00312810)
            func_000A2620(D_003127B0);
            func_000845F0(D_003127B0[0], D_003127B4, D_003127B8, D_003127BC, HUD_FOV, 1000, HUD_ASPECT, D_003127C0, D_003127D0, 1);
        }
        if (D_00311DD8) {
            HUD_TURN(D_00311E40)
            func_000A2620(D_00311DE0);
            func_000845F0(D_00311DE0[0], D_00311DE4, D_00311DE8, D_00311DEC, HUD_FOV, 1000, HUD_ASPECT, D_00311DF0, D_00311E00, 1);
            HUD_FONT(0)
            func_00120E50(D_00311E50 + D_00311DE0[0], D_00311E54 + D_00311DE4);
            func_00121990(D_001D75DC, D_00311DD0, D_00311DD4);
        }
        if (D_00312824) {
            HUD_TURN(D_00312890)
            func_000A2620(D_00312830);
            func_000845F0(D_00312830[0], D_00312834, D_00312838, D_0031283C, HUD_FOV, 1000, HUD_ASPECT, D_00312840, D_00312850, 1);
            HUD_FONT(2)
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D2A14, D_00312834 - D_001D4270);
            func_00121990(D_001D75F4, D_00312820);
            HUD_FONT(0)
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D27D4, D_00312834 - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(D_00312830[0] - D_001D313C - D_001D2A14 + D_001D3F88, D_00312834 + D_001D2A2C);
            func_00121990(D_001D75F4, 1);
        }
        if (D_00312584) {
            HUD_TURN(D_003125F0)
            func_000A2620(D_00312590);
            func_000845F0(D_00312590[0], D_00312594, D_00312598, D_0031259C, HUD_FOV, 1000, HUD_ASPECT, D_003125A0, D_003125B0, 1);
            HUD_FONT(2)
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D2A14, D_00312594 - D_001D4270);
            func_00121990(D_001D75F4, D_00312580);
            HUD_FONT(0)
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D27D4, D_00312594 - D_001D2A14);
            func_00121990(D_001D2E30);
            func_00120E50(D_00312590[0] - _D_001D5444 - D_001D2A14 + D_001D3F88, D_00312594 + D_001D2A2C);
            func_00121990(D_001D75F4, 3);
        }
    }
    func_000A31E0();
    if (func_000B5650(16)) {
        HudMatrix matrix;
        func_0012F120(matrix.m);
        D_00311AA0 += dt;
        if (D_00311AA0 > _D_001D27B0) D_00311AA0 -= _D_001D27B0;
        float saved;
        D_003126B0 += dt * 1.6f;
        D_003126B4 += dt * 1.3f;
        D_003126B8 += dt;
        D_003126BC += dt * 0.8f;
        saved = D_00311AA0;
        D_00311AA0 = D_003126B0;
        func_000A2620(D_00311A40);
        func_000845F0(588, 230, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311684 + 53, D_00311A60, 1);
        D_00311AA0 = D_003126B4;
        func_000A2620(D_00311A40);
        func_000845F0(588, 290, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311688 + 53, D_00311A60, 1);
        D_00311AA0 = D_003126B8;
        func_000A2620(D_00311A40);
        func_000845F0(588, 350, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_0031168C + 53, D_00311A60, 1);
        D_00311AA0 = D_003126BC;
        func_000A2620(D_00311A40);
        func_000845F0(588, 410, 800, 800, HUD_FOV, 1000, HUD_ASPECT, D_00311690 + 53, D_00311A60, 1);
        D_00311AA0 = saved;
    }
    if (_D_00311D20 && _func_00011190(dt, HUD_FOV)) {
        _D_00311D20 = 0;
        _D_0031151D += 3;
        if (_D_0031151D > 27) _D_0031151D = 27;
        unsigned b = 27;
        if ((unsigned)_D_0031151D < b) b = _D_0031151D;
        if (_D_0031151C != b) {
            _D_0031151C = b;
            if ((unsigned char)b != 0xff) {
                if (_D_00312480!=1) _D_00312480 = 2;
                else _D_00312488 = 10;
            }
        }
    }
    if (_D_003080AC!=2) _func_000A66A0();
    _func_000688D0();
    _func_00084660();
    _func_000688D0();
    _func_000846D0();
    if (_D_00311664) {
        _func_00084110(HUD_FOV, HUD_ASPECT, 1000, _D_003115F0 - _D_00311670, _D_003115F4, _D_003115F8, _D_003115FC);
        int opts[21];
        for (int j = 0; j < 21; ++j) opts[j] = 0;
        opts[0] = 0;
        opts[1] = 0;
        opts[2] = 0;
        opts[6] = 0;
        opts[10] = 4;
        opts[11] = 5;
        opts[12] = 0;
        opts[18] = 0;
        opts[17] = 0;
        opts[19] = 2;
        _func_00133F30(opts);
        _func_001383B0();
        _func_001364D0(&_D_00311610);
        _func_001378E0(3,3);
        for (unsigned i = 0; i < 60; ++i) {
            float color[4];
            color[2] = 1;
            color[1] = 0;
            color[0] = 0;
            color[3] = 0;
            float step = (float)i;
            if (!(step * (5.0f / 3.0f) >= D_00311674)) color[3] = 0.5f;
            hud_vertex(0, 0, D_001E4654, color);
            float angle = step * 6.0f * D_001D2A10;
            float x = func_00131230(angle);
            float y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
            angle = (float)(i+1) * 6.0f * D_001D2A10;
            x = func_00131230(angle);
            y = func_00131250(angle);
            hud_vertex(x * 20.0f, y * 20.0f, D_001E4654, color);
        }
        func_00137AB0();
        func_00084390();
    }
    _func_00084740();
