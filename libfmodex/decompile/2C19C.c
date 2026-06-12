/*
 * func-name: sub_2C19C
 * func-address: 0x2c19c
 * export-type: decompile
 * callers: 0x27a9c, 0x287b4
 * callees: none
 */

int __fastcall sub_2C19C(int result, float a2)
{
  *(_DWORD *)(result + 20) = 0;
  *(_DWORD *)(result + 12) = 0;
  *(_DWORD *)(result + 4) = 0;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)result = 0;
  *(float *)(result + 16) = 1.0 / a2;
  return result;
}
