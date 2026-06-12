/*
 * func-name: sub_383698
 * func-address: 0x383698
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383698(_DWORD *a1)
{
  int *v1; // r2
  int result; // r0

  v1 = (int *)a1[2];
  if ( (unsigned int)v1 >= a1[3] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
  result = *v1;
  a1[2] = v1 + 1;
  return result;
}
