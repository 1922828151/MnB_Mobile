/*
 * func-name: _ZN4FMOD9GeometryI11setUserDataEPv
 * func-address: 0x284fc
 * export-type: decompile
 * callers: 0x12cd4
 * callees: none
 */

int __fastcall FMOD::GeometryI::setUserData(FMOD::GeometryI *this, void *a2)
{
  *((_DWORD *)this + 13) = a2;
  return 0;
}
