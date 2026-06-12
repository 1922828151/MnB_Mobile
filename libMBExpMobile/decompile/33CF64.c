/*
 * func-name: Curl_rand
 * func-address: 0x33cf64
 * export-type: decompile
 * callers: 0x33cf88, 0x3509e8
 * callees: none
 */

int Curl_rand()
{
  dword_27871A4 = 1103515245 * dword_27871A4 + 12345;
  return __ROR4__(dword_27871A4, 16);
}
