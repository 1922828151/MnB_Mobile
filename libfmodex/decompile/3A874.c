/*
 * func-name: sub_3A874
 * func-address: 0x3a874
 * export-type: decompile
 * callers: 0xa4498
 * callees: none
 */

int __fastcall sub_3A874(int a1, int a2, int a3)
{
  int result; // r0
  bool v5; // zf

  if ( a2 < 0 )
    return 37;
  result = *(unsigned __int8 *)(a1 + 17);
  v5 = result == 0;
  if ( *(_BYTE *)(a1 + 17) )
    result = 32;
  else
    a3 = 22140;
  if ( v5 )
    *(_DWORD *)(a1 + a3) = a2;
  return result;
}
