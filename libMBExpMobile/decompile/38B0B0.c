/*
 * func-name: sub_38B0B0
 * func-address: 0x38b0b0
 * export-type: decompile
 * callers: 0x38b614, 0x39cbd0, 0x39cc74
 * callees: 0x352714
 */

int __fastcall sub_38B0B0(int result)
{
  int v1; // r4

  v1 = result;
  if ( !*(_BYTE *)(result + 68) && !*(_DWORD *)(result + 60) )
  {
    result = operator new[](*(_DWORD *)(result + 64));
    *(_BYTE *)(v1 + 68) = 1;
    *(_DWORD *)(v1 + 60) = result;
  }
  return result;
}
