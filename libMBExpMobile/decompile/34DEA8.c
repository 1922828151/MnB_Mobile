/*
 * func-name: Curl_md5it
 * func-address: 0x34dea8
 * export-type: decompile
 * callers: 0x34cc04
 * callees: 0x512bc, 0x51c7c, 0x34d430, 0x34dd8c, 0x34de24
 */

void *__fastcall Curl_md5it(int a1, char *a2)
{
  size_t v4; // r0
  int v6[22]; // [sp+4h] [bp-74h] BYREF

  sub_34D430(v6);
  v4 = strlen(a2);
  sub_34DD8C((int)v6, a2, v4);
  return sub_34DE24(a1, v6);
}
