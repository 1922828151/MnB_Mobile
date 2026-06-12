/*
 * func-name: _ZNSt6vectorI18Window_change_infoSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x1bdf00
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

_DWORD *__fastcall std::vector<Window_change_info>::_M_emplace_back_aux<Window_change_info>(
        int *a1,
        _DWORD *a2,
        int a3,
        int a4)
{
  int v6; // r4
  _DWORD *v7; // r5
  _DWORD *v8; // r6
  int v9; // r7
  __int64 v10; // r0
  unsigned int v11; // r10
  _DWORD *v12; // r0
  int v13; // r2
  int v14; // r0
  char *v15; // r1
  _DWORD *v16; // r2
  unsigned int v17; // r0
  unsigned int v18; // r4
  _DWORD *result; // r0

  v6 = *a1;
  v7 = (_DWORD *)a1[1];
  v8 = 0;
  v9 = (int)v7 - *a1;
  v10 = 0x100000001LL;
  if ( v9 >> 3 )
    HIDWORD(v10) = v9 >> 3;
  v11 = HIDWORD(v10) + (v9 >> 3);
  if ( !(v11 >> 29) )
    LODWORD(v10) = v11 >> 29;
  HIDWORD(v10) = v11 < v9 >> 3;
  if ( v10 )
    v11 = 0x1FFFFFFF;
  if ( v11 )
  {
    if ( v11 >= 0x20000000 )
      sub_3890B0();
    v8 = (_DWORD *)operator new(8 * v11);
  }
  v12 = &v8[2 * (v9 >> 3)];
  if ( v12 )
  {
    v13 = a2[1];
    *v12 = *a2;
    v12[1] = v13;
  }
  if ( (_DWORD *)v6 == v7 )
  {
    v17 = (unsigned int)v8;
  }
  else
  {
    v14 = -v6;
    v15 = (char *)(v7 - 2);
    v16 = v8;
    do
    {
      if ( v16 )
      {
        a4 = *(_DWORD *)v6;
        v9 = *(_DWORD *)(v6 + 4);
      }
      v6 += 8;
      if ( v16 )
      {
        *v16 = a4;
        v16[1] = v9;
      }
      v16 += 2;
    }
    while ( v7 != (_DWORD *)v6 );
    v7 = (_DWORD *)*a1;
    v17 = (unsigned int)v8 + ((unsigned int)&v15[v14] & 0xFFFFFFF8) + 8;
  }
  v18 = v17 + 8;
  if ( v7 )
    operator delete(v7);
  *a1 = (int)v8;
  result = &v8[2 * v11];
  a1[1] = v18;
  a1[2] = (int)result;
  return result;
}
