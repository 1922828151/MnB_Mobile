/*
 * func-name: sub_215D4
 * func-address: 0x215d4
 * export-type: decompile
 * callers: 0x9e690
 * callees: none
 */

int __fastcall sub_215D4(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 64);
  result = 0;
  *a2 = v3;
  return result;
}
