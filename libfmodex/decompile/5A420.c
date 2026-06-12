/*
 * func-name: sub_5A420
 * func-address: 0x5a420
 * export-type: decompile
 * callers: 0x5b210
 * callees: none
 */

int __fastcall sub_5A420(int a1, int a2, int a3)
{
  int v3; // r5
  unsigned __int8 *v4; // r3
  int v5; // r0

  v3 = *(_DWORD *)(a1 + 652);
  if ( v3 <= 0 )
    return 37;
  v4 = *(unsigned __int8 **)(a1 + 656);
  v5 = 0;
  while ( 1 )
  {
    ++v5;
    if ( (*v4 | (v4[1] << 8)) == a2 && (v4[4] | (v4[5] << 8)) == a3 )
      break;
    v4 += 12;
    if ( v5 == v3 )
      return 37;
  }
  return 0;
}
