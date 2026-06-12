/*
 * func-name: _Z13rgl_file_sizeP7__sFILE
 * func-address: 0x2136b8
 * export-type: decompile
 * callers: 0xc12f0, 0x1f42e4, 0x1ff370, 0x232c68, 0x248c64, 0x248e60, 0x24a1c4, 0x2529c8, 0x29b31c, 0x309db8, 0x30ace8, 0x318278
 * callees: 0x51988, 0x51e38
 */

int __fastcall rgl_file_size(FILE *a1)
{
  int v2; // r5
  int v3; // r6

  v2 = ftell(a1);
  fseek(a1, 0, 2);
  v3 = ftell(a1);
  fseek(a1, v2, 0);
  return v3;
}
