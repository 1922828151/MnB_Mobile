/*
 * func-name: _ZN4FMOD6System19setAdvancedSettingsEP21FMOD_ADVANCEDSETTINGS
 * func-address: 0xa42d0
 * export-type: decompile
 * callers: 0x12b3c
 * callees: 0x3a794, 0x3d7cc
 */

int __fastcall FMOD::System::setAdvancedSettings(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3D7CC(v4, a2);
  return result;
}
