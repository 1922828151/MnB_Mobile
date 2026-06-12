/*
 * func-name: _ZN4FMOD6System14getSpeakerModeEP16FMOD_SPEAKERMODE
 * func-address: 0xa2fdc
 * export-type: decompile
 * callers: 0x13028
 * callees: 0x3a794
 */

int __fastcall FMOD::System::getSpeakerMode(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794(a1, &v5);
  if ( !result )
  {
    if ( a2 )
      v4 = 22408;
    else
      result = 37;
    if ( a2 )
      *a2 = *(_DWORD *)(v5 + v4);
  }
  return result;
}
