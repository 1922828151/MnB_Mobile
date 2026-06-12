/*
 * func-name: sub_350BB4
 * func-address: 0x350bb4
 * export-type: decompile
 * callers: 0x350d64
 * callees: 0x51a3c
 */

int __fastcall sub_350BB4(const char *a1)
{
  int v1; // r5
  const char *v2; // r0
  char *v3; // r4
  char *(*v4)(const char *); // r5
  char *v5; // r0

  v1 = 0;
  v2 = Curl_cstrdup(a1);
  v3 = (char *)v2;
  if ( v2 )
  {
    v4 = Curl_cstrdup;
    v5 = basename(v2);
    v1 = (int)v4(v5);
    Curl_cfree(v3);
  }
  return v1;
}
