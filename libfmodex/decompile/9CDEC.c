/*
 * func-name: sub_9CDEC
 * func-address: 0x9cdec
 * export-type: decompile
 * callers: 0x928d8, 0x92a00
 * callees: 0xa87e0, 0xa8b18
 */

int __fastcall sub_9CDEC(int *a1, int a2)
{
  int result; // r0
  int v5; // r1
  int v6; // r3

  if ( a1[2] == a2 )
    return 0;
  v5 = *a1;
  a1[2] = a2;
  if ( v5 )
    sub_A87E0(_data_start[1], v5, "../lib/sfx/foreverb/aSfxDsp.cpp", 293);
  v6 = sub_A8B18(_data_start[1], 4 * (a2 + 4), "../lib/sfx/foreverb/aSfxDsp.cpp", 296, 0, 0);
  *a1 = v6;
  if ( !v6 )
    return 4505;
  result = 0;
  a1[1] = (v6 + 15) & 0xFFFFFFF0;
  return result;
}
