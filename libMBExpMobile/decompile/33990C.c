/*
 * func-name: sub_33990C
 * func-address: 0x33990c
 * export-type: decompile
 * callers: 0x33995c, 0x3399a8
 * callees: 0x339f78, 0x3439ec
 */

int __fastcall sub_33990C(int a1, int *a2, int a3)
{
  int result; // r0
  int v6; // r3

  result = 43;
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 665) )
    {
      v6 = Curl_getconnectinfo(a1, a3);
      *a2 = v6;
      result = 0;
      if ( v6 == -1 )
      {
        Curl_failf(a1, "Failed to get recent socket");
        return 1;
      }
    }
    else
    {
      Curl_failf(a1, "CONNECT_ONLY is required!");
      return 1;
    }
  }
  return result;
}
