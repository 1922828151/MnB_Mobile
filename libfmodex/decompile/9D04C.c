/*
 * func-name: sub_9D04C
 * func-address: 0x9d04c
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: 0x9cc04, 0x9ceb4, 0xa8de8
 */

int __fastcall sub_9D04C(_DWORD *a1, int a2, float a3)
{
  int v4; // r5
  int result; // r0
  int v6; // r3
  bool v7; // zf

  v4 = sub_9CEB4((int)a1, (int)(float)((float)((float)(*(float *)(a2 + 32) + 0.4) - *(float *)(a2 + 4)) * a3) + 1);
  sub_9CC04((int)a1);
  result = sub_A8DE8(_data_start[1], 4 * v4, "../lib/sfx/foreverb/aSfxDsp.cpp", 167, 0);
  v7 = result == 0;
  a1[271] = result;
  if ( result )
    v6 = v4 - 1;
  else
    result = 4501;
  if ( !v7 )
  {
    result = 0;
    a1[304] = v6;
    a1[303] = v4;
  }
  return result;
}
