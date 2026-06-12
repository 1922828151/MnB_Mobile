/*
 * func-name: sub_381734
 * func-address: 0x381734
 * export-type: decompile
 * callers: none
 * callees: 0x38135c, 0x3890fc
 */

int *__fastcall sub_381734(int *a1)
{
  int v2; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 128);
  if ( !v2 )
    sub_3890FC(0);
  v4 = (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 40))(v2);
  return sub_38135C(a1, (int)&v4, 1);
}
