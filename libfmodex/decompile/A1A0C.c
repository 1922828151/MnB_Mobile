/*
 * func-name: _ZN4FMOD6Reverb13setPropertiesEPK22FMOD_REVERB_PROPERTIES
 * func-address: 0xa1a0c
 * export-type: decompile
 * callers: 0x12950
 * callees: 0x30720, 0x310f8
 */

int __fastcall FMOD::Reverb::setProperties(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720(a1, &v4);
  if ( !result )
    return sub_310F8(v4, a2);
  return result;
}
