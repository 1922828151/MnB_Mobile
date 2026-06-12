/*
 * func-name: sub_834D0
 * func-address: 0x834d0
 * export-type: decompile
 * callers: 0x83518, 0x83524
 * callees: 0x12938
 */

int __fastcall sub_834D0(_DWORD *a1)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)a1[79];
  a1[85] = 0;
  a1[86] = 0;
  if ( v2 )
    memset(v2, 0, a1[83]);
  v3 = (void *)a1[80];
  if ( v3 )
    memset(v3, 0, a1[84]);
  return 0;
}
