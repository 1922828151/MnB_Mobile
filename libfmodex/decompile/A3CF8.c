/*
 * func-name: _ZN4FMOD6System20get3DSpeakerPositionE12FMOD_SPEAKERPfS2_Pb
 * func-address: 0xa3cf8
 * export-type: decompile
 * callers: 0x126c8
 * callees: 0x3a794, 0x3ad74
 */

int __fastcall FMOD::System::get3DSpeakerPosition(int a1, unsigned int a2, int a3, _DWORD *a4, _BYTE *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3AD74(v9[0], a2, a3, a4, a5);
  return result;
}
