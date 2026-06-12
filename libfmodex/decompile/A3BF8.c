/*
 * func-name: _ZN4FMOD6System18getChannelsPlayingEPi
 * func-address: 0xa3bf8
 * export-type: decompile
 * callers: 0x11bc4
 * callees: 0x3a794, 0x3af88
 */

int __fastcall FMOD::System::getChannelsPlaying(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3AF88(v4, a2);
  return result;
}
