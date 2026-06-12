/*
 * func-name: sub_9CEF8
 * func-address: 0x9cef8
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: 0x9cc4c, 0x9ceb4, 0xa8de8
 */

int __fastcall sub_9CEF8(_DWORD *a1, float a2, float a3)
{
  int v4; // r5
  int result; // r0
  int v6; // r3
  bool v7; // zf

  v4 = sub_9CEB4((int)a1, (int)(float)(a3 * a2) + 1);
  sub_9CC4C((int)a1);
  result = sub_A8DE8(_data_start[1], 4 * v4, "../lib/sfx/foreverb/aSfxDsp.cpp", 214, 0);
  v7 = result == 0;
  a1[324] = result;
  if ( result )
    v6 = v4 - 1;
  else
    result = 4502;
  if ( !v7 )
  {
    result = 0;
    a1[340] = v6;
    a1[339] = v4;
  }
  return result;
}
