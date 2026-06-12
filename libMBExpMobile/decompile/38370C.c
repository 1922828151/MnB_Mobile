/*
 * func-name: sub_38370C
 * func-address: 0x38370c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38370C(_DWORD *a1, int a2)
{
  unsigned int v3; // r2
  int result; // r0

  v3 = a1[2];
  if ( a1[1] >= v3 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 44))(a1);
  result = *(_DWORD *)(v3 - 4);
  if ( result != a2 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 44))(a1);
  a1[2] = v3 - 4;
  return result;
}
