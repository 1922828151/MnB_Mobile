/*
 * func-name: Curl_fileinfo_dtor
 * func-address: 0x3518a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

void __fastcall Curl_fileinfo_dtor(int a1, _DWORD *a2)
{
  void *v3; // r0

  if ( a2 )
  {
    v3 = (void *)a2[15];
    if ( v3 )
    {
      Curl_cfree(v3);
      a2[15] = 0;
    }
    Curl_cfree(a2);
  }
}
