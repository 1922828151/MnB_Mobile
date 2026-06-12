/*
 * func-name: curl_share_cleanup
 * func-address: 0x34c9c4
 * export-type: decompile
 * callers: none
 * callees: 0x33ad8c, 0x33f0d4
 */

int __fastcall curl_share_cleanup(_DWORD *ptr)
{
  int result; // r0
  void (__fastcall *v3)(_DWORD, int, int, _DWORD); // r5
  void (__fastcall *v4)(_DWORD, int, _DWORD); // r3
  void *v5; // r0
  _DWORD *v6; // r0
  void (__fastcall *v7)(_DWORD, int, _DWORD); // r3

  result = 3;
  if ( ptr )
  {
    v3 = (void (__fastcall *)(_DWORD, int, int, _DWORD))ptr[2];
    if ( v3 )
      v3(0, 1, 2, ptr[4]);
    if ( ptr[1] )
    {
      v4 = (void (__fastcall *)(_DWORD, int, _DWORD))ptr[3];
      result = 2;
      if ( v4 )
      {
        v4(0, 1, ptr[4]);
        return 2;
      }
    }
    else
    {
      v5 = (void *)ptr[5];
      if ( v5 )
      {
        Curl_hash_destroy(v5);
        ptr[5] = 0;
      }
      v6 = (_DWORD *)ptr[6];
      if ( v6 )
        Curl_cookie_cleanup(v6);
      v7 = (void (__fastcall *)(_DWORD, int, _DWORD))ptr[3];
      if ( v7 )
        v7(0, 1, ptr[4]);
      Curl_cfree(ptr);
      return 0;
    }
  }
  return result;
}
