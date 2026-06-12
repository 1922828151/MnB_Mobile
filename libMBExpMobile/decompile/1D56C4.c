/*
 * func-name: _Z20rgl_intersect_bodiesPK12rglBody_partS1_iP15rglIntersection
 * func-address: 0x1d56c4
 * export-type: decompile
 * callers: 0x5a688, 0x5adac, 0x65324, 0x6e0a4, 0x6e9b8, 0x74c4c, 0x7508c, 0x90dd8, 0x91f60, 0xfa650, 0xfa740, 0xff188, 0x1555e0, 0x204cc8, 0x207900, 0x207d98, 0x2d69a0, 0x2dd700, 0x325d90
 * callees: 0x1d44a4
 */

int __fastcall rgl_intersect_bodies(int a1, int a2, int a3, int a4)
{
  int v5; // [sp+4h] [bp-Ch] BYREF

  v5 = 0;
  rgl_intersect_parts(a1, a2, a3, a4, (float *)&v5);
  return v5;
}
