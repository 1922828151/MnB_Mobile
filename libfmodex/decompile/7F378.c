/*
 * func-name: sub_7F378
 * func-address: 0x7f378
 * export-type: decompile
 * callers: 0x7f3a4, 0x7f4a8
 * callees: 0x12938
 */

int __fastcall sub_7F378(_DWORD *a1)
{
  void *v2; // r0

  v2 = (void *)a1[83];
  a1[86] = 0;
  if ( v2 )
    memset(v2, 0, a1[85]);
  return 0;
}
