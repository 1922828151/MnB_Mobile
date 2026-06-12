/*
 * func-name: _ZN4FMOD6System19getAdvancedSettingsEP21FMOD_ADVANCEDSETTINGS
 * func-address: 0xa42a0
 * export-type: decompile
 * callers: 0x12c38
 * callees: 0x3a794, 0x3b4b4
 */

int __fastcall FMOD::System::getAdvancedSettings(int a1, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v4);
  if ( !result )
    return sub_3B4B4(v4, a2);
  return result;
}
