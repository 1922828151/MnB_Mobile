/*
 * func-name: sub_33EF9C
 * func-address: 0x33ef9c
 * export-type: decompile
 * callers: 0x33f040, 0x33f08c, 0x33f0d4, 0x33f46c
 * callees: none
 */

void __fastcall sub_33EF9C(_DWORD *a1)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0
  void *v8; // r0

  v2 = (void *)a1[8];
  if ( v2 )
    Curl_cfree(v2);
  v3 = (void *)a1[4];
  if ( v3 )
    Curl_cfree(v3);
  v4 = (void *)a1[3];
  if ( v4 )
    Curl_cfree(v4);
  v5 = (void *)a1[1];
  if ( v5 )
    Curl_cfree(v5);
  v6 = (void *)a1[2];
  if ( v6 )
    Curl_cfree(v6);
  v7 = (void *)a1[11];
  if ( v7 )
    Curl_cfree(v7);
  v8 = (void *)a1[10];
  if ( v8 )
    Curl_cfree(v8);
  Curl_cfree(a1);
}
