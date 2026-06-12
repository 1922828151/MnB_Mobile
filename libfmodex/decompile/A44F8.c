/*
 * func-name: _ZN4FMOD6System9getDriverEPi
 * func-address: 0xa44f8
 * export-type: decompile
 * callers: 0x12518
 * callees: 0x3a794, 0x3a834
 */

int __fastcall FMOD::System::getDriver(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3A834(v4, a2);
  return result;
}
