/*
 * func-name: sub_39BAA0
 * func-address: 0x39baa0
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_39BAA0(_DWORD *a1, int a2, int a3, int a4)
{
  int v6; // r0
  int v7; // r0

  v6 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v6 )
    sub_3890FC();
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 40))(v6, 10);
  return sub_39ECC0(a1, a2, v7, a4);
}
