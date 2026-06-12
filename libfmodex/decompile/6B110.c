/*
 * func-name: sub_6B110
 * func-address: 0x6b110
 * export-type: decompile
 * callers: 0xb9f50, 0xba598, 0xbb718, 0xc1890, 0xc2104
 * callees: 0xa8e60
 */

int __fastcall sub_6B110(int a1, int a2, int a3)
{
  int result; // r0
  bool v6; // zf

  result = sub_A8E60(*(_DWORD *)&byte_4[(_DWORD)_data_start], a2, a3, "../src/fmod_codec_oggvorbis.cpp", 59, 0);
  v6 = result == 0;
  if ( result )
    v6 = a1 == 0;
  if ( !v6 )
    *(_DWORD *)(a1 + 1280) += a3;
  return result;
}
