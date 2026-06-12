/*
 * func-name: _ZN4FMOD10SoundGroup11setUserDataEPv
 * func-address: 0xa2cdc
 * export-type: decompile
 * callers: 0x11f9c
 * callees: 0x35404, 0x35620
 */

int __fastcall FMOD::SoundGroup::setUserData(FMOD::SoundGroup *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35404((int)this, &v4);
  if ( !result )
    return sub_35620(v4, a2);
  return result;
}
