/*
 * func-name: Curl_add_bufferf
 * func-address: 0x340a60
 * export-type: decompile
 * callers: 0x340ac8, 0x340b28, 0x340c04, 0x342452, 0x34257c, 0x34262a, 0x342640, 0x342ec0, 0x34319c, 0x3434e6, 0x34f4f4
 * callees: 0x51c7c, 0x3402f8, 0x349be4
 */

int __fastcall Curl_add_bufferf(void **a1, int a2)
{
  const char *v3; // r0
  char *v4; // r5
  size_t v5; // r0
  int v6; // r6
  void **v8; // r0

  v3 = (const char *)curl_mvaprintf(a2);
  v4 = (char *)v3;
  if ( v3 )
  {
    v5 = strlen(v3);
    v6 = Curl_add_buffer(a1, v4, v5);
    Curl_cfree(v4);
  }
  else
  {
    if ( *a1 )
      Curl_cfree(*a1);
    v8 = a1;
    v6 = 27;
    Curl_cfree(v8);
  }
  return v6;
}
