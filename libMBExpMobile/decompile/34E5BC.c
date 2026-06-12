/*
 * func-name: sub_34E5BC
 * func-address: 0x34e5bc
 * export-type: decompile
 * callers: none
 * callees: 0x34ef44
 */

bool __fastcall sub_34E5BC(int a1, int a2)
{
  if ( a2 && a1 )
    return Curl_raw_equal(a1, a2) != 0;
  else
    return a2 == 0 && a1 == 0;
}
