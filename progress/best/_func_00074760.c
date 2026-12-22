/* _func_00074760: the closest attempt so far, 87.0% match, by claude-opus-5-6-low-2; it belongs in src/auto/text_000727F0.cpp */

void func_00074760(int param_1)
{
  char *get_localized_string(char *);
  extern char D_001D60CC;
  extern MenuItem *D_002FA3A8;
  extern int D_002FA574, D_002FA558;
  int func_00073B40(int);
  if (param_1 == -1) {
    if (D_00313BAC[0] != 0)
      func_00073410(&D_002FA3A8[2].text, (char *)D_00313BAC);
    else
      func_00073410(&D_002FA3A8[2].text, get_localized_string(&D_001D60CC));
    if (D_00313BAC[0x106c] != 0)
      func_00073410(&D_002FA3A8[3].text, (char *)D_00313BAC + 0x106c);
    else
      func_00073410(&D_002FA3A8[3].text, get_localized_string(&D_001D60CC));
    if (D_00313BAC[0x20d8] != 0)
      func_00073410(&D_002FA3A8[4].text, (char *)D_00313BAC + 0x20d8);
    else
      func_00073410(&D_002FA3A8[4].text, get_localized_string(&D_001D60CC));
    return;
  }
  if (param_1 == -2 || param_1 == -3) return;
  if (param_1 & 4) {
    int sel;
    if (strcmp(get_localized_string(&D_001D60CC), D_002FA3A8[D_002FA574].text) == 0) {
      sel = D_002FA574;
      D_002FA3A8[sel].action = 0xc;
    } else {
      sel = D_002FA574;
      D_002FA3A8[sel].action = 0xb;
    }
    D_002FA558 = sel - 2;
    func_00073B40(4);
    return;
  }
  if (param_1 & 2) func_00073B40(2);
}
