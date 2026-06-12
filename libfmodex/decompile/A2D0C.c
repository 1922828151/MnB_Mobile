/*
 * func-name: _ZN4FMOD10SoundGroup13getNumPlayingEPi
 * func-address: 0xa2d0c
 * export-type: decompile
 * callers: 0x12b6c
 * callees: 0x35404, 0x355dc
 */

int __fastcall FMOD::SoundGroup::getNumPlaying(FMOD::SoundGroup *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_355DC(v4, a2);
  return result;
}
