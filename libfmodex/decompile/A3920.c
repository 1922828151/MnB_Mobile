/*
 * func-name: _ZN4FMOD6System15createDSPByTypeE13FMOD_DSP_TYPEPPNS_3DSPE
 * func-address: 0xa3920
 * export-type: decompile
 * callers: 0x11ef4
 * callees: 0x3a794, 0x3d498
 */

int __fastcall FMOD::System::createDSPByType(int a1, int a2, _DWORD **a3)
{
  int result; // r0
  _DWORD *v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v6);
  if ( !result )
    return sub_3D498(v6, a2, a3);
  return result;
}
