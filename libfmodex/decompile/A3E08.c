/*
 * func-name: _ZN4FMOD6System23set3DListenerAttributesEiPK11FMOD_VECTORS3_S3_S3_
 * func-address: 0xa3e08
 * export-type: decompile
 * callers: 0x11e34
 * callees: 0x3a794, 0x3aa2c
 */

int __fastcall FMOD::System::set3DListenerAttributes(
        int a1,
        unsigned int a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6)
{
  int result; // r0
  int v10[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v10);
  if ( !result )
    return sub_3AA2C(v10[0], a2, a3, a4, a5, a6);
  return result;
}
