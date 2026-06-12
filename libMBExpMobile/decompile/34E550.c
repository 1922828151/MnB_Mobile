/*
 * func-name: Curl_free_ssl_config
 * func-address: 0x34e550
 * export-type: decompile
 * callers: 0x344a5c, 0x3462c2
 * callees: none
 */

void __fastcall Curl_free_ssl_config(_DWORD *a1)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0

  v2 = (void *)a1[5];
  if ( v2 )
  {
    Curl_cfree(v2);
    a1[5] = 0;
  }
  v3 = (void *)a1[4];
  if ( v3 )
  {
    Curl_cfree(v3);
    a1[4] = 0;
  }
  v4 = (void *)a1[10];
  if ( v4 )
  {
    Curl_cfree(v4);
    a1[10] = 0;
  }
  v5 = (void *)a1[9];
  if ( v5 )
  {
    Curl_cfree(v5);
    a1[9] = 0;
  }
  v6 = (void *)a1[8];
  if ( v6 )
  {
    Curl_cfree(v6);
    a1[8] = 0;
  }
}
