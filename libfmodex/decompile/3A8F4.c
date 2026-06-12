/*
 * func-name: sub_3A8F4
 * func-address: 0x3a8f4
 * export-type: decompile
 * callers: 0x1b130, 0x78390, 0x812c8, 0x8d530, 0xa43a8, 0xab8f0, 0xabaa4, 0xae858, 0xae938, 0xaf150
 * callees: 0x122fc
 */

int __fastcall sub_3A8F4(int a1, _DWORD *a2, int *a3)
{
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 1404);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 1408) / *(_DWORD *)(a1 + 1404);
  return 0;
}
