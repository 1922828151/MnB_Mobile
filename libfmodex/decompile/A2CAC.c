/*
 * func-name: _ZN4FMOD10SoundGroup11getUserDataEPPv
 * func-address: 0xa2cac
 * export-type: decompile
 * callers: 0x12644
 * callees: 0x35404, 0x3562c
 */

int __fastcall FMOD::SoundGroup::getUserData(FMOD::SoundGroup *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_3562C(v4, a2);
  return result;
}
