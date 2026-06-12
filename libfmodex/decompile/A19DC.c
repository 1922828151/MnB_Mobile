/*
 * func-name: _ZN4FMOD6Reverb13getPropertiesEP22FMOD_REVERB_PROPERTIES
 * func-address: 0xa19dc
 * export-type: decompile
 * callers: 0x11c78
 * callees: 0x30720, 0x30884
 */

int __fastcall FMOD::Reverb::getProperties(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720(a1, &v4);
  if ( !result )
    return sub_30884(v4, a2);
  return result;
}
