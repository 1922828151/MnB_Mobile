/*
 * func-name: sub_AC94C
 * func-address: 0xac94c
 * export-type: decompile
 * callers: 0xacd98
 * callees: none
 */

int __fastcall sub_AC94C(int a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0

  if ( a1 )
    a1 -= 28;
  v2 = *(_DWORD *)(a1 + 932);
  result = 0;
  *a2 = v2;
  return result;
}
