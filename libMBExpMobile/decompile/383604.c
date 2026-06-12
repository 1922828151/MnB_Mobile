/*
 * func-name: sub_383604
 * func-address: 0x383604
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383604(_DWORD *a1)
{
  if ( (a1[3] - a1[2]) >> 2 )
    return (a1[3] - a1[2]) >> 2;
  else
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 28))(a1);
}
