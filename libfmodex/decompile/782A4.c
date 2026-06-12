/*
 * func-name: sub_782A4
 * func-address: 0x782a4
 * export-type: decompile
 * callers: 0x78324, 0x78390
 * callees: 0x12938
 */

int __fastcall sub_782A4(_DWORD *a1)
{
  void *v2; // r0
  int result; // r0

  a1[95] = 0;
  v2 = (void *)a1[90];
  a1[94] = 0;
  if ( v2 )
    memset(v2, 0, a1[93]);
  result = 0;
  a1[76] = a1[77];
  a1[78] = a1[81];
  a1[79] = a1[82];
  a1[80] = a1[83];
  a1[86] = a1[87];
  a1[88] = a1[89];
  a1[74] = a1[75];
  a1[84] = a1[85];
  a1[99] = a1[98];
  return result;
}
