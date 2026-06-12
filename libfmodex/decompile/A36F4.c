/*
 * func-name: _ZN4FMOD6System19getReverbPropertiesEP22FMOD_REVERB_PROPERTIES
 * func-address: 0xa36f4
 * export-type: decompile
 * callers: 0x13154
 * callees: 0x3a794, 0x3b5bc
 */

int __fastcall FMOD::System::getReverbProperties(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3B5BC(v4, a2);
  return result;
}
