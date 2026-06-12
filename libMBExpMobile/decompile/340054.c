/*
 * func-name: sub_340054
 * func-address: 0x340054
 * export-type: decompile
 * callers: 0x340754
 * callees: none
 */

int __fastcall sub_340054(_DWORD *a1)
{
  int v2; // r2
  int v3; // r1
  int result; // r0

  v2 = a1[2] & *a1;
  v3 = 4;
  if ( (v2 & 4) != 0
    || (v3 = 2, (v2 & 2) != 0)
    || (v3 = 8, (v2 & 8) != 0)
    || (v3 = 32, (v2 & 0x20) != 0)
    || (v3 = 1, (v2 & 1) != 0) )
  {
    a1[1] = v3;
    result = 1;
  }
  else
  {
    a1[1] = 0x40000000;
    result = 0;
  }
  a1[2] = 0;
  return result;
}
