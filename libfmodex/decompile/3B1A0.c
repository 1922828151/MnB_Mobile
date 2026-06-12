/*
 * func-name: sub_3B1A0
 * func-address: 0x3b1a0
 * export-type: decompile
 * callers: 0x300dc, 0x3c2ec, 0xa3664
 * callees: none
 */

int __fastcall sub_3B1A0(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 1948);
  if ( !v3 )
    return 33;
  result = 0;
  *a2 = v3;
  return result;
}
