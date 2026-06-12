/*
 * func-name: sub_9CC94
 * func-address: 0x9cc94
 * export-type: decompile
 * callers: 0x9cd80, 0x9cf84
 * callees: 0xa87e0
 */

int __fastcall sub_9CC94(int result)
{
  int v1; // r1
  int v2; // r4
  int v3; // r1

  v1 = *(_DWORD *)(result + 1396);
  v2 = result;
  if ( v1 )
    result = sub_A87E0(_data_start[1], v1, "../lib/sfx/foreverb/aSfxDsp.cpp", 250);
  v3 = *(_DWORD *)(v2 + 1400);
  *(_DWORD *)(v2 + 1396) = 0;
  if ( v3 )
    result = sub_A87E0(_data_start[1], v3, "../lib/sfx/foreverb/aSfxDsp.cpp", 250);
  *(_DWORD *)(v2 + 1400) = 0;
  return result;
}
