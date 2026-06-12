/*
 * func-name: _ZN4FMOD6System17getRecordPositionEiPj
 * func-address: 0xa3464
 * export-type: decompile
 * callers: 0x11e1c
 * callees: 0x3a794, 0x3eb40
 */

int __fastcall FMOD::System::getRecordPosition(FMOD::System *this, int a2, unsigned int *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3EB40(v6, a2, a3);
  return result;
}
