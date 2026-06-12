/*
 * func-name: sub_79158
 * func-address: 0x79158
 * export-type: decompile
 * callers: none
 * callees: 0x8c770, 0xa87e0
 */

int __fastcall sub_79158(int a1, int a2)
{
  int v2; // r3
  int result; // r0
  int v6; // r4

  v2 = *(_DWORD *)(a1 + 1236);
  if ( !v2 || (result = (*(int (__fastcall **)(int))(v2 + 92))(v2 + 28)) == 0 )
  {
    result = sub_8C770(a1, 0);
    v6 = result;
    if ( a2 )
    {
      sub_A87E0(_data_start[1], a1, "../src/fmod_dsp_codec.cpp", 153);
      return v6;
    }
  }
  return result;
}
