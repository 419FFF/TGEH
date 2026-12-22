/* _func_000C76E0: the closest attempt so far, 99.8% match, by claude-sonnet-5-5-medium-2; it belongs in src/auto/text_000C6D70.cpp */

void _func_000C76E0(void)
{
 int _func_0012F120(...); int _func_001105E0(...);
 extern float _D_00314FB4,_D_00316028,_D_001D2C00,_D_00314FB8,_D_0031602C,_D_001D42A0,_D_001D9B6C,_D_001D5050;
 extern int _D_00313B60; extern unsigned int _D_002EEC50,_D_002EECA8;
 __m128 dummy = _mm_setzero_ps();
 float a[16];
 _func_0012F120(a);
 _D_00316028 = (_D_00314FB4 - _D_00316028) * _D_001D2C00 + _D_00316028;
 _D_0031602C = (_D_00314FB8 - _D_0031602C) * _D_001D2C00 + _D_0031602C;
 a[12] = _D_00316028 * _D_001D42A0;
 a[13] = _D_0031602C * _D_001D9B6C + _D_001D5050;
 *(int *)&a[14] = 0x47379800;
 _func_001105E0(_D_00313B60, a, 1);
 _D_002EEC50=0x4019999a; _D_002EECA8=0x404ccccd;
}
