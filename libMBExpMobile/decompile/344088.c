/*
 * func-name: Curl_doing_getsock
 * func-address: 0x344088
 * export-type: decompile
 * callers: 0x33c59c
 * callees: none
 */

int __fastcall Curl_doing_getsock(int a1)
{
  int (*v1)(void); // r3

  if ( a1 && (v1 = *(int (**)(void))(*(_DWORD *)(a1 + 448) + 36)) != 0 )
    return v1();
  else
    return 0;
}
