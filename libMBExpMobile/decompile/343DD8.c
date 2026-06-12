/*
 * func-name: Curl_infof
 * func-address: 0x343dd8
 * export-type: decompile
 * callers: 0x33a2ec, 0x33a9bc, 0x33b184, 0x33b54e, 0x33cb10, 0x33f46c, 0x33fed0, 0x3405d0, 0x340f1c, 0x3410c0, 0x3412f4, 0x34151a, 0x341a44, 0x341d88, 0x342c50, 0x3441fc, 0x344224, 0x34472c, 0x344c80, 0x344da4, 0x344fc4, 0x3460da, 0x34626e, 0x3462c2, 0x3485c0, 0x34a808, 0x34a868, 0x34a8b8, 0x34ad18, 0x34aefc, 0x34afd4, 0x34b214, 0x34b570, 0x34bd8c, 0x34dfa0, 0x34e6c8, 0x34ec04, 0x34f4f4
 * callees: 0x512bc, 0x51c7c, 0x3436c0, 0x349c58
 */

int Curl_infof(int result, const char *a2, ...)
{
  int v2; // r5
  size_t v3; // r0
  char v4[2076]; // [sp+10h] [bp-828h] BYREF

  v2 = result;
  if ( result )
  {
    if ( *(_BYTE *)(result + 640) )
    {
      curl_mvsnprintf(v4, 2049, a2);
      v3 = strlen(v4);
      return Curl_debug(v2, 0, v4, v3, 0);
    }
  }
  return result;
}
