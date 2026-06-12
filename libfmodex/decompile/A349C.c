/*
 * func-name: _ZN4FMOD6System19getRecordDriverCapsEiPjPiS2_
 * func-address: 0xa349c
 * export-type: decompile
 * callers: 0x12d1c
 * callees: 0x3a794, 0x3ec6c
 */

int __fastcall FMOD::System::getRecordDriverCaps(FMOD::System *this, int a2, unsigned int *a3, int *a4, int *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794((int)this, v9);
  if ( !result )
    return sub_3EC6C(v9[0], a2, a3, a4, a5);
  return result;
}
