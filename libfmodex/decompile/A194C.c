/*
 * func-name: _ZN4FMOD6Reverb11setUserDataEPv
 * func-address: 0xa194c
 * export-type: decompile
 * callers: 0x130a0
 * callees: 0x30720, 0x308ec
 */

int __fastcall FMOD::Reverb::setUserData(FMOD::Reverb *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720((int)this, &v4);
  if ( !result )
    return sub_308EC(v4, a2);
  return result;
}
