/*
 * func-name: _ZN4FMOD6System26setReverbAmbientPropertiesEP22FMOD_REVERB_PROPERTIES
 * func-address: 0xa36c4
 * export-type: decompile
 * callers: 0x1214c
 * callees: 0x3a794, 0x3ca94
 */

int __fastcall FMOD::System::setReverbAmbientProperties(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3CA94(v4, a2);
  return result;
}
