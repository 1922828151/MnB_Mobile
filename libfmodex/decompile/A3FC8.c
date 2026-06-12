/*
 * func-name: _ZN4FMOD6System11registerDSPEP20FMOD_DSP_DESCRIPTIONPj
 * func-address: 0xa3fc8
 * export-type: decompile
 * callers: 0x12e90
 * callees: 0x3a794, 0x3d5c4
 */

int __fastcall FMOD::System::registerDSP(int a1, int *a2, _DWORD *a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v6);
  if ( !result )
    return sub_3D5C4(v6, a2, a3);
  return result;
}
