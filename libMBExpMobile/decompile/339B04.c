/*
 * func-name: curl_easy_reset
 * func-address: 0x339b04
 * export-type: decompile
 * callers: none
 * callees: 0x513dc, 0x339ae8, 0x343e68, 0x343f64, 0x278d9e0
 */

void *__fastcall curl_easy_reset(_DWORD *a1)
{
  void *v2; // r0
  void *v3; // r0
  void *result; // r0
  _DWORD *v5; // r4

  v2 = (void *)a1[8552];
  if ( v2 )
  {
    Curl_cfree(v2);
    a1[8552] = 0;
  }
  a1[8553] = 0;
  v3 = (void *)a1[8561];
  if ( v3 )
  {
    Curl_cfree(v3);
    a1[8561] = 0;
  }
  Curl_freeset(a1);
  memset(a1 + 54, 0, 0x2A0u);
  Curl_init_userdefined(a1 + 54);
  memset(a1 + 230, 0, 0x100u);
  result = Curl_easy_initHandleData(a1);
  a1[244] |= 0x10u;
  v5 = a1 + 8494;
  *v5 = -1;
  v5[1] = -1;
  return result;
}
