/*
 * func-name: sub_6B1D0
 * func-address: 0x6b1d0
 * export-type: decompile
 * callers: 0xba598, 0xba694, 0xbb05c, 0xbb328, 0xbb9e0, 0xbe660, 0xbfdf8, 0xc05c4, 0xc0b20, 0xc1890, 0xc2104
 * callees: 0xa8b18
 */

int __fastcall sub_6B1D0(int a1, int a2)
{
  int result; // r0
  bool v5; // zf

  result = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], a2, "../src/fmod_codec_oggvorbis.cpp", 20, 0, 0);
  v5 = result == 0;
  if ( result )
    v5 = a1 == 0;
  if ( !v5 )
    *(_DWORD *)(a1 + 1280) += a2;
  return result;
}
