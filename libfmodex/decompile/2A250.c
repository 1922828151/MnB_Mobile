/*
 * func-name: sub_2A250
 * func-address: 0x2a250
 * export-type: decompile
 * callers: 0x9fe3c
 * callees: 0x29750
 */

int __fastcall sub_2A250(float *a1, int a2, int *a3)
{
  int v4; // [sp+Ch] [bp-Ch] BYREF

  if ( !a3 )
    return 37;
  if ( !a2 )
    return sub_29750(a1, 0, a3, 0, 0, (int (__fastcall *)(int, int, int *, int *, int))sub_284E4);
  v4 = *a3;
  return sub_29750(a1, a2, &v4, 1, 0, (int (__fastcall *)(int, int, int *, int *, int))sub_28770);
}
