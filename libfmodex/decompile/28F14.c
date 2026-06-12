/*
 * func-name: sub_28F14
 * func-address: 0x28f14
 * export-type: decompile
 * callers: 0x3c168
 * callees: 0x2c930, 0xadb98
 */

int __fastcall sub_28F14(int a1)
{
  int v2; // r4

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 340);
  sub_ADB98(v2);
  sub_2C930(*(_DWORD *)(*(_DWORD *)(a1 + 20) + 344));
  return sub_ADB74(v2);
}
