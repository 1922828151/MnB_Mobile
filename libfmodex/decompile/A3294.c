/*
 * func-name: _ZN4FMOD6System20getGeometryOcclusionEPK11FMOD_VECTORS3_PfS4_
 * func-address: 0xa3294
 * export-type: decompile
 * callers: 0x12a64
 * callees: 0x3a794, 0x3b548
 */

int __fastcall FMOD::System::getGeometryOcclusion(int a1, int *a2, _DWORD *a3, float *a4, float *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3B548(v9[0], a2, a3, a4, a5);
  return result;
}
