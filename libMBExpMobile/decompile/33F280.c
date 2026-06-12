/*
 * func-name: sub_33F280
 * func-address: 0x33f280
 * export-type: decompile
 * callers: 0x33f2dc, 0x33f46c
 * callees: 0x51c7c, 0x34ef44
 */

bool __fastcall sub_33F280(const char *a1, const char *a2)
{
  size_t v4; // r6
  size_t v5; // r1
  _BOOL4 result; // r0

  v4 = strlen(a1);
  v5 = strlen(a2);
  result = 0;
  if ( v4 <= v5 )
    return Curl_raw_equal(a1, &a2[v5 - v4]) != 0;
  return result;
}
