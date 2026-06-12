/*
 * func-name: sub_389B74
 * func-address: 0x389b74
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_389B74(_DWORD *a1)
{
  if ( a1[4] < a1[5] )
    return -((*(int (__fastcall **)(_DWORD *, int))(*a1 + 52))(a1, -1) == -1);
  else
    return 0;
}
