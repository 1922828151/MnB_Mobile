/*
 * func-name: sub_2EAFC
 * func-address: 0x2eafc
 * export-type: decompile
 * callers: 0x2ee20
 * callees: none
 */

int __fastcall sub_2EAFC(int a1, unsigned __int8 *a2, _DWORD *a3)
{
  int v3; // r3
  int i; // r12

  v3 = 0;
  for ( i = 0; i != 32; v3 = i )
  {
    ++i;
    if ( *(unsigned __int8 *)(a1 + 24) == a2[8]
      && *(unsigned __int8 *)(a1 + 25) == a2[9]
      && !*(_DWORD *)(a1 + 44)
      && (a2[4] | (a2[5] << 8) | (a2[6] << 16) | (a2[7] << 24)) - *(_DWORD *)(a1 + 32) > *(_DWORD *)(a1 + 28) )
    {
      *a3 = v3;
      return 1;
    }
    a1 += 28;
  }
  return 0;
}
