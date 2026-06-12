/*
 * func-name: curl_easy_init
 * func-address: 0x339eac
 * export-type: decompile
 * callers: 0x1d2718
 * callees: 0x339e2c, 0x344510
 */

int curl_easy_init()
{
  int v1; // [sp+4h] [bp-Ch] BYREF

  if ( !dword_278719C && curl_global_init(3) || Curl_open(&v1) )
    return 0;
  else
    return v1;
}
