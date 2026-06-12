/*
 * func-name: Curl_single_getsock
 * func-address: 0x34a568
 * export-type: decompile
 * callers: 0x33c59c
 * callees: none
 */

int __fastcall Curl_single_getsock(int *a1, _DWORD *a2, int a3)
{
  int v3; // r4
  int (*v4)(void); // r3
  int v5; // r3
  int v7; // r2
  int v8; // r5
  int v9; // r0

  v3 = *a1;
  v4 = *(int (**)(void))(a1[112] + 44);
  if ( v4 )
    return v4();
  v5 = 0;
  if ( a3 > 1 )
  {
    v7 = *(_DWORD *)(v3 + 184);
    if ( (v7 & 0x15) == 1 )
    {
      *a2 = a1[115];
      v7 = *(_DWORD *)(v3 + 184);
      v5 = 1;
    }
    if ( (v7 & 0x2A) == 2 )
    {
      v8 = a1[116];
      if ( a1[115] == v8 )
      {
        v9 = 0;
        if ( (v7 & 1) != 0 )
          return v5 | 0x10000;
      }
      else
      {
        v9 = v7 & 1;
      }
      a2[v9] = v8;
      return v5 | (1 << (v9 + 16));
    }
  }
  return v5;
}
