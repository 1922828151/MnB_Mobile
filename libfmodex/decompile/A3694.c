/*
 * func-name: _ZN4FMOD6System26getReverbAmbientPropertiesEP22FMOD_REVERB_PROPERTIES
 * func-address: 0xa3694
 * export-type: decompile
 * callers: 0x12224
 * callees: 0x3a794, 0x3b488
 */

int __fastcall FMOD::System::getReverbAmbientProperties(int a1, void *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3B488(v4, a2);
  return result;
}
