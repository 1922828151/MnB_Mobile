/*
 * func-name: _ZN4FMOD9GeometryI11getUserDataEPPv
 * func-address: 0x28508
 * export-type: decompile
 * callers: 0x12710
 * callees: none
 */

int __fastcall FMOD::GeometryI::getUserData(FMOD::GeometryI *this, void **a2)
{
  int result; // r0
  void *v3; // r3

  if ( !a2 )
    return 37;
  v3 = (void *)*((_DWORD *)this + 13);
  result = 0;
  *a2 = v3;
  return result;
}
