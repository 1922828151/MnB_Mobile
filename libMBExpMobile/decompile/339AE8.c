/*
 * func-name: Curl_easy_initHandleData
 * func-address: 0x339ae8
 * export-type: decompile
 * callers: 0x339b04, 0x339ba0, 0x344510, 0x345a2c
 * callees: 0x513dc
 */

void *__fastcall Curl_easy_initHandleData(_DWORD *a1)
{
  void *result; // r0

  result = memset(a1 + 6, 0, 0xC0u);
  a1[10] = -1;
  a1[11] = -1;
  return result;
}
