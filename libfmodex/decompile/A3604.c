/*
 * func-name: _ZN4FMOD6System7lockDSPEv
 * func-address: 0xa3604
 * export-type: decompile
 * callers: 0x12650
 * callees: 0x3a794, 0x3b5e4
 */

int __fastcall FMOD::System::lockDSP(FMOD::System *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v2);
  if ( !result )
    return sub_3B5E4(v2);
  return result;
}
