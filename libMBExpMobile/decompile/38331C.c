/*
 * func-name: sub_38331C
 * func-address: 0x38331c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38331C(_DWORD *a1, int a2)
{
  _BYTE *v3; // r2
  int result; // r0

  v3 = (_BYTE *)a1[5];
  if ( (unsigned int)v3 >= a1[6] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 52))(a1);
  *v3 = a2;
  result = a2;
  ++a1[5];
  return result;
}
