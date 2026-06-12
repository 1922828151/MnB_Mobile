/*
 * func-name: _ZNSt6vectorI24rglHyperlink_value_typesSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x28b5e0
 * export-type: decompile
 * callers: 0x28a054
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<rglHyperlink_value_types>::_M_emplace_back_aux<rglHyperlink_value_types const&>(
        int a1,
        _DWORD *a2)
{
  void *v4; // r9
  char *v5; // r6
  signed int v6; // r7
  __int64 v7; // r0
  unsigned int v8; // r5
  char *v9; // r4
  _DWORD *v10; // r4
  char *result; // r0

  v4 = *(void **)a1;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 4) - *(_DWORD *)a1;
  v7 = 0x100000001LL;
  if ( v6 >> 2 )
    HIDWORD(v7) = v6 >> 2;
  v8 = HIDWORD(v7) + (v6 >> 2);
  if ( !(v8 >> 30) )
    LODWORD(v7) = v8 >> 30;
  HIDWORD(v7) = v8 < v6 >> 2;
  if ( v7 )
    v8 = 0x3FFFFFFF;
  if ( v8 )
  {
    if ( v8 >= 0x40000000 )
      sub_3890B0();
    v5 = (char *)operator new(4 * v8);
  }
  v9 = &v5[4 * (v6 >> 2)];
  if ( v9 )
    *(_DWORD *)v9 = *a2;
  if ( v6 >> 2 )
    memmove(v5, v4, v6);
  v10 = v9 + 4;
  if ( v4 )
    operator delete(v4);
  *(_DWORD *)a1 = v5;
  result = &v5[4 * v8];
  *(_DWORD *)(a1 + 4) = v10;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
