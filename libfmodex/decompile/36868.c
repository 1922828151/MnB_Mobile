/*
 * func-name: _ZN4FMOD6SoundI19setUserDataInternalEPv
 * func-address: 0x36868
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD::SoundI::setUserDataInternal(FMOD::SoundI *this, void *a2)
{
  *((_DWORD *)this + 61) = a2;
  return 0;
}
