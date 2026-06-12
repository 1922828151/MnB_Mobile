/*
 * func-name: _ZN4FMOD7SystemI12getSoundListEPPNS_6SoundIE
 * func-address: 0x3b2a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD::SystemI::getSoundList(FMOD::SystemI *this, FMOD::SoundI **a2)
{
  int v2; // r3

  if ( !a2 )
    return 37;
  v2 = 0;
  *a2 = (FMOD::SystemI *)((char *)this + 32);
  return v2;
}
