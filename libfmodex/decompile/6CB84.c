/*
 * func-name: sub_6CB84
 * func-address: 0x6cb84
 * export-type: decompile
 * callers: 0x6cbe0
 * callees: 0xa52b0
 */

int __fastcall sub_6CB84(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  int result; // r0

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 32) + 256) != 2 )
    return sub_A52B0(*(_DWORD *)(a1 + 272), a2, 1, a3, a4);
  result = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 2, a3 >> 1, a4);
  *a4 *= 2;
  return result;
}
