/*
 * func-name: sub_6B170
 * func-address: 0x6b170
 * export-type: decompile
 * callers: 0xbb328, 0xbcea8, 0xbd0ec, 0xbd4c8, 0xbd7c4, 0xbe38c, 0xbfdf8, 0xc01a4, 0xc08b4, 0xc0b20, 0xc3878
 * callees: 0xa8de8
 */

int __fastcall sub_6B170(int a1, int a2, int a3)
{
  int v4; // r5
  int result; // r0
  bool v6; // zf

  v4 = a2 * a3;
  result = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], a2 * a3, "../src/fmod_codec_oggvorbis.cpp", 33, 0);
  v6 = result == 0;
  if ( result )
    v6 = a1 == 0;
  if ( !v6 )
    *(_DWORD *)(a1 + 1280) += v4;
  return result;
}
