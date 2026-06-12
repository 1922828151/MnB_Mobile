/*
 * func-name: _ZN4FMOD7SystemI10getGlobalsEPPNS_6GlobalE
 * func-address: 0x3b3f8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD::SystemI::getGlobals(_DWORD *a1)
{
  int result; // r0

  if ( !a1 )
    return 37;
  result = 0;
  *a1 = _data_start;
  return result;
}
