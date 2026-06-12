/*
 * func-name: sub_3532D8
 * func-address: 0x3532d8
 * export-type: decompile
 * callers: 0xca9dc, 0x1d70d8, 0x35331c, 0x353c10, 0x37831c, 0x37835c, 0x3784e4, 0x378524, 0x37e284, 0x37e2b8, 0x37e800, 0x37e834, 0x38c48c, 0x38c52c, 0x38c620, 0x38c710, 0x38c854, 0x38c944, 0x38cbfc, 0x38cc88, 0x38cd70, 0x38ce4c, 0x38cf84, 0x38d060, 0x38d304, 0x38d3fc, 0x38d53c, 0x38d684, 0x38d814, 0x38d95c, 0x39be58, 0x39befc, 0x39c05c, 0x39c0fc
 * callees: 0x3531b0, 0x354e4c
 */

int __fastcall sub_3532D8(int a1, int a2)
{
  int result; // r0

  sub_354E4C();
  result = sub_3531B0((_DWORD *)a1, a1 + 108);
  *(_DWORD *)(a1 + 120) = a2;
  *(_BYTE *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 117) = 0;
  *(_DWORD *)(a1 + 20) = a2 == 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  return result;
}
