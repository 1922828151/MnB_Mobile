/*
 * func-name: Curl_cookie_cleanup
 * func-address: 0x33f0d4
 * export-type: decompile
 * callers: 0x33fed0, 0x34777c, 0x34c9c4, 0x34ca30
 * callees: 0x33ef9c
 */

void __fastcall Curl_cookie_cleanup(_DWORD *a1)
{
  void *v2; // r0
  _DWORD *v3; // r0
  _DWORD *v4; // r4

  if ( a1 )
  {
    v2 = (void *)a1[1];
    if ( v2 )
      Curl_cfree(v2);
    v3 = (_DWORD *)*a1;
    if ( *a1 )
    {
      do
      {
        v4 = (_DWORD *)*v3;
        sub_33EF9C(v3);
        v3 = v4;
      }
      while ( v4 );
    }
    Curl_cfree(a1);
  }
}
