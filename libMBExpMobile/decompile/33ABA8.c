/*
 * func-name: sub_33ABA8
 * func-address: 0x33aba8
 * export-type: decompile
 * callers: none
 * callees: none
 */

void __fastcall sub_33ABA8(int a1, _DWORD *a2)
{
  void *v3; // r0

  v3 = (void *)a2[1];
  if ( v3 )
  {
    Curl_cfree(v3);
    a2[1] = 0;
  }
  if ( *a2 )
  {
    (*(void (**)(void))(a1 + 12))();
    *a2 = 0;
  }
  a2[2] = 0;
  Curl_cfree(a2);
}
