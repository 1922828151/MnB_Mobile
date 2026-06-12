/*
 * func-name: sub_38374C
 * func-address: 0x38374c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38374C(_DWORD *a1)
{
  unsigned int v1; // r2
  int result; // r0

  v1 = a1[2];
  if ( a1[1] >= v1 )
    return (*(int (__fastcall **)(_DWORD *, int))(*a1 + 44))(a1, -1);
  result = *(_DWORD *)(v1 - 4);
  a1[2] = v1 - 4;
  return result;
}
