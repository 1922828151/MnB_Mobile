/*
 * func-name: Curl_failf
 * func-address: 0x3439ec
 * export-type: decompile
 * callers: 0x33990c, 0x33a1b8, 0x33a2ec, 0x33a88c, 0x33a9bc, 0x33b4bc, 0x33e24c, 0x33e778, 0x340178, 0x340754, 0x3408d8, 0x340b28, 0x3410c0, 0x3412f4, 0x341a30, 0x342232, 0x342640, 0x342dc8, 0x3430f0, 0x34319c, 0x34344c, 0x343510, 0x343a88, 0x343cd8, 0x343d44, 0x345446, 0x345f30, 0x345fa2, 0x3460ee, 0x346844, 0x3485c0, 0x34894c, 0x34a8b8, 0x34ad18, 0x34aefc, 0x34b098, 0x34b214, 0x34b570, 0x34bd8c, 0x34bec2, 0x34bf0c, 0x34e6c8, 0x34ec04, 0x34f398, 0x34f4f4, 0x34fe38, 0x34ff20, 0x350d64
 * callees: 0x51c7c, 0x3436c0, 0x348d68, 0x349c58
 */

int Curl_failf(int a1, const char *a2, ...)
{
  const char *v2; // r5
  int result; // r0
  size_t v5; // r0
  size_t v6; // r3

  v2 = (const char *)(a1 + 1204);
  curl_mvsnprintf(a1 + 1204, 0x4000, a2);
  result = *(_DWORD *)(a1 + 224);
  if ( result && !*(_BYTE *)(a1 + 34016) )
  {
    result = curl_msnprintf(result, 256, "%s", v2);
    *(_BYTE *)(a1 + 34016) = 1;
  }
  if ( *(_BYTE *)(a1 + 640) )
  {
    v5 = strlen(v2);
    v6 = v5;
    if ( v5 <= 0x3FFE )
    {
      *(_BYTE *)(a1 + v5 + 1204) = 10;
      v6 = v5 + 1;
      *(_BYTE *)(a1 + v5 + 1 + 1204) = 0;
    }
    return Curl_debug(a1, 0, v2, v6, 0);
  }
  return result;
}
