/*
 * func-name: sub_3B140
 * func-address: 0x3b140
 * export-type: decompile
 * callers: 0x31cd4, 0x3ca94
 * callees: none
 */

int __fastcall sub_3B140(int a1)
{
  int v1; // r1
  int v2; // r3
  int result; // r0
  int v4; // r2

  v1 = a1 + 25280;
  v2 = *(_DWORD *)(a1 + 25284);
  result = 0;
  if ( v2 )
    v2 -= 4;
  while ( v2 != v1 )
  {
    v4 = *(_DWORD *)(v2 + 4);
    if ( *(_DWORD *)(v2 + 388) == 2 )
      ++result;
    v2 = v4 - 4;
    if ( !v4 )
      v2 = 0;
  }
  return result;
}
