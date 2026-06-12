/*
 * func-name: sub_37448
 * func-address: 0x37448
 * export-type: decompile
 * callers: none
 * callees: 0x34880, 0x3534c, 0x369cc, 0xaa8dc, 0xadb74, 0xadb98
 */

int __fastcall sub_37448(_DWORD *a1, int a2, _DWORD *a3)
{
  int v6; // r3
  _DWORD *v7; // r3
  _DWORD *v8; // r6
  int v9; // r3
  int v10; // r1
  int v11; // r2
  unsigned int v12; // r3
  unsigned int v13; // r0
  int v15; // r2
  _DWORD *v16; // r3
  int v17; // r1
  int v18; // r0

  if ( !a3 )
    return 37;
  *a3 = 0;
  if ( a2 < 0 || a2 >= a1[35] )
    return 37;
  v6 = a1[33];
  *a3 = *(_DWORD *)(v6 + 4 * a2);
  v7 = *(_DWORD **)(v6 + 4 * a2);
  if ( !v7 )
    return 0;
  if ( (a1[7] & 0x10000) != 0 )
  {
    if ( (*(int (__fastcall **)(_DWORD *))(*v7 + 8))(v7) )
    {
      v7 = *(_DWORD **)(a1[33] + 4 * a2);
      if ( v7[69] == 5 )
        return 54;
    }
    else
    {
      v7 = *(_DWORD **)(a1[33] + 4 * a2);
    }
  }
  if ( !v7 )
    return 0;
  if ( v7[34] )
  {
    sub_369CC((int)v7, a2, 0);
    v7 = *(_DWORD **)(a1[33] + 4 * a2);
    if ( !v7 )
      return 0;
  }
  if ( !(*(int (__fastcall **)(_DWORD *))(*v7 + 8))(v7) )
    return 0;
  v8 = (_DWORD *)*a3;
  if ( !v8 )
    return 37;
  if ( (a1[7] & 0x10000) == 0 )
  {
    if ( v8[38] != *(_DWORD *)(v8[16] + 216) && !sub_34880(v8, 0, 2u) )
    {
      sub_3534C(v8);
      return 0;
    }
    return 0;
  }
  v9 = v8[37];
  if ( *(_DWORD *)(v9 + 152) == a2 )
  {
    v10 = *(_DWORD *)(v9 + 360);
    v11 = v8[9];
    v12 = *(_DWORD *)(v8[86] + 40);
    if ( v11 == v10 + v12 || (v13 = v8[10], v12 > v13) && v11 == v10 + v13 )
    {
      if ( (v8[15] & 0x10) == 0 )
        return 0;
    }
  }
  v15 = v8[68];
  v8[69] = 5;
  a1[69] = 5;
  sub_ADB98(*(_DWORD *)(*(_DWORD *)(v15 + 2056) + 324));
  v16 = (_DWORD *)v8[68];
  v17 = v16[514];
  v16[517] = v8;
  v16[515] = v17 + 312;
  v18 = *(_DWORD *)(v17 + 324);
  v16[516] = *(_DWORD *)(v17 + 316);
  *(_DWORD *)(v17 + 316) = v16 + 515;
  *(_DWORD *)v16[516] = v16 + 515;
  sub_ADB74(v18);
  sub_AA8DC(*(_DWORD *)(v8[68] + 2056) + 12, 0);
  return 0;
}
