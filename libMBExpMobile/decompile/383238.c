/*
 * func-name: sub_383238
 * func-address: 0x383238
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383238(_DWORD *a1)
{
  unsigned __int8 *v1; // r2
  int result; // r0

  v1 = (unsigned __int8 *)a1[2];
  if ( (unsigned int)v1 >= a1[3] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 40))(a1);
  result = *v1;
  a1[2] = v1 + 1;
  return result;
}
