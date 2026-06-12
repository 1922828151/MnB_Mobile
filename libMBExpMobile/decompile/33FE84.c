/*
 * func-name: Curl_cookie_loadfiles
 * func-address: 0x33fe84
 * export-type: decompile
 * callers: 0x33fed0, 0x34ad18
 * callees: 0x33ddb0, 0x33fd38, 0x34c974, 0x34c99c
 */

int __fastcall Curl_cookie_loadfiles(int result)
{
  int v1; // r4
  int v2; // r5
  int v3; // r2
  int v4; // r0

  v1 = *(_DWORD *)(result + 904);
  v2 = result;
  if ( v1 )
  {
    Curl_share_lock(result, 2, 2);
    v3 = *(_DWORD *)(v2 + 912);
    do
    {
      v4 = Curl_cookie_init(v2, *(const char **)v1, v3, *(_BYTE *)(v2 + 448));
      *(_DWORD *)(v2 + 912) = v4;
      v1 = *(_DWORD *)(v1 + 4);
      v3 = v4;
    }
    while ( v1 );
    curl_slist_free_all(*(void ***)(v2 + 904));
    *(_DWORD *)(v2 + 904) = 0;
    return Curl_share_unlock(v2, 2);
  }
  return result;
}
