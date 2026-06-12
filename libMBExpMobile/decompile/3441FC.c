/*
 * func-name: sub_3441FC
 * func-address: 0x3441fc
 * export-type: decompile
 * callers: 0x345a2c, 0x346844
 * callees: 0x343dd8
 */

int __fastcall sub_3441FC(int result, int a2, int a3)
{
  _BYTE *v3; // r3
  _BYTE *i; // r2

  v3 = *(_BYTE **)(a3 + 8);
  *(_DWORD *)(a3 + 12) = v3;
  for ( i = v3; *i; ++i )
  {
    if ( (*i & 0x80) != 0 )
      return Curl_infof(result, "IDN support not present, can't parse Unicode domains");
  }
  return result;
}
