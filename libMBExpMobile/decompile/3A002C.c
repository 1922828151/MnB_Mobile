/*
 * func-name: sub_3A002C
 * func-address: 0x3a002c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3A002C(int a1, int a2)
{
  if ( (*(_BYTE *)(*(_DWORD *)(a1 + 24) + a2) & 2) != 0 )
    return (unsigned __int8)(a2 - 32);
  else
    return a2;
}
