/*
 * func-name: sub_3460DA
 * func-address: 0x3460da
 * export-type: decompile
 * callers: 0x345068
 * callees: 0x343dd8, 0x3454b4
 */

void __fastcall sub_3460DA(int a1, int a2, int a3)
{
  int v3; // r4
  int v4; // r5
  int v5; // r7

  sub_3454B4(a1, a2, a3, *(void **)(v3 + v5));
  Curl_infof(v4, "Invalid IPv6 address format\n");
  JUMPOUT(0x345C56);
}
