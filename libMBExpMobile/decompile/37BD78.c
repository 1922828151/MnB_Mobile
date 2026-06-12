/*
 * func-name: sub_37BD78
 * func-address: 0x37bd78
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int *__fastcall sub_37BD78(int *a1, int *a2, int a3)
{
  int v6; // r0
  int v7; // r0

  v6 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v6 )
    sub_3890FC(0);
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 40))(v6, 10);
  return sub_37BBB0(a1, a2, a3, v7);
}
