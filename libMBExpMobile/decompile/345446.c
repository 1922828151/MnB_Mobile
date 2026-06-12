/*
 * func-name: sub_345446
 * func-address: 0x345446
 * export-type: decompile
 * callers: 0x345386, 0x345cba
 * callees: 0x3439ec
 */

int sub_345446()
{
  int v0; // r5
  const char *v1; // r9
  int v2; // r0

  v2 = Curl_failf(v0, "Protocol %s not supported or disabled in libcurl", v1);
  return sub_345454(v2);
}
