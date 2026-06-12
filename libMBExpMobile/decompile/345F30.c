/*
 * func-name: sub_345F30
 * func-address: 0x345f30
 * export-type: decompile
 * callers: 0x3452ec, 0x345f20
 * callees: 0x51c64, 0x345318, 0x34ef8c
 */

int sub_345F30()
{
  int v0; // r4
  int v1; // r5
  int v2; // r6
  int v3; // r7
  int v4; // r9
  int v5; // r0

  if ( sscanf(*(const char **)(v1 + v3), "%[^\n/?]%[^\n]", *(_DWORD *)(v0 + v4), v2) <= 0 )
  {
    Curl_failf(v1, "<url> malformed");
    sub_345454();
    JUMPOUT(0x34602C);
  }
  if ( !Curl_raw_nequal("FTP.", *(_DWORD *)(v0 + v4), 4) )
  {
    if ( Curl_raw_nequal("DICT.", *(_DWORD *)(v0 + v4), 5) )
    {
      sub_345318();
      JUMPOUT(0x3461B4);
    }
    JUMPOUT(0x34678A);
  }
  v5 = sub_345318();
  return sub_345F66(v5);
}
