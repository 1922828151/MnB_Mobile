/*
 * func-name: _ZN4FMOD10SoundGroup9getVolumeEPf
 * func-address: 0xa2e04
 * export-type: decompile
 * callers: 0x12f8c
 * callees: 0x35404, 0x35528
 */

int __fastcall FMOD::SoundGroup::getVolume(FMOD::SoundGroup *this, float *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v6);
  if ( !result )
    return sub_35528(v6, a2, v4, v5);
  return result;
}
