/*
 * func-name: _ZN4FMOD6System13getNumDriversEPi
 * func-address: 0xa4630
 * export-type: decompile
 * callers: 0x11ca8
 * callees: 0x3a794, 0x3ee9c
 */

int __fastcall FMOD::System::getNumDrivers(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3EE9C(v4, a2);
  return result;
}
