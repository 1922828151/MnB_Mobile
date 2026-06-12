/*
 * func-name: Curl_persistconninfo
 * func-address: 0x33a074
 * export-type: decompile
 * callers: 0x33a1b8, 0x33a2ec, 0x3462c2
 * callees: 0x51244
 */

void *__fastcall Curl_persistconninfo(_DWORD *a1)
{
  void *result; // r0

  memcpy((void *)(*a1 + 34332), (char *)a1 + 158, 0x2Eu);
  result = memcpy((void *)(*a1 + 34384), a1 + 52, 0x2Eu);
  *(_DWORD *)(*a1 + 34380) = a1[51];
  *(_DWORD *)(*a1 + 34432) = a1[64];
  return result;
}
