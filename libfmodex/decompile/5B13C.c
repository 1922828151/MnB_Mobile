/*
 * func-name: sub_5B13C
 * func-address: 0x5b13c
 * export-type: decompile
 * callers: 0x5cb18
 * callees: 0x5b0d8, 0x9f1e0, 0xa87e0, 0xa8de8
 */

int __fastcall sub_5B13C(_DWORD *a1, int a2, size_t a3, void *dest)
{
  void *v6; // r10
  int v7; // r6

  if ( !dest )
    return sub_5B0D8((int)a1, 0, a3);
  v6 = (void *)sub_A8DE8(_data_start[1], a3, "../src/fmod_codec_midi.cpp", 2430, 0);
  if ( !v6 )
    return 43;
  v7 = sub_5B0D8((int)a1, v6, a3);
  if ( !v7 )
  {
    v7 = sub_9F1E0(*a1);
    sub_A87E0(_data_start[1], v6, "../src/fmod_codec_midi.cpp", 2444);
  }
  return v7;
}
