/*
 * func-name: _ZN4FMOD6System17getNumCDROMDrivesEPi
 * func-address: 0xa3b08
 * export-type: decompile
 * callers: 0x121dc
 * callees: 0x3a794, 0x3b03c
 */

int __fastcall FMOD::System::getNumCDROMDrives(FMOD::System *this, int *a2)
{
  int result; // r0
  int v3; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v3);
  if ( !result )
    return sub_3B03C();
  return result;
}
