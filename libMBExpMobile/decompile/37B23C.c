/*
 * func-name: sub_37B23C
 * func-address: 0x37b23c
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_37B23C(_DWORD *a1, int a2, int a3)
{
  int v6; // r0
  int v7; // r0

  v6 = *(_DWORD *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v6 )
    sub_3890FC(0);
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 40))(v6, 10);
  return sub_39E764(a1, a2, a3, v7);
}
