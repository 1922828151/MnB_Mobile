/*
 * func-name: sub_83434
 * func-address: 0x83434
 * export-type: decompile
 * callers: 0x834c4
 * callees: 0xa87e0
 */

int __fastcall sub_83434(_DWORD *a1)
{
  int v1; // r1
  int v3; // r1

  v1 = a1[81];
  if ( v1 )
  {
    sub_A87E0(_data_start[1], v1, "../src/fmod_dsp_itecho.cpp", 179);
    a1[79] = 0;
    a1[81] = 0;
  }
  v3 = a1[82];
  if ( v3 )
  {
    sub_A87E0(_data_start[1], v3, "../src/fmod_dsp_itecho.cpp", 179);
    a1[80] = 0;
    a1[82] = 0;
  }
  return 0;
}
