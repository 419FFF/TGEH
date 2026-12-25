/* work variants of func_0012D240, chosen by V */
    XmModule *mod;
    int i, j, k;
    u16_xm patterns;

    mod = (XmModule *)func_00116A90(0x26c, 1, 1);
    if (mod == 0)
        return 0;
    {
        u8_xm signature[0x100];
        func_00131EB0(f, 0, 0);
        func_00131D60(f, signature, 0x11);
        for (i = 0; i < 0x11; i++) {
            if (signature[i] != (u8_xm)D_001DF73C[i]) {
                func_00116FB0(mod);
                return 0;
            }
        }
    }
    mod->globalVolume = 0x40;
    {
        u8_xm size[4];
        u8_xm w[2];
        func_00131EB0(f, 0x3c, 0);
        func_00131D60(f, size, 4);
        func_00131D60(f, w, 2);
        mod->length = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->restart = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->channels = XM_LE16(w);
        func_00131D60(f, w, 2);
        patterns = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->instrumentCount = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->linear = w[0] & 1;
        func_00131D60(f, w, 2);
        mod->tempo = XM_LE16(w);
        func_00131D60(f, w, 2);
        mod->bpm = XM_LE16(w);
        func_00131D60(f, mod->order, 0x100);
        func_00131EB0(f, XM_LE32(size) + 0x3c, 0);
    }
    mod->usedPatterns = 0;
    for (i = 0; i < mod->length; i++) {
        if (mod->order[i] >= mod->usedPatterns)
            mod->usedPatterns = mod->order[i] + 1;
    }
    mod->patternCount = mod->usedPatterns > patterns ? mod->usedPatterns : patterns;
    mod->patterns = (XmPattern *)func_00116A90(mod->patternCount * 8, 1, 1);
    for (i = 0; i < patterns; i++) {
        XmPattern *pattern = &mod->patterns[i];
        u8_xm packing = 0;
        u8_xm size[4];
        u8_xm rows[2];
        u8_xm packed[2];
        u16_xm packedSize;
        func_00131D60(f, size, 4);
        func_00131D60(f, &packing, 1);
        func_00131D60(f, rows, 2);
        pattern->rows = XM_LE16(rows);
        func_00131D60(f, packed, 2);
        packedSize = XM_LE16(packed);
        pattern->tracks = (XmTrack *)func_00116A90(mod->channels * 8, 1, 1);
        for (j = 0; j < mod->channels; j++) {
            func_00117100();
            pattern->tracks[j].notes = (XmNote *)func_00116A90(pattern->rows * 6, 1, 1);
            func_00117130();
        }
        if (packedSize > 0) {
            for (k = 0; k < pattern->rows; k++) {
                for (j = 0; j < mod->channels; j++) {
                    XmNote *note = &pattern->tracks[j].notes[k];
                    u8_xm c;
                    func_00131D60(f, &c, 1);
                    if (c & 0x80) {
                        if (c & 1) func_00131D60(f, &note->note, 1);
                        if (c & 2) func_00131D60(f, &note->instrument, 1);
                        if (c & 4) func_00131D60(f, &note->volume, 1);
                        if (c & 8) func_00131D60(f, &note->effect, 1);
                        if (c & 0x10) func_00131D60(f, &note->param, 1);
                    } else {
                        if (c)
                            note->note = c;
                        func_00131D60(f, &note->instrument, 1);
                        func_00131D60(f, &note->volume, 1);
                        func_00131D60(f, &note->effect, 1);
                        func_00131D60(f, &note->param, 1);
                    }
                    if (note->note == 0x61)
                        note->note = 0xff;
                    if (note->instrument > 0x80)
                        note->instrument = 0;
                }
            }
        }
        for (j = 0; j < mod->channels; j++) {
            unsigned int used = 0;
            XmNote *notes;
            for (k = 0; k < pattern->rows; k++) {
                XmNote *note = &pattern->tracks[j].notes[k];
                if (note->effect || note->param || note->note || note->instrument || note->volume) {
                    note->row = k;
                    used++;
                }
            }
            notes = 0;
            if (used > 0) {
                int count = 0;
                notes = (XmNote *)func_00116A90(used * 6, 1, 1);
                for (k = 0; k < pattern->rows; k++) {
                    XmNote *note = &pattern->tracks[j].notes[k];
                    if (note->effect || note->param || note->note || note->instrument || note->volume) {
                        notes[count] = *note;
                        count++;
                    }
                }
                pattern->tracks[j].count = count;
            }
            func_00116FB0(pattern->tracks[j].notes);
            pattern->tracks[j].notes = notes;
        }
    }
    mod->instruments = (XmInstrument *)func_00116A90(mod->instrumentCount * 0x130, 1, 1);
    for (i = 0; i < mod->instrumentCount; i++) {
        XmInstrument *ins = &mod->instruments[i];
        u8_xm size[4];
        u8_xm samples[2];
        u16_xm count;
        int next = func_00131FB0(f);
        func_00131D60(f, size, 4);
        next += XM_LE32(size);
        func_00131D60(f, ins, 0x17);
        ins->name[0x17] = 0;
        func_00131D60(f, samples, 2);
        count = XM_LE16(samples);
        if (count > 0x10)
            return 0;
        ins->count = count;
        if (count > 0) {
            u8_xm c = 0;
            u8_xm header[4];
            u8_xm fade[2];
            unsigned int s;
            ins->samples = (XmSample *)func_00116A90(count * 0x38, 1, 1);
            func_00131D60(f, header, 4);
            func_00131D60(f, ins->map, 0x60);
            for (j = 0; j < 24; j++) {
                u8_xm w[2];
                func_00131D60(f, w, 2);
                ins->volumeEnv[j] = XM_LE16(w);
            }
            for (j = 0; j < 24; j++) {
                u8_xm w[2];
                func_00131D60(f, w, 2);
                ins->panEnv[j] = XM_LE16(w);
            }
            func_00131D60(f, &ins->volumePoints, 1);
            func_00131D60(f, &ins->panPoints, 1);
            func_00131D60(f, &ins->volumeSustain, 1);
            func_00131D60(f, &ins->volumeLoopStart, 1);
            func_00131D60(f, &ins->volumeLoopEnd, 1);
            func_00131D60(f, &ins->panSustain, 1);
            func_00131D60(f, &ins->panLoopStart, 1);
            func_00131D60(f, &ins->panLoopEnd, 1);
            func_00131D60(f, &ins->volumeType, 1);
            func_00131D60(f, &ins->panType, 1);
            func_00131D60(f, &ins->vibratoType, 1);
            func_00131D60(f, &ins->vibratoSweep, 1);
            func_00131D60(f, &ins->vibratoDepth, 1);
            func_00131D60(f, &ins->vibratoRate, 1);
            func_00131D60(f, fade, 2);
            ins->fadeout = XM_LE16(fade) * 2;
            if (ins->volumePoints < 2)
                ins->volumeType = 0;
            if (ins->panPoints < 2)
                ins->panType = 0;
            func_00131EB0(f, next, 0);
            for (s = 0; s < count; s++) {
                XmSample *sample = &ins->samples[s];
                u8_xm length[4];
                u8_xm loopStart[4];
                u8_xm loopLength[4];
                u8_xm type;
                struct { u8_xm reserved; XmName name; } label;
                char *end;
                func_00131D60(f, length, 4);
                sample->length = XM_LE32(length);
                func_00131D60(f, loopStart, 4);
                sample->loopStart = XM_LE32(loopStart);
                func_00131D60(f, loopLength, 4);
                sample->loopLength = XM_LE32(loopLength);
                func_00131D60(f, &sample->finetune, 1);
                func_00131D60(f, &sample->type2d, 1);
                sample->loop = 1;
                sample->bits = 8;
                func_00131D60(f, &type, 1);
                if (type & 1)
                    sample->loop = (sample->loop & ~1) | 2;
                if (type & 2)
                    sample->loop = (sample->loop & ~3) | 4;
                if (type & 0x10)
                    sample->bits = 16;
                if (sample->loop & 1) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                }
                if (sample->bits == 16) {
                    sample->length >>= 1;
                    sample->loopStart >>= 1;
                    sample->loopLength >>= 1;
                }
                if (sample->loopLength == 0) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                    sample->loop = 1;
                }
                func_00131D60(f, &c, 1);
                sample->volume = c;
                func_00131D60(f, &c, 1);
                sample->relativeNote = c;
                func_00131D60(f, &label, 0x17);
                end = func_0013E600(label.name.s, D_001D73E4);
                if (end)
                    *end = 0;
                sample->name = label.name;
                sample->nameEnd = 0;
            }
            for (s = 0; s < count; s++) {
                XmSample *sample = &ins->samples[s];
                unsigned int bytes = sample->bits * sample->length >> 3;
                if (sample->length != 0) {
                    u16_xm *data;
                    u8_xm *in;
                    unsigned int n;
                    u16_xm sum;
                    func_00117100();
                    data = (u16_xm *)func_00116A90(sample->length * 2 + 0x10, 1, 1);
                    func_00117130();
                    func_00131D60(f, data, bytes);
                    if (sample->bits == 8) {
                        for (j = sample->length - 1; j >= 0; j--)
                            data[j] = ((u8_xm *)data)[j] << 8;
                        sample->bits = 16;
                    }
                    sum = 0;
                    in = (u8_xm *)data;
                    for (n = 0; n < sample->length; n++) {
                        sum += in[0] | (in[1] << 8);
                        *(u16_xm *)in = sum;
                        in += 2;
                    }
                    if (sample->loop == 4) {
                        k = sample->loopLength + sample->loopStart;
                        data[k] = data[k - 1];
                    } else if (sample->loop == 2) {
                        data[sample->loopLength + sample->loopStart] = data[sample->loopStart];
                    }
                    {
                        XmSound sound;
                        sound.unk0 = 0;
                        sound.unk4 = 0;
                        sound.rate = 0;
                        sound.unkC = 0;
                        sound.bits = 0;
                        sound.loopStart = 0;
                        sound.loopEnd = 0;
                        sound.unk1C = 0;
                        sound.size = 0;
                        sound.data = 0;
                        sound.bits = sample->bits;
                        sound.data = data;
                        sound.size = sample->length * sound.bits >> 3;
                        sound.loopStart = sample->loopStart;
                        sound.loopEnd = sample->loopLength + sample->loopStart;
                        sound.unk4 = 1;
                        sound.unk0 = 0;
                        sound.rate = 44100;
                        sample->sound = func_00139F00((int *)&sound);
                        func_00116FB0(sound.data);
                    }
                }
            }
        } else {
            func_00131EB0(f, next, 0);
        }
    }
    mod->playing = 0;
    return (unsigned char *)mod;
