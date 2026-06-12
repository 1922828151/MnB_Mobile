/*
 * func-name: _ZN4FMOD6System13getDriverCapsEiPjPiP16FMOD_SPEAKERMODE
 * func-address: 0xa4558
 * export-type: decompile
 * callers: 0x1310c
 * callees: 0x3a794, 0x3f238
 */

int __fastcall FMOD::System::getDriverCaps(int a1, int a2, _DWORD *a3, int *a4, int *a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3F238(v9[0], a2, a3, a4, a5);
  return result;
}
