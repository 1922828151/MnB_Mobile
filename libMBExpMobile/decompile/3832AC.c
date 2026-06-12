/*
 * func-name: sub_3832AC
 * func-address: 0x3832ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3832AC(_DWORD *a1, int a2)
{
  unsigned int v2; // r3

  v2 = a1[2];
  if ( a1[1] >= v2 || *(unsigned __int8 *)(v2 - 1) != a2 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 44))(a1);
  a1[2] = v2 - 1;
  return *(unsigned __int8 *)(v2 - 1);
}
