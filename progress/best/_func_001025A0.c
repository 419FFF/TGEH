/* _func_001025A0: the closest attempt so far, 86.4% match, by claude-opus-5-5-low-2; it belongs in src/auto/text_00101A10.cpp */

void func_001025A0(Obj21C0 *p)
{
    if (D_001E5EC9 && p->fb4 && !((unsigned char)(*(unsigned char *)&p->fb6 >> 4) & 1)) {
        if (p->fb8) {
            int *n;
            int i;
            int *q;
            func_00128C00(p->fb8);
            for (n = *(int **)(p->f78 + 8); n; n = (int *)*n) {
                Obj21C0 *o = (Obj21C0 *)n[1];
                if (!((unsigned char)(*(unsigned char *)&o->fb6 >> 4) & 1) && o->fb8 == 0) {
                    func_00102480((int)o, (int)p);
                    p->fb6 = p->fb6 & 0xffdf | 0x10;
                    return;
                }
            }
            func_00128800(p->fb8, 0);
            i = 0;
            q = p->fbc;
            do {
                if (*(unsigned char *)(p->f78 + 0x30) > (unsigned char)(i + 1))
                    func_00128800(*q, 0);
                i++;
                q++;
            } while (i < 4);
        }
        p->fb6 = p->fb6 & 0xffdf | 0x10;
    }
}
