/*
 * func-name: sub_27424
 * func-address: 0x27424
 * export-type: decompile
 * callers: 0x2f7d4, 0x3e868, 0xaade8, 0xac058
 * callees: none
 */

int __fastcall sub_27424(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 4);
  result = 0;
  *a2 = v3;
  return result;
}
