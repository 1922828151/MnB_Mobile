/*
 * func-name: _ZN4FMOD6SoundI19getUserDataInternalEPPv
 * func-address: 0x36874
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD::SoundI::getUserDataInternal(FMOD::SoundI *this, void **a2)
{
  int result; // r0
  void *v3; // r3

  if ( !a2 )
    return 37;
  v3 = (void *)*((_DWORD *)this + 61);
  result = 0;
  *a2 = v3;
  return result;
}
