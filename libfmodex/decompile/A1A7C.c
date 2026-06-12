/*
 * func-name: _ZN4FMOD6Reverb15set3DAttributesEPK11FMOD_VECTORff
 * func-address: 0xa1a7c
 * export-type: decompile
 * callers: 0x12b78
 * callees: 0x30720, 0x307e0
 */

int __fastcall FMOD::Reverb::set3DAttributes(int a1, _DWORD *a2, float a3, float a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_30720(a1, &v8);
  if ( !result )
    return sub_307E0(v8, a2, a3, a4);
  return result;
}
