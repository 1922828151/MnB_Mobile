/*
 * func-name: _ZN4FMOD6System12createReverbEPPNS_6ReverbE
 * func-address: 0xa3880
 * export-type: decompile
 * callers: 0x12c98
 * callees: 0x3a794, 0x3caf4
 */

int __fastcall FMOD::System::createReverb(FMOD::System *this, FMOD::Reverb **a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3CAF4(v4, (int *)a2);
  return result;
}
