/*
 * func-name: Curl_protocol_getsock
 * func-address: 0x344070
 * export-type: decompile
 * callers: 0x33c59c
 * callees: none
 */

int __fastcall Curl_protocol_getsock(int a1)
{
  int v1; // r4
  int (*v2)(void); // r3

  v1 = 0;
  v2 = *(int (**)(void))(*(_DWORD *)(a1 + 448) + 32);
  if ( v2 )
    return v2();
  return v1;
}
