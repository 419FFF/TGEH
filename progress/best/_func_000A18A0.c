/* _func_000A18A0: the closest attempt so far, 99.7% match, by claude-opus-5-6-low-1; it belongs in src/auto/text_000A16A0.cpp */

AnimSet *_func_000A18A0(AnimArchive *arc, char *suffix, int type)
{
    extern char *func_00116A90(int, int, int);
    extern bool func_00131A10(char *);
    extern void func_00116800(int);
    extern void func_00116820(void);
    extern void func_0011B810(int);
    extern void func_0011C3B0(AnimArchive *, AnimSet *, AnimSet *);
    extern char *D_003080B0, *D_00307D00, *D_00307CFC;
    extern int D_00307CF4;
    bool valid[500];
    char path[128];
    char file[128];
    unsigned int num = 0;
    for (unsigned int i = 0; i < arc->count; i++) {
        AnimEntry *entry = &arc->entries[i];
        strcpy(path, arc->prefix);
        strcat(path, entry->name);
        strcat(path, suffix);
        valid[i] = 1;
        switch (entry->type) {
        case 1:
            strcpy(file, path);
            strcat(file, ".banb");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        case 2:
        case 3:
            strcpy(file, path);
            strcat(file, ".banr");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        case 5:
            strcpy(file, path);
            strcat(file, ".anm");
            if (func_00131A10(file) <= 0)
                valid[i] = 0;
            break;
        }
        if (valid[i])
            num++;
    }
    AnimSet *set = (AnimSet *)func_00116A90(num * 8 + 0x3c, 1, 1);
    set->items = (AnimItem *)((char *)set + 0x3c);
    strcpy(set->suffix, suffix);
    set->arc = arc;
    func_0011C3B0(arc, set, set);
    if ((char *)arc == D_003080B0 + 0x64 || (char *)arc == D_00307D00 + 0x64 || (char *)arc == D_00307CFC + 0x64)
        func_00116800(D_00307CF4);
    if (num > 0) {
        func_0011B810(1);
        set->num = 0;
        for (unsigned int j = 0; j < arc->count; j++) {
            if (valid[j]) {
                AnimItem *item = &set->items[set->num];
                item->entry = &arc->entries[j];
                if (type != 3)
                    func_000A16A0((int)set, (int *)item, type);
                set->num++;
            }
        }
        func_0011B810(0);
    }
    if ((char *)arc == D_003080B0 + 0x64 || (char *)arc == D_00307D00 + 0x64 || (char *)arc == D_00307CFC + 0x64)
        func_00116820();
    return set;
}
