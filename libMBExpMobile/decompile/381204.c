/*
 * func-name: sub_381204
 * func-address: 0x381204
 * export-type: decompile
 * callers: none
 * callees: 0x380f00, 0x3890fc
 */

_DWORD *__fastcall sub_381204(int *a1)
{
  int v2; // r0
  int v3; // r0
  int *v4; // r0

  v2 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v2 )
    sub_3890FC(0);
  v3 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v2 + 40))(v2, 10);
  v4 = sub_380F00(a1, v3);
  return sub_3807B8(v4);
}
