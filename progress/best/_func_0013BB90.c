/* _func_0013BB90: the closest attempt so far, 98.7% match, by claude-opus-medium-1; it belongs in src/auto/text_0013BB90.cpp */

void _func_0013BB90(unsigned int count, char **objs)
{
 extern int _D_003326AC, _D_003324C8, _D_003324AC, _D_00159EE8, _D_00159F44, _D_00332340;
 extern unsigned char _D_00334F50;
 extern int _D_00334E40[4];
 extern int _D_001E8988[], _D_001E8968[];
 extern unsigned char __cdecl _func_00133C60(float *, unsigned int);
 extern void __stdcall _func_00149F20(unsigned int, int);
 int _func_00011CB0(...), _func_0012F120(...), _func_0002CEB0(...), _func_0012F2E0(...), _func_0012F250(...);
 __declspec(align(16)) float m20[16];
 __declspec(align(16)) float m60[16];
 __declspec(align(16)) float mA0[16];
 unsigned int i, j;
 unsigned char ok;
 float *src;
 __imp__RtlEnterCriticalSection(&_D_003326AC);
 for (i = 0; i < count; i++) {
  if (objs[i]) {
   int v;
   ok = _func_00133C60(m60, i);
   v = _D_001E8988[*(int*)(objs[i] + 4)] | i;
   if ((&_D_003324C8)[i * 32] != v) { _func_00149F20(i, v); (&_D_003324C8)[i * 32] = v; }
   _D_00334E40[i] = _D_001E8968[*(int*)(objs[i] + 4)];
   if (*objs[i]) {
    if (ok) {
     if ((&_D_003324AC)[i * 32] != 2) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 2; (&_D_003324AC)[i * 32] = 2; }
     SetPadMatrix(i, m60);
     _D_00334F50 = 1;
    } else {
     if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
    }
   } else {
    _D_00334F50 = 1;
    if ((&_D_003324AC)[i * 32] != 0x103) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0x103; (&_D_003324AC)[i * 32] = 0x103; }
    switch (*(int*)(objs[i] + 4)) {
    case 1: case 2: case 3:
     if (*(int*)(objs[i] + 4) == 3) {
      _func_00011CB0(m20, &_D_00332340);
     } else {
      _func_0012F120(m20);
      _func_0002CEB0(m20, &_D_00332340);
     }
     _func_0012F2E0(m20, objs[i] + 0x10);
     if (ok) {
      _func_00011CB0(mA0, m20);
      _func_0012F250(m20, mA0, m60);
     }
     SetPadMatrix(i, m20);
     break;
    case 0: case 4: case 5: case 6:
     if (ok) {
      _func_0012F250(m20, m60, objs[i] + 0x10);
      SetPadMatrix(i, m20);
     } else {
      SetPadMatrix(i, (float*)(objs[i] + 0x10));
     }
     break;
    }
   }
  } else {
   _D_00334E40[i] = 0;
   if ((&_D_003324C8)[i * 32] != (int)i) { _func_00149F20(i, i); (&_D_003324C8)[i * 32] = i; }
   if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
  }
 }
 if (i < 4) {
  j = i + 2;
  do {
   if (_func_00133C60(m60, i)) {
    _D_00334F50 = 1;
    if ((&_D_003324AC)[i * 32] != 2) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 2; (&_D_003324AC)[i * 32] = 2; }
    src = m60;
   } else {
    _func_0012F120(mA0);
    if ((&_D_003324C8)[i * 32] != (int)i) { _func_00149F20(i, i); (&_D_003324C8)[i * 32] = i; }
    if ((&_D_003324AC)[i * 32] != 0) { _D_00159EE8 |= 0x400; (&_D_00159F44)[i * 32] = 0; (&_D_003324AC)[i * 32] = 0; }
    src = mA0;
   }
   memcpy(_D_00334E50[i], src, 64);
   _func_0014ADB0(j, src);
   i++; j++;
  } while (i < 4);
 }
 __imp__RtlLeaveCriticalSection(&_D_003326AC);
}
