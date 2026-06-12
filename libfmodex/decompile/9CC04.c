/*
 * func-name: sub_9CC04
 * func-address: 0x9cc04
 * export-type: decompile
 * callers: 0x9cd80, 0x9d04c
 * callees: 0xa87e0
 */

int __fastcall sub_9CC04(int result)
{
  int v1; // r1
  int v2; // r4

  v1 = *(_DWORD *)(result + 1084);
  v2 = result;
  if ( v1 )
    result = sub_A87E0(_data_start[1], v1, "../lib/sfx/foreverb/aSfxDsp.cpp", 271);
  *(_DWORD *)(v2 + 1084) = 0;
  return result;
}
