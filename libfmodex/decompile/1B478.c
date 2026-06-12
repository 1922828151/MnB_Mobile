/*
 * func-name: sub_1B478
 * func-address: 0x1b478
 * export-type: decompile
 * callers: none
 * callees: 0x18b8c
 */

int __fastcall sub_1B478(int a1, unsigned int a2, int a3)
{
  int result; // r0
  int v5; // r2
  _BYTE *v6; // r3
  _BYTE *v7; // r3

  result = sub_18B8C((_DWORD *)a1, a2, a3);
  if ( !result )
  {
    v5 = *(_DWORD *)(a1 + 776);
    if ( v5 )
    {
      v6 = *(_BYTE **)(v5 + 384);
      v6[28] = *(_BYTE *)(a1 + 60);
      v6[29] = *(_BYTE *)(a1 + 61);
      v6[30] = *(_BYTE *)(a1 + 62);
      v6[31] = *(_BYTE *)(a1 + 63);
      v7 = *(_BYTE **)(v5 + 384);
      v7[32] = *(_BYTE *)(a1 + 64);
      v7[33] = *(_BYTE *)(a1 + 65);
      v7[34] = *(_BYTE *)(a1 + 66);
      v7[35] = *(_BYTE *)(a1 + 67);
    }
  }
  return result;
}
