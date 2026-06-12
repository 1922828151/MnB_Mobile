/*
 * func-name: _ZN4FMOD6Reverb15get3DAttributesEP11FMOD_VECTORPfS3_
 * func-address: 0xa1a3c
 * export-type: decompile
 * callers: 0x12d7c
 * callees: 0x30720, 0x30844
 */

int __fastcall FMOD::Reverb::get3DAttributes(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0
  _DWORD *v8; // [sp+4h] [bp-14h] BYREF

  result = sub_30720(a1, (int *)&v8);
  if ( !result )
    return sub_30844(v8, a2, a3, a4);
  return result;
}
