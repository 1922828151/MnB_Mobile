/*
 * func-name: _ZN4FMOD10SoundGroup9setVolumeEf
 * func-address: 0xa2e34
 * export-type: decompile
 * callers: 0x125b4
 * callees: 0x35404, 0x3571c
 */

int __fastcall FMOD::SoundGroup::setVolume(FMOD::SoundGroup *this, float a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, (int *)&v4);
  if ( !result )
    return sub_3571C(v4, a2);
  return result;
}
