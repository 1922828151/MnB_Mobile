/*
 * func-name: sub_81200
 * func-address: 0x81200
 * export-type: decompile
 * callers: 0x81260, 0x812c8
 * callees: 0x12938
 */

int __fastcall sub_81200(_DWORD *a1)
{
  void *v2; // r0
  int result; // r0

  a1[87] = 0;
  v2 = (void *)a1[83];
  a1[86] = 0;
  if ( v2 )
    memset(v2, 0, a1[85]);
  result = 0;
  a1[76] = a1[77];
  a1[78] = a1[79];
  a1[74] = a1[75];
  a1[80] = a1[81];
  a1[90] = a1[89];
  return result;
}
