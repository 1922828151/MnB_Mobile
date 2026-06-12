/*
 * func-name: Curl_rm_connc
 * func-address: 0x346b14
 * export-type: decompile
 * callers: 0x339ba0, 0x33c0a4, 0x33c308, 0x33c4e8, 0x348304
 * callees: 0x344a5c
 */

void __fastcall Curl_rm_connc(_DWORD *a1)
{
  _DWORD *v2; // r0
  int v3; // r4
  int v4; // r6

  if ( a1 )
  {
    v2 = (_DWORD *)*a1;
    if ( *a1 )
    {
      if ( (int)a1[1] > 0 )
      {
        v3 = 0;
        while ( 1 )
        {
          v4 = 4 * v3;
          sub_344A5C(v2[v3++]);
          *(_DWORD *)(*a1 + v4) = 0;
          if ( a1[1] <= v3 )
            break;
          v2 = (_DWORD *)*a1;
        }
        v2 = (_DWORD *)*a1;
      }
      Curl_cfree(v2);
      *a1 = 0;
    }
    a1[1] = 0;
    Curl_cfree(a1);
  }
}
