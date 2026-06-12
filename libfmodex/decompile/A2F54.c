/*
 * func-name: _ZN4FMOD10SoundGroup13setMaxAudibleEi
 * func-address: 0xa2f54
 * export-type: decompile
 * callers: 0x12428
 * callees: 0x35404, 0x354a4
 */

int __fastcall FMOD::SoundGroup::setMaxAudible(FMOD::SoundGroup *this, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v6);
  if ( !result )
    return sub_354A4(v6, a2, v4, v5);
  return result;
}
