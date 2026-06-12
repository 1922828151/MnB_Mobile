/*
 * func-name: sub_3836CC
 * func-address: 0x3836cc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3836CC(_DWORD *a1)
{
  unsigned int v1; // r2

  v1 = a1[2];
  if ( v1 >= a1[3] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 36))(a1);
  else
    return *(_DWORD *)v1;
}
