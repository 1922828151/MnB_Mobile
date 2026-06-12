/*
 * func-name: Curl_strntoupper
 * func-address: 0x34efe4
 * export-type: decompile
 * callers: 0x346844
 * callees: 0x34eec0
 */

int __fastcall Curl_strntoupper(int result, int a2, int a3)
{
  int v3; // r7
  int i; // r4

  v3 = result;
  if ( a3 )
  {
    for ( i = 0; i != a3; ++i )
    {
      result = Curl_raw_toupper(*(unsigned __int8 *)(a2 + i));
      *(_BYTE *)(v3 + i) = result;
      if ( !*(_BYTE *)(a2 + i) )
        break;
    }
  }
  return result;
}
