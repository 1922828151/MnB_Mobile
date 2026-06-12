/*
 * func-name: sub_5AB90
 * func-address: 0x5ab90
 * export-type: decompile
 * callers: 0x5acdc
 * callees: none
 */

int __fastcall sub_5AB90(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3
  int v4; // r12
  int v5; // r2

  if ( !a2 )
    return 37;
  v3 = 0;
  v4 = 0;
  do
  {
    v5 = *(_DWORD *)(a1 + 412);
    ++v3;
    a1 += 768;
    if ( v5 )
      ++v4;
  }
  while ( v3 != 16 );
  result = 0;
  *a2 = v4;
  return result;
}
