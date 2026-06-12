/*
 * func-name: sub_387424
 * func-address: 0x387424
 * export-type: decompile
 * callers: 0x52d24, 0x54060
 * callees: 0x3873d0
 */

_DWORD *__fastcall sub_387424(_DWORD *a1)
{
  unsigned int *v2; // r0

  v2 = (unsigned int *)(*a1 - 12);
  if ( v2 != (unsigned int *)&dword_2788890 )
    sub_3873D0(v2);
  return a1;
}
