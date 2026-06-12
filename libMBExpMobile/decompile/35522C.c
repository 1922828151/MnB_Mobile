/*
 * func-name: sub_35522C
 * func-address: 0x35522c
 * export-type: decompile
 * callers: 0x38b614, 0x38e3bc
 * callees: 0x34e5e0, 0x354ed4
 */

int __fastcall sub_35522C(int a1, int a2, char a3)
{
  int result; // r0
  int v5; // r0

  if ( !sub_354ED4(a3) )
    return 0;
  if ( *(_DWORD *)a1 )
    return 0;
  Curl_ssl_config_matches();
  *(_DWORD *)a1 = v5;
  if ( !v5 )
    return 0;
  result = a1;
  *(_BYTE *)(a1 + 4) = 1;
  return result;
}
