/*
 * func-name: _ZN4FMOD10SoundGroup16setMuteFadeSpeedEf
 * func-address: 0xa2e94
 * export-type: decompile
 * callers: 0x13094
 * callees: 0x35404, 0x354ec
 */

int __fastcall FMOD::SoundGroup::setMuteFadeSpeed(FMOD::SoundGroup *this, float a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_354EC(v4, a2);
  return result;
}
