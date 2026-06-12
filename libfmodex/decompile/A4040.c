/*
 * func-name: _ZN4FMOD6System17createDSPByPluginEjPPNS_3DSPE
 * func-address: 0xa4040
 * export-type: decompile
 * callers: 0x12914
 * callees: 0x3a794, 0x3ce3c
 */

int __fastcall FMOD::System::createDSPByPlugin(FMOD::System *this, int (**a2)(), FMOD::DSP **a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3CE3C(v6, a2, (_DWORD **)a3);
  return result;
}
