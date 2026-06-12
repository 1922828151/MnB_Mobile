/*
 * func-name: sub_277C0
 * func-address: 0x277c0
 * export-type: decompile
 * callers: 0x253c8
 * callees: none
 */

int __fastcall sub_277C0(int a1, int a2)
{
  int v2; // r3
  int result; // r0

  v2 = *(_DWORD *)(a1 + 300);
  if ( !v2 )
    return 0;
  result = v2 + 44 * a2;
  if ( *(_DWORD *)(result + 12) != 1 )
    return 0;
  *(_DWORD *)(result + 12) = 2;
  return result;
}
