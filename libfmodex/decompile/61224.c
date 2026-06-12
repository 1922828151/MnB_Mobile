/*
 * func-name: sub_61224
 * func-address: 0x61224
 * export-type: decompile
 * callers: 0x61344
 * callees: 0xa87e0
 */

int __fastcall sub_61224(_DWORD *a1)
{
  int v1; // r1
  int v3; // r1
  int v4; // r1

  v1 = a1[75];
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_codec_mpeg.cpp", 866);
    a1[75] = 0;
    a1[59] = 0;
  }
  v3 = a1[16];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_codec_mpeg.cpp", 871);
    a1[16] = 0;
  }
  v4 = a1[71];
  if ( v4 )
  {
    if ( *(_DWORD *)(a1[70] + 18616) )
    {
      sub_A87E0(_data_start[1], *(_DWORD *)(a1[70] + 18616), "../src/fmod_codec_mpeg.cpp", 878);
      v4 = a1[71];
      *(_DWORD *)(a1[70] + 18616) = 0;
    }
    sub_A87E0(_data_start[1], v4, "../src/fmod_codec_mpeg.cpp", 882);
    a1[71] = 0;
    a1[70] = 0;
  }
  return 0;
}
