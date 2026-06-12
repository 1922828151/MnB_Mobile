/*
 * func-name: sub_357A2C
 * func-address: 0x357a2c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_357A2C(int result, _DWORD *a2)
{
  *a2 = *(_DWORD *)(*(_DWORD *)(result + 8) + 16);
  a2[1] = *(_DWORD *)(*(_DWORD *)(result + 8) + 20);
  return result;
}
