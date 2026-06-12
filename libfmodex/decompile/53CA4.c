/*
 * func-name: sub_53CA4
 * func-address: 0x53ca4
 * export-type: decompile
 * callers: 0x54078, 0x54290
 * callees: 0xa87e0
 */

int __fastcall sub_53CA4(int a1)
{
  int v2; // r1

  v2 = *(_DWORD *)(a1 + 15544);
  if ( v2 )
  {
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v2, "../src/fmod_codec_it.cpp", 268);
    *(_DWORD *)(a1 + 15544) = 0;
  }
  return 0;
}
