/*
 * func-name: sub_9CF84
 * func-address: 0x9cf84
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: 0x9cc94, 0x9ceb4, 0xa8de8
 */

int __fastcall sub_9CF84(int a1, int a2, int a3, float a4)
{
  int v7; // r5
  _DWORD *i; // r4
  float v9; // s15
  int v10; // r6
  int v11; // r0

  sub_9CC94(a1);
  v7 = 0;
  for ( i = (_DWORD *)a1; ; ++i )
  {
    v9 = a4 * *(float *)(a3 + v7);
    v7 += 4;
    v10 = sub_9CEB4(a1, (int)v9 + 1);
    v11 = sub_A8DE8(_data_start[1], 4 * v10, "../lib/sfx/foreverb/aSfxDsp.cpp", 191, 0);
    i[349] = v11;
    if ( !v11 )
      break;
    i[357] = v10 - 1;
    i[355] = v10;
    i[359] = 0;
    if ( v7 == 8 )
      return 0;
  }
  return 4500;
}
