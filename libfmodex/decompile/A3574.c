/*
 * func-name: _ZN4FMOD6System19getRecordNumDriversEPi
 * func-address: 0xa3574
 * export-type: decompile
 * callers: 0x1220c
 * callees: 0x3a794, 0x3ea34
 */

int __fastcall FMOD::System::getRecordNumDrivers(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3EA34(v4, a2);
  return result;
}
