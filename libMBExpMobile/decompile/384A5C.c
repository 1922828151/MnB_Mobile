/*
 * func-name: sub_384A5C
 * func-address: 0x384a5c
 * export-type: decompile
 * callers: none
 * callees: 0x384a08
 */

_DWORD *__fastcall sub_384A5C(_DWORD *a1)
{
  unsigned int *v2; // r0

  v2 = (unsigned int *)(*a1 - 12);
  if ( v2 != (unsigned int *)&unk_2788880 )
    sub_384A08(v2);
  return a1;
}
