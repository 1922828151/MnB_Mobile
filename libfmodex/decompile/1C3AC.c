/*
 * func-name: sub_1C3AC
 * func-address: 0x1c3ac
 * export-type: decompile
 * callers: none
 * callees: 0x1bdac, 0x1c088
 */

int __fastcall sub_1C3AC(_DWORD *a1, float a2)
{
  int result; // r0
  int v5; // r7
  int v6; // r2
  int v7; // r6
  int v8; // r6
  int v9; // r3

  if ( (int)a1[3] > 0 )
    return 0;
  result = sub_1C088((int)a1, a2);
  if ( !result && (a1[10] & 0x800) == 0 )
  {
    result = sub_1BDAC(a1, a1[2] + 22796, a2);
    if ( !result )
    {
      v5 = sub_1BDAC(a1, a1[2] + 24864, a2);
      if ( !v5 )
      {
        v6 = a1[2];
        v7 = *(_DWORD *)(v6 + 25284);
        if ( v7 )
          v8 = v7 - 4;
        else
          v8 = 0;
        while ( v8 != v6 + 25280 )
        {
          if ( *(_DWORD *)(v8 + 388) == 1 )
          {
            result = sub_1BDAC(a1, v8, a2);
            if ( result )
              return result;
            v6 = a1[2];
          }
          v9 = *(_DWORD *)(v8 + 4);
          v8 = v9 - 4;
          if ( !v9 )
            v8 = 0;
        }
      }
      return v5;
    }
  }
  return result;
}
