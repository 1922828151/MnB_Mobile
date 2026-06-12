/*
 * func-name: curl_slist_free_all
 * func-address: 0x33ddb0
 * export-type: decompile
 * callers: 0x339ba0, 0x33ddf4, 0x33f208, 0x33fe84, 0x33fed0, 0x348272
 * callees: none
 */

void __fastcall curl_slist_free_all(void **ptr)
{
  void **v1; // r4
  void **v2; // r5

  if ( ptr )
  {
    v1 = ptr;
    do
    {
      v2 = (void **)v1[1];
      if ( *v1 )
      {
        Curl_cfree(*v1);
        *v1 = 0;
      }
      Curl_cfree(v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
