/*
 * func-name: curl_easy_setopt
 * func-address: 0x339de4
 * export-type: decompile
 * callers: 0x1d2718
 * callees: 0x346b7c
 */

int __fastcall curl_easy_setopt(int a1, int a2)
{
  int v2; // r3

  v2 = 43;
  if ( a1 )
    return Curl_setopt(a1, a2);
  return v2;
}
