/*
 * func-name: sub_C1E48
 * func-address: 0xc1e48
 * export-type: decompile
 * callers: 0xc1eb0, 0xc2104, 0xc27ac, 0xc2bc4
 * callees: 0xb9c24
 */

int __fastcall sub_C1E48(int *a1, __int64 a2)
{
  int v4; // r0
  int (__fastcall *v7)(int); // r1

  v4 = *a1;
  if ( !v4 )
    return -129;
  v7 = (int (__fastcall *)(int))a1[171];
  if ( !v7 || v7(v4) == -1 )
    return -128;
  *((_QWORD *)a1 + 1) = a2;
  sub_B9C24((int)(a1 + 6));
  return 0;
}
