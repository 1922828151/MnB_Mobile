/*
 * func-name: _ZN4FMOD10SoundGroup16getMuteFadeSpeedEPf
 * func-address: 0xa2e64
 * export-type: decompile
 * callers: 0x12734
 * callees: 0x35404, 0x3550c
 */

int __fastcall FMOD::SoundGroup::getMuteFadeSpeed(FMOD::SoundGroup *this, float *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v6);
  if ( !result )
    return sub_3550C(v6, a2, v4, v5);
  return result;
}
