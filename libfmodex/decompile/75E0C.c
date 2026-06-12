/*
 * func-name: sub_75E0C
 * func-address: 0x75e0c
 * export-type: decompile
 * callers: 0x75f28, 0x75f38, 0x75ff0
 * callees: 0x2be24, 0x746e8, 0x75280
 */

int __fastcall sub_75E0C(int a1, int a2)
{
  int v3; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int result; // r0
  int v9; // r2
  int v10; // r1
  int v11; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r2

  if ( *(_DWORD *)(a1 + 2188) )
  {
    if ( a2 )
      sub_746E8(a1);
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
    sub_75280(a1);
    if ( *(_DWORD *)(a1 + 2216) == -1 )
    {
      v9 = *(_DWORD *)(a1 + 2204);
      v10 = *(_DWORD *)(a1 + 536);
      v11 = *(unsigned __int8 *)(a1 + v9 + 548);
      v12 = *(_DWORD *)(a1 + 2200) + 1;
      *(_DWORD *)(a1 + 2216) = v12;
      if ( v12 >= *(_DWORD *)(v10 + 8 * v11) )
      {
        v13 = *(_DWORD *)(a1 + 1428);
        v14 = v9 + 1;
        *(_DWORD *)(a1 + 2220) = v14;
        if ( v14 >= v13 )
          *(_DWORD *)(a1 + 2220) = *(_DWORD *)(a1 + 2160);
        *(_DWORD *)(a1 + 2216) = 0;
      }
    }
  }
  v5 = *(_DWORD *)(a1 + 2192);
  if ( v5 )
  {
    v6 = *(_DWORD *)(a1 + 2208);
    v7 = *(_DWORD *)(a1 + 2188) + 1;
    *(_DWORD *)(a1 + 2188) = v7;
    if ( v7 >= v6 + v5 )
    {
      *(_DWORD *)(a1 + 2188) = 0;
      *(_DWORD *)(a1 + 2208) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 2185) = 1;
  }
  result = 0;
  *(_DWORD *)(a1 + 1280) += *(_DWORD *)(a1 + 1276);
  return result;
}
