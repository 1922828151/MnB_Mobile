/*
 * func-name: sub_3A688
 * func-address: 0x3a688
 * export-type: decompile
 * callers: 0x3d7cc
 * callees: none
 */

int sub_3A688()
{
  unsigned int v0; // s0
  int result; // r0

  if ( (unsigned __int8)(v0 >> 23) == 255 && v0 << 9 != 0 )
    return 35;
  if ( (v0 & 0x7FFFFF) == 0 && (unsigned __int8)(v0 >> 23) == 255 )
    return 35;
  if ( (unsigned __int8)(v0 >> 23) )
    result = 0;
  else
    result = v0 << 9 != 0;
  if ( result )
    return 35;
  return result;
}
