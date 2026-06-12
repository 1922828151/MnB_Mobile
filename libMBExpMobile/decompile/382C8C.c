/*
 * func-name: sub_382C8C
 * func-address: 0x382c8c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_382C8C(_DWORD *a1)
{
  int result; // r0
  unsigned __int8 *v3; // r3

  result = (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  if ( result != -1 )
  {
    v3 = (unsigned __int8 *)a1[2];
    result = *v3;
    a1[2] = v3 + 1;
  }
  return result;
}
