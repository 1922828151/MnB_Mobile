/*
 * func-name: Curl_freeaddrinfo
 * func-address: 0x34f008
 * export-type: decompile
 * callers: 0x33df80, 0x33dfa8, 0x33e114, 0x34ad18, 0x34f048, 0x34f244
 * callees: none
 */

void __fastcall Curl_freeaddrinfo(_DWORD *ptr)
{
  _DWORD *v1; // r4
  void *v2; // r0
  void *v3; // r0
  _DWORD *v4; // r7

  if ( ptr )
  {
    v1 = ptr;
    do
    {
      v2 = (void *)v1[6];
      if ( v2 )
        Curl_cfree(v2);
      v3 = (void *)v1[5];
      if ( v3 )
        Curl_cfree(v3);
      v4 = (_DWORD *)v1[7];
      Curl_cfree(v1);
      v1 = v4;
    }
    while ( v4 );
  }
}
