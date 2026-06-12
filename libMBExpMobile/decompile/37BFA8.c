/*
 * func-name: sub_37BFA8
 * func-address: 0x37bfa8
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int *__fastcall sub_37BFA8(int *a1, _DWORD *a2)
{
  int v4; // r0
  int v5; // r0

  v4 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v4 )
    sub_3890FC(0);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 40))(v4, 10);
  return sub_37BDCC(a1, a2, v5);
}
