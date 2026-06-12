/*
 * func-name: sub_A05FC
 * func-address: 0xa05fc
 * export-type: decompile
 * callers: 0xab008, 0xaba48, 0xac330
 * callees: 0xadc14
 */

int __fastcall sub_A05FC(int a1)
{
  int *v1; // r1
  int v3; // r6
  int result; // r0

  v1 = _data_start;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = a1 + 4;
  *(_DWORD *)(a1 + 24) = v1;
  *(_DWORD *)a1 = &off_F31D0;
  v3 = a1 + 80;
  *(_DWORD *)(a1 + 16) = -1;
  *(_DWORD *)(a1 + 228) = a1 + 224;
  *(_DWORD *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 4) = a1 + 4;
  *(_DWORD *)(a1 + 80) = a1 + 80;
  *(_DWORD *)(a1 + 84) = a1 + 80;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 224) = a1 + 224;
  *(_DWORD *)(a1 + 232) = 0;
  *(_BYTE *)(a1 + 44) = 0;
  *(_BYTE *)(a1 + 45) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 168) = 0;
  sub_ADC14(a1 + 76, 0);
  *(_DWORD *)(a1 + 84) = v3;
  *(_DWORD *)(a1 + 88) = 0;
  result = a1;
  *(_DWORD *)(a1 + 80) = v3;
  return result;
}
