/*
 * func-name: sub_64314
 * func-address: 0x64314
 * export-type: decompile
 * callers: 0x63d50
 * callees: 0x11c9c
 */

int __fastcall sub_64314(int a1)
{
  _DWORD *v2; // r5
  int v3; // r3
  int result; // r0
  _DWORD *v5; // r3
  int v6; // r2
  _DWORD v7[112]; // [sp+0h] [bp-1C0h] BYREF

  memcpy(v7, &unk_ED01C, 0x180u);
  v2 = *(_DWORD **)(a1 + 280);
  v7[101] = &unk_F4B38;
  v7[102] = &unk_F4FB8;
  v7[103] = &unk_F5468;
  v7[104] = &unk_F55A8;
  v7[105] = &unk_F5768;
  v7[96] = 27;
  v7[97] = 30;
  v7[98] = 8;
  v7[99] = 12;
  v7[100] = 30;
  if ( v2[4629] )
    v3 = 4;
  else
    v3 = v7[16 * (2 * v2[4635] - v2[4626]) + 32 + v2[4634]];
  result = 0;
  v5 = &v7[v3 + 106];
  v6 = *(v5 - 10);
  v2[4625] = *(v5 - 5);
  v2[4628] = v6;
  return result;
}
