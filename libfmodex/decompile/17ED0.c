/*
 * func-name: sub_17ED0
 * func-address: 0x17ed0
 * export-type: decompile
 * callers: none
 * callees: 0x307b4, 0x95e54
 */

int __fastcall sub_17ED0(_DWORD *a1)
{
  int v1; // r3
  int v3; // r3
  int v4; // r0
  int v5; // r3
  int v6; // r4
  int v7; // r1
  int v8; // r3
  int v9; // r4
  int v10; // r3
  int v12; // r3

  v1 = a1[7];
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v1 + 8))(a1[7]) )
    {
      v12 = *(_DWORD *)(a1[7] + 340);
      if ( v12 )
        *(_BYTE *)(v12 + 96) = 1;
    }
  }
  v3 = a1[95];
  if ( v3 )
  {
    v4 = a1[95];
    *(_DWORD *)(v3 + 276) &= ~2u;
    sub_95E54(v4, 0, 1);
  }
  v5 = a1[5];
  if ( v5 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = v6++;
      sub_307B4(a1[2] + 22796, v7, *(_DWORD *)(v5 + 52));
      if ( v6 == 4 )
        break;
      v5 = a1[5];
    }
    sub_307B4(a1[2] + 24864, 0, *(_DWORD *)(a1[5] + 52));
    v8 = a1[2];
    v9 = *(_DWORD *)(v8 + 25284);
    if ( v9 )
      v9 -= 4;
    while ( v9 != v8 + 25280 )
    {
      sub_307B4(v9, 0, *(_DWORD *)(a1[5] + 52));
      v10 = *(_DWORD *)(v9 + 4);
      v9 = v10 - 4;
      if ( !v10 )
        v9 = 0;
      v8 = a1[2];
    }
  }
  return sub_18318(a1);
}
