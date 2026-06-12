/*
 * func-name: sub_2244C
 * func-address: 0x2244c
 * export-type: decompile
 * callers: 0x9db24
 * callees: none
 */

int __fastcall sub_2244C(int a1, float a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 72);
  if ( !v2 )
    return 36;
  if ( (*(_DWORD *)(v2 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 < 0.0 || a2 > 360.0 )
    return 37;
  *(float *)(a1 + 464) = a2;
  return 0;
}
