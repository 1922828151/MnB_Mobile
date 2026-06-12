/*
 * func-name: Curl_slist_duplicate
 * func-address: 0x33ddf4
 * export-type: decompile
 * callers: 0x339ba0
 * callees: 0x33dd50, 0x33ddb0
 */

char **__fastcall Curl_slist_duplicate(int a1)
{
  void **v2; // r5
  char **result; // r0

  v2 = 0;
  result = 0;
  if ( a1 )
  {
    while ( 1 )
    {
      result = curl_slist_append((int)v2, *(const char **)a1);
      if ( !result )
        break;
      a1 = *(_DWORD *)(a1 + 4);
      v2 = (void **)result;
      if ( !a1 )
        return result;
    }
    curl_slist_free_all(v2);
    return 0;
  }
  return result;
}
