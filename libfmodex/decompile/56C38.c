/*
 * func-name: sub_56C38
 * func-address: 0x56c38
 * export-type: decompile
 * callers: 0x56e24, 0x56f14
 * callees: 0x2be24, 0x53cf4, 0x54520
 */

int __fastcall sub_56C38(int a1, int a2)
{
  int v4; // r3
  int v5; // r2
  int v6; // r1
  int v7; // t1
  int v8; // r1
  int v9; // r3
  int v10; // r2
  int v11; // r3
  int i; // r6
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int result; // r0
  bool v17; // cc
  int v18; // r2
  int v19; // r2
  int v20; // r1
  int v21; // r0
  int v22; // r3
  int v23; // r3
  int v24; // r2

  if ( *(_DWORD *)(a1 + 2188) )
  {
    sub_54520(a1, a2);
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 2220);
    if ( v4 >= 0 )
    {
LABEL_3:
      *(_DWORD *)(a1 + 2204) = v4;
      v5 = a1 + v4 + 547;
      while ( 1 )
      {
        v7 = *(unsigned __int8 *)++v5;
        v6 = v7;
        ++v4;
        if ( v7 != 254 )
          break;
        v8 = *(_DWORD *)(a1 + 1428);
        *(_DWORD *)(a1 + 2204) = v4;
        if ( v4 >= v8 )
        {
          if ( !*(_BYTE *)(a1 + 2186) )
            sub_2BE24(a1);
          v4 = *(_DWORD *)(a1 + 2160);
          goto LABEL_3;
        }
      }
      if ( v6 == 255 )
      {
        v9 = *(_DWORD *)(a1 + 2160);
        v10 = *(_DWORD *)(a1 + 536);
        *(_DWORD *)(a1 + 2204) = v9;
        *(_DWORD *)(a1 + 15540) = *(_DWORD *)(v10 + 8 * *(unsigned __int8 *)(a1 + v9 + 548) + 4);
      }
    }
    v11 = *(_DWORD *)(a1 + 2216);
    if ( v11 >= 0 && v11 != *(_DWORD *)(a1 + 2200) + 1 || *(int *)(a1 + 2220) >= 0 )
    {
      *(_DWORD *)(a1 + 15540) = *(_DWORD *)(*(_DWORD *)(a1 + 536)
                                          + 8 * *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 2204) + 548)
                                          + 4);
      if ( v11 > 0 )
      {
        for ( i = 0; i < v11; ++i )
        {
          sub_53CF4((_DWORD *)a1);
          v11 = *(_DWORD *)(a1 + 2216);
        }
      }
    }
    if ( v11 >= 0 )
    {
      *(_DWORD *)(a1 + 2200) = v11;
      sub_53CF4((_DWORD *)a1);
    }
    *(_DWORD *)(a1 + 2216) = -1;
    *(_DWORD *)(a1 + 2220) = -1;
    sub_54520(a1, a2);
    if ( *(_DWORD *)(a1 + 2216) == -1 )
    {
      v19 = *(_DWORD *)(a1 + 2204);
      v20 = *(_DWORD *)(a1 + 536);
      v21 = *(unsigned __int8 *)(a1 + v19 + 548);
      v22 = *(_DWORD *)(a1 + 2200) + 1;
      *(_DWORD *)(a1 + 2216) = v22;
      if ( v22 >= *(_DWORD *)(v20 + 8 * v21) )
      {
        v23 = *(_DWORD *)(a1 + 1428);
        v24 = v19 + 1;
        *(_DWORD *)(a1 + 2220) = v24;
        if ( v24 >= v23 )
          *(_DWORD *)(a1 + 2220) = *(_DWORD *)(a1 + 2160);
        *(_DWORD *)(a1 + 2216) = 0;
      }
    }
  }
  v13 = *(_DWORD *)(a1 + 2212);
  v14 = *(_DWORD *)(a1 + 2208) + *(_DWORD *)(a1 + 2192);
  v15 = *(_DWORD *)(a1 + 2188) + 1;
  *(_DWORD *)(a1 + 2188) = v15;
  result = 0;
  v17 = v15 < v14 + v13;
  v18 = *(_DWORD *)(a1 + 1280);
  if ( !v17 )
  {
    *(_DWORD *)(a1 + 2188) = 0;
    *(_DWORD *)(a1 + 2208) = 0;
    *(_DWORD *)(a1 + 2212) = 0;
  }
  *(_DWORD *)(a1 + 1280) = v18 + *(_DWORD *)(a1 + 1276);
  return result;
}
