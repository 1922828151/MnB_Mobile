/*
 * func-name: sub_243A0
 * func-address: 0x243a0
 * export-type: decompile
 * callers: 0x24408
 * callees: 0x3aedc
 */

int __fastcall sub_243A0(int a1, float a2)
{
  float v4; // s15
  float v6; // [sp+4h] [bp-14h] BYREF

  sub_3AEDC(*(_DWORD *)(a1 + 64), 0, 0, &v6);
  v4 = *(float *)(a1 + 388);
  if ( v4 < a2 && v6 != 1.0 )
    a2 = v4 + (float)((float)(a2 - v4) * v6);
  return LODWORD(a2);
}
