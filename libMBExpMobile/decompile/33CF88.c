/*
 * func-name: Curl_srand
 * func-address: 0x33cf88
 * export-type: decompile
 * callers: 0x339e2c
 * callees: 0x5197c, 0x33cf64
 */

int Curl_srand()
{
  dword_27871A4 = time(0);
  Curl_rand();
  Curl_rand();
  return Curl_rand();
}
