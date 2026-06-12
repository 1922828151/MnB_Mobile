/*
 * func-name: Curl_formclean
 * func-address: 0x3508f0
 * export-type: decompile
 * callers: 0x3408d8, 0x342640, 0x350d64, 0x3511f0
 * callees: none
 */

void __fastcall Curl_formclean(void **a1)
{
  void **v1; // r4
  void **v3; // r5

  v1 = (void **)*a1;
  if ( *a1 )
  {
    do
    {
      v3 = (void **)*v1;
      if ( (unsigned int)v1[1] <= 1 )
        Curl_cfree(v1[2]);
      Curl_cfree(v1);
      v1 = v3;
    }
    while ( v3 );
    *a1 = 0;
  }
}
