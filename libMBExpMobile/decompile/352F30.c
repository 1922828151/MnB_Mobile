/*
 * func-name: sub_352F30
 * func-address: 0x352f30
 * export-type: decompile
 * callers: none
 * callees: 0x3914fc
 */

int __fastcall sub_352F30(int result, int a2)
{
  bool v2; // zf

  v2 = (a2 & *(_DWORD *)(result + 16)) == 0;
  *(_DWORD *)(result + 20) |= a2;
  if ( !v2 )
    _cxa_rethrow();
  return result;
}
