/*
 * func-name: sub_9CD18
 * func-address: 0x9cd18
 * export-type: decompile
 * callers: 0x9cd80, 0x9d0ec
 * callees: 0xa87e0
 */

int __fastcall sub_9CD18(int a1)
{
  int v1; // r4
  int *v2; // r5
  int result; // r0
  int v4; // t1
  int v5; // r1

  v1 = 0;
  v2 = (int *)(a1 + 724);
  do
  {
    v4 = *v2++;
    result = v4;
    ++v1;
    v5 = v4;
    if ( v4 )
      result = sub_A87E0(_data_start[1], v5, "../lib/sfx/foreverb/aSfxDsp.cpp", 237);
    *(v2 - 1) = 0;
  }
  while ( v1 != 8 );
  return result;
}
