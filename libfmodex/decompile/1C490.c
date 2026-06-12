/*
 * func-name: sub_1C490
 * func-address: 0x1c490
 * export-type: decompile
 * callers: none
 * callees: 0x1bdac, 0x1c088
 */

int __fastcall sub_1C490(_DWORD *a1, int a2, int a3)
{
  int result; // r0
  int v5; // r3
  int v6; // r6
  int v7; // r2
  int v8; // r4
  int v9; // r4
  int v10; // r3

  if ( (int)a1[3] > 0 )
    return 0;
  v5 = a1[5];
  *(_DWORD *)(v5 + 424) = a2;
  *(_DWORD *)(v5 + 428) = a3;
  v6 = sub_1C088((int)a1, *(float *)(v5 + 236));
  if ( !v6 )
  {
    v7 = a1[2];
    v8 = *(_DWORD *)(v7 + 25284);
    if ( v8 )
      v9 = v8 - 4;
    else
      v9 = 0;
    while ( v9 != v7 + 25280 )
    {
      if ( *(_DWORD *)(v9 + 388) == 1 )
      {
        result = sub_1BDAC(a1, v9, *(float *)(a1[5] + 236));
        if ( result )
          return result;
        v7 = a1[2];
      }
      v10 = *(_DWORD *)(v9 + 4);
      v9 = v10 - 4;
      if ( !v10 )
        v9 = 0;
    }
  }
  return v6;
}
