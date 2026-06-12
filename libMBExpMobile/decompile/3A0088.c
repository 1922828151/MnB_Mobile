/*
 * func-name: sub_3A0088
 * func-address: 0x3a0088
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3A0088(int a1, int a2)
{
  if ( (*(_BYTE *)(*(_DWORD *)(a1 + 24) + a2) & 1) != 0 )
    return (unsigned __int8)(a2 + 32);
  else
    return a2;
}
