/*
 * func-name: Curl_http_connect
 * func-address: 0x3409f4
 * export-type: decompile
 * callers: 0x33b54e
 * callees: 0x34f4f4
 */

int __fastcall Curl_http_connect(int *a1, _BYTE *a2)
{
  int v2; // r5
  int result; // r0

  v2 = *a1;
  *((_BYTE *)a1 + 404) = 0;
  if ( !*((_BYTE *)a1 + 417)
    || !*((_BYTE *)a1 + 407)
    || (result = Curl_proxyCONNECT(a1, 0, a1[32], *((unsigned __int16 *)a1 + 78))) == 0 )
  {
    result = 0;
    if ( !*((_BYTE *)a1 + 418) )
    {
      if ( (*(_DWORD *)(a1[113] + 64) & 1) != 0 )
      {
        result = 7;
        if ( *(_DWORD *)(v2 + 1176) != 2 )
          return 4;
      }
      else
      {
        *a2 = 1;
        return 0;
      }
    }
  }
  return result;
}
