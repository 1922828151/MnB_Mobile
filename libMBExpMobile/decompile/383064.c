/*
 * func-name: sub_383064
 * func-address: 0x383064
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383064(_DWORD *a1)
{
  int result; // r0
  int *v3; // r3

  result = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  if ( result != -1 )
  {
    v3 = (int *)a1[2];
    result = *v3;
    a1[2] = v3 + 1;
  }
  return result;
}
