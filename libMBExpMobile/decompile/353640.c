/*
 * func-name: sub_353640
 * func-address: 0x353640
 * export-type: decompile
 * callers: none
 * callees: 0x3914fc
 */

int __fastcall sub_353640(int result, int a2)
{
  bool v2; // zf

  v2 = (a2 & *(_DWORD *)(result + 16)) == 0;
  *(_DWORD *)(result + 20) |= a2;
  if ( !v2 )
    _cxa_rethrow();
  return result;
}
