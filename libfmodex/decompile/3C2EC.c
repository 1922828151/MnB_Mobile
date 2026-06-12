/*
 * func-name: sub_3C2EC
 * func-address: 0x3c2ec
 * export-type: decompile
 * callers: 0xa362c
 * callees: 0x3b1a0, 0x96478
 */

int __fastcall sub_3C2EC(int a1, int a2)
{
  int result; // r0
  int v3; // [sp+Ch] [bp-14h] BYREF

  if ( !a2 )
    return 37;
  v3 = 0;
  result = sub_3B1A0(a1, &v3);
  if ( !result )
    return sub_96478(v3);
  return result;
}
