/*
 * func-name: _ZN4FMOD3DSP11setDefaultsEfffi
 * func-address: 0x9f680
 * export-type: decompile
 * callers: 0x12488
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::setDefaults(FMOD::DSP *this, float a2, float a3, float a4, int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC((int)this, v9);
  if ( !result )
    return (*(int (__fastcall **)(int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v9[0] + 80))(
             v9[0],
             LODWORD(a2),
             LODWORD(a3),
             LODWORD(a4),
             a5);
  return result;
}
