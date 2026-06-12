/*
 * func-name: sub_5FA24
 * func-address: 0x5fa24
 * export-type: decompile
 * callers: 0x5fb58, 0x5fc10
 * callees: 0x2be24, 0x5ebc0, 0x5f3a4
 */

int __fastcall sub_5FA24(int a1, int a2)
{
  int v3; // r3
  int v4; // r3
  int v5; // r3
  int result; // r0
  int v7; // r1
  int v8; // r2
  bool v9; // cc
  int v10; // r2
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3

  if ( *(_DWORD *)(a1 + 2188) )
  {
    if ( a2 )
    {
      sub_5F3A4(a1);
      v5 = *(_DWORD *)(a1 + 2192);
      if ( v5 )
        goto LABEL_10;
LABEL_15:
      v11 = *(_DWORD *)(a1 + 1280);
      *(_BYTE *)(a1 + 2185) = 1;
      *(_DWORD *)(a1 + 2188) = -1;
      result = 0;
      *(_DWORD *)(a1 + 1280) = v11 + *(_DWORD *)(a1 + 1276);
      return result;
    }
  }
  else if ( *(_BYTE *)(a1 + 2185) && !*(_BYTE *)(a1 + 2186) )
  {
    sub_2BE24(a1);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 2220);
    if ( v3 >= 0 )
    {
      *(_DWORD *)(a1 + 2204) = v3;
      *(_DWORD *)(a1 + 2220) = -1;
    }
    v4 = *(_DWORD *)(a1 + 2216);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 2200) = v4;
      *(_DWORD *)(a1 + 2216) = -1;
    }
    sub_5EBC0(a1, a2);
    if ( *(_DWORD *)(a1 + 2216) == -1 )
    {
      v12 = *(_DWORD *)(a1 + 2200) + 1;
      *(_DWORD *)(a1 + 2216) = v12;
      if ( v12 > 63 )
      {
        v13 = *(_DWORD *)(a1 + 1428);
        v14 = *(_DWORD *)(a1 + 2204) + 1;
        *(_DWORD *)(a1 + 2220) = v14;
        if ( v14 >= v13 )
          *(_DWORD *)(a1 + 2220) = *(_DWORD *)(a1 + 2160);
        *(_DWORD *)(a1 + 2216) = 0;
      }
    }
  }
  v5 = *(_DWORD *)(a1 + 2192);
  if ( !v5 )
    goto LABEL_15;
LABEL_10:
  result = 0;
  v7 = *(_DWORD *)(a1 + 2208);
  v8 = *(_DWORD *)(a1 + 2188) + 1;
  *(_DWORD *)(a1 + 2188) = v8;
  v9 = v8 < v7 + v5;
  v10 = *(_DWORD *)(a1 + 1280);
  if ( !v9 )
  {
    *(_DWORD *)(a1 + 2188) = 0;
    *(_DWORD *)(a1 + 2208) = 0;
  }
  *(_DWORD *)(a1 + 1280) = v10 + *(_DWORD *)(a1 + 1276);
  return result;
}
