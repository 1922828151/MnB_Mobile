/*
 * func-name: sub_3794A8
 * func-address: 0x3794a8
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8
 * callees: 0x352ef4, 0x3785b8
 */

int *__fastcall sub_3794A8(int *a1, int a2, int a3)
{
  int v7; // r0
  int v8; // r0
  char v9; // [sp+4h] [bp-14h] BYREF

  a1[1] = 0;
  sub_3785B8(&v9, a1, 1);
  if ( !v9 )
    return a1;
  v7 = *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 120);
  v8 = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v7 + 32))(v7, a2, a3);
  a1[1] = v8;
  if ( a3 == v8 )
    return a1;
  sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 6);
  return a1;
}
