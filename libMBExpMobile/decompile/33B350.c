/*
 * func-name: curl_multi_timeout
 * func-address: 0x33b350
 * export-type: decompile
 * callers: none
 * callees: 0x33b2e0
 */

int __fastcall curl_multi_timeout(_DWORD *a1, int *a2)
{
  if ( a1 && *a1 == 764702 )
    return sub_33B2E0((int)a1, a2);
  else
    return 1;
}
