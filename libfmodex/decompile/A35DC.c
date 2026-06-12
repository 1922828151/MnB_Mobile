/*
 * func-name: _ZN4FMOD6System9unlockDSPEv
 * func-address: 0xa35dc
 * export-type: decompile
 * callers: 0x12fc8
 * callees: 0x3a794, 0x3b5f8
 */

int __fastcall FMOD::System::unlockDSP(FMOD::System *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v2);
  if ( !result )
    return sub_3B5F8(v2);
  return result;
}
