/*
 * func-name: _ZN4FMOD6System11getWaveDataEPfii
 * func-address: 0xa3a20
 * export-type: decompile
 * callers: 0x128b4
 * callees: 0x3a794, 0x44844
 */

int __fastcall FMOD::System::getWaveData(FMOD::System *this, float *a2, int a3, int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_44844(v8, a2, a3, a4);
  return result;
}
