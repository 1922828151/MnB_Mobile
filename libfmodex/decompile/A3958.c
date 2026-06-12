/*
 * func-name: _ZN4FMOD6System9createDSPEP20FMOD_DSP_DESCRIPTIONPPNS_3DSPE
 * func-address: 0xa3958
 * export-type: decompile
 * callers: 0x13124
 * callees: 0x3a794, 0x3d368
 */

int __fastcall FMOD::System::createDSP(int a1, _DWORD *a2, _DWORD **a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v6);
  if ( !result )
    return sub_3D368(v6, a2, a3);
  return result;
}
