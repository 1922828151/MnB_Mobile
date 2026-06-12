/*
 * func-name: _ZN4FMOD6System11getCPUUsageEPfS1_S1_S1_S1_
 * func-address: 0xa3b78
 * export-type: decompile
 * callers: 0x11b1c
 * callees: 0x3a794, 0x3dbd8
 */

int __fastcall FMOD::System::getCPUUsage(FMOD::System *this, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  int result; // r0
  int v10[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794((int)this, v10);
  if ( !result )
    return sub_3DBD8(v10[0], a2, a3, a4, a5, a6);
  return result;
}
