/*
 * func-name: sub_3831A8
 * func-address: 0x3831a8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3831A8(_DWORD *a1)
{
  if ( a1[3] == a1[2] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 28))(a1);
  else
    return a1[3] - a1[2];
}
