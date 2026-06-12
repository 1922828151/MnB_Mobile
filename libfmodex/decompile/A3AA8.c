/*
 * func-name: _ZN4FMOD6System17getCDROMDriveNameEiPciS1_iS1_i
 * func-address: 0xa3aa8
 * export-type: decompile
 * callers: 0x12c20
 * callees: 0x3a794, 0x3b044
 */

int __fastcall FMOD::System::getCDROMDriveName(
        FMOD::System *this,
        int a2,
        char *a3,
        int a4,
        char *a5,
        int a6,
        char *a7,
        int a8)
{
  int result; // r0
  _DWORD v9[5]; // [sp+14h] [bp-14h] BYREF

  result = sub_3A794((int)this, v9);
  if ( !result )
    return sub_3B044();
  return result;
}
