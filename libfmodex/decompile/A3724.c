/*
 * func-name: _ZN4FMOD6System19setReverbPropertiesEPK22FMOD_REVERB_PROPERTIES
 * func-address: 0xa3724
 * export-type: decompile
 * callers: 0x12b9c
 * callees: 0x3a794, 0x3c730
 */

int __fastcall FMOD::System::setReverbProperties(int a1, unsigned int *a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3C730(v4, a2, 0);
  return result;
}
