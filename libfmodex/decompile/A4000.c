/*
 * func-name: _ZN4FMOD6System13registerCodecEP22FMOD_CODEC_DESCRIPTIONPjj
 * func-address: 0xa4000
 * export-type: decompile
 * callers: 0x12a94
 * callees: 0x3a794, 0x3d6e0
 */

int __fastcall FMOD::System::registerCodec(int a1, int *a2, _DWORD *a3, unsigned int a4)
{
  int result; // r0
  int v8; // [sp+4h] [bp-14h] BYREF

  result = sub_3A794(a1, &v8);
  if ( !result )
    return sub_3D6E0(v8, a2, a3, a4);
  return result;
}
