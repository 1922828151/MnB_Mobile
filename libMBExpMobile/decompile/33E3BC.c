/*
 * func-name: Curl_printable_address
 * func-address: 0x33e3bc
 * export-type: decompile
 * callers: 0x33a2ec, 0x34e6c8, 0x34ec04
 * callees: 0x33d4ec
 */

char *__fastcall Curl_printable_address(int a1, char *a2, size_t a3)
{
  int v4; // r2
  char *result; // r0

  v4 = *(_DWORD *)(a1 + 4);
  result = 0;
  if ( v4 == 2 )
    return Curl_inet_ntop(2, (unsigned __int8 *)(*(_DWORD *)(a1 + 24) + 4), a2, a3);
  return result;
}
