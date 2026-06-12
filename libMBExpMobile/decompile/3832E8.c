/*
 * func-name: sub_3832E8
 * func-address: 0x3832e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3832E8(_DWORD *a1)
{
  unsigned int v1; // r2

  v1 = a1[2];
  if ( a1[1] >= v1 )
    return (*(int (__fastcall **)(_DWORD *, int))(*a1 + 44))(a1, -1);
  a1[2] = v1 - 1;
  return *(unsigned __int8 *)(v1 - 1);
}
