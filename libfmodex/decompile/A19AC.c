/*
 * func-name: _ZN4FMOD6Reverb9setActiveEb
 * func-address: 0xa19ac
 * export-type: decompile
 * callers: 0x12ab8
 * callees: 0x30720, 0x308c8
 */

int __fastcall FMOD::Reverb::setActive(FMOD::Reverb *this, char a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720((int)this, &v4);
  if ( !result )
    return sub_308C8(v4, a2);
  return result;
}
