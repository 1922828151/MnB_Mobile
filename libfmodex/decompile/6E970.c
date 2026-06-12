/*
 * func-name: sub_6E970
 * func-address: 0x6e970
 * export-type: decompile
 * callers: 0x6ea78, 0x6eb30
 * callees: 0x2be24, 0x6d738, 0x6df20
 */

int __fastcall sub_6E970(int a1, _DWORD *a2)
{
  int v2; // r3
  int v4; // r3
  int v5; // r3
  int v6; // r1
  int v7; // r3
  int v8; // r2
  int result; // r0
  bool v10; // cc
  int v11; // r2
  int v12; // r3
  int v13; // r2
  int v14; // r3

  v2 = *(_DWORD *)(a1 + 2188);
  if ( v2 )
  {
    if ( a2 )
    {
      sub_6D738(a1);
      v2 = *(_DWORD *)(a1 + 2188);
    }
  }
  else if ( *(_BYTE *)(a1 + 2185) && !*(_BYTE *)(a1 + 2186) )
  {
    sub_2BE24(a1);
    v2 = *(_DWORD *)(a1 + 2188);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 2220);
    if ( v4 >= 0 )
    {
      *(_DWORD *)(a1 + 2204) = v4;
      *(_DWORD *)(a1 + 2220) = -1;
    }
    v5 = *(_DWORD *)(a1 + 2216);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 2200) = v5;
      *(_DWORD *)(a1 + 2216) = -1;
    }
    sub_6DF20(a1, a2);
    if ( *(_DWORD *)(a1 + 2216) == -1 && (v12 = *(_DWORD *)(a1 + 2200) + 1, *(_DWORD *)(a1 + 2216) = v12, v12 > 63) )
    {
      v13 = *(_DWORD *)(a1 + 1428);
      v14 = *(_DWORD *)(a1 + 2204) + 1;
      *(_DWORD *)(a1 + 2220) = v14;
      if ( v14 >= v13 )
        *(_DWORD *)(a1 + 2220) = *(_DWORD *)(a1 + 2160);
      *(_DWORD *)(a1 + 2216) = 0;
      v2 = *(_DWORD *)(a1 + 2188);
    }
    else
    {
      v2 = *(_DWORD *)(a1 + 2188);
    }
  }
  v6 = *(_DWORD *)(a1 + 2208);
  v7 = v2 + 1;
  v8 = *(_DWORD *)(a1 + 2192);
  result = 0;
  *(_DWORD *)(a1 + 2188) = v7;
  v10 = v7 < v6 + v8;
  v11 = *(_DWORD *)(a1 + 1280);
  if ( !v10 )
  {
    *(_DWORD *)(a1 + 2188) = 0;
    *(_DWORD *)(a1 + 2208) = 0;
  }
  *(_DWORD *)(a1 + 1280) = v11 + *(_DWORD *)(a1 + 1276);
  return result;
}
