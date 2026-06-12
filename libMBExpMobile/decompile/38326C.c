/*
 * func-name: sub_38326C
 * func-address: 0x38326c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38326C(_DWORD *a1)
{
  unsigned __int8 *v1; // r2

  v1 = (unsigned __int8 *)a1[2];
  if ( (unsigned int)v1 >= a1[3] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  else
    return *v1;
}
