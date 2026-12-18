/* _func_0012DFD0: the closest attempt so far, 87.9% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_0012DFD0.cpp */

int _func_0012DFD0(int path)
{
    int buf, a, b, bpp, c;
    unsigned char *src;
    unsigned int x, y;
    Tex_0012DFD0 *tex;
    bool is32;
    func_00117100();
    buf = func_00132140(path, 0);
    func_00117130();
    if (buf == 0) return 0;
    D_00331B24 = buf;
    func_0012DF90(1);
    func_0012DF90(1);
    func_0012DF90(4);
    func_0012DF90(2);
    func_0012DF90(2);
    a = func_0012DF90(4);
    func_0012DF90(4);
    b = func_0012DF90(4);
    c = func_0012DF90(4);
    func_0012DF90(2);
    bpp = func_0012DF90(2);
    func_0012DF90(4);
    func_0012DF90(4);
    func_0012DF90(4);
    func_0012DF90(4);
    func_0012DF90(4);
    func_0012DF90(4);
    if (bpp == 0x18) is32 = false;
    else if (bpp == 0x20) is32 = true;
    else return 0;
    tex = (Tex_0012DFD0 *)func_00127B70(b, c, func_00128050(0xff000000, 0xff0000, (unsigned int)&D_0000FF00, 0xff, 0));
    src = (unsigned char *)(buf + a);
    if (!is32) {
        for (y = 0; y < tex->h; y++) {
            for (x = 0; x < tex->w; x++) {
                tex->data[(tex->w * y + x) * 4] = src[((tex->h - y - 1) * tex->w + x) * 3];
                tex->data[(tex->w * y + x) * 4 + 1] = src[((tex->h - y - 1) * tex->w + x) * 3 + 1];
                tex->data[(tex->w * y + x) * 4 + 2] = src[((tex->h - y - 1) * tex->w + x) * 3 + 2];
            }
        }
    } else {
        for (y = 0; y < tex->h; y++) {
            for (x = 0; x < tex->w; x++) {
                tex->data[(tex->w * y + x) * 4] = src[((tex->h - y - 1) * tex->w + x) * 4];
                tex->data[(tex->w * y + x) * 4 + 1] = src[((tex->h - y - 1) * tex->w + x) * 4 + 1];
                tex->data[(tex->w * y + x) * 4 + 2] = src[((tex->h - y - 1) * tex->w + x) * 4 + 2];
                tex->data[(tex->w * y + x) * 4 + 3] = src[((tex->h - y - 1) * tex->w + x) * 4 + 3];
            }
        }
    }
    func_00116FB0(buf);
    return (int)tex;
}
