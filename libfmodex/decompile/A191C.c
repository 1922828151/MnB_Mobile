/*
 * func-name: _ZN4FMOD6Reverb11getUserDataEPPv
 * func-address: 0xa191c
 * export-type: decompile
 * callers: 0x12068
 * callees: 0x30720, 0x308f8
 */

int __fastcall FMOD::Reverb::getUserData(FMOD::Reverb *this, void **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720((int)this, &v4);
  if ( !result )
    return sub_308F8(v4, a2);
  return result;
}
