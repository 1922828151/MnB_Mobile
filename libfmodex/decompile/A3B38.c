/*
 * func-name: _ZN4FMOD6System11getSoundRAMEPiS1_S1_
 * func-address: 0xa3b38
 * export-type: decompile
 * callers: 0x12e30
 * callees: 0x3a794, 0x3afc8
 */

int __fastcall FMOD::System::getSoundRAM(FMOD::System *this, int *a2, int *a3, int *a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v8);
  if ( !result )
    return sub_3AFC8(v8, a2, a3, a4);
  return result;
}
