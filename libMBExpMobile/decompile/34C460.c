/*
 * func-name: Curl_wildcard_dtor
 * func-address: 0x34c460
 * export-type: decompile
 * callers: 0x33c204, 0x34c3e0
 * callees: 0x34c8a0
 */

void __fastcall Curl_wildcard_dtor(_DWORD *a1)
{
  void (__fastcall *v2)(_DWORD); // r3
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0

  if ( a1 )
  {
    v2 = (void (__fastcall *)(_DWORD))a1[5];
    if ( v2 )
    {
      v2(a1[4]);
      a1[5] = 0;
      a1[4] = 0;
    }
    v3 = (void *)a1[3];
    if ( v3 )
    {
      Curl_llist_destroy(v3);
      a1[3] = 0;
    }
    v4 = (void *)a1[1];
    if ( v4 )
    {
      Curl_cfree(v4);
      a1[1] = 0;
    }
    v5 = (void *)a1[2];
    if ( v5 )
    {
      Curl_cfree(v5);
      a1[2] = 0;
    }
    a1[6] = 0;
    *a1 = 0;
  }
}
