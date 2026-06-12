/*
 * func-name: sub_357A10
 * func-address: 0x357a10
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_357A10(int result, _DWORD *a2)
{
  *a2 = *(_DWORD *)(*(_DWORD *)(result + 8) + 8);
  a2[1] = *(_DWORD *)(*(_DWORD *)(result + 8) + 12);
  return result;
}
