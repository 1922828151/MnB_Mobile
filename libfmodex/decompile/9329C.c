/*
 * func-name: sub_9329C
 * func-address: 0x9329c
 * export-type: decompile
 * callers: 0x934fc, 0x937a8
 * callees: none
 */

float __fastcall sub_9329C(float *a1, int a2, int a3, float *a4)
{
  int v4; // r2
  int v5; // r1
  float v6; // s15

  if ( a3 )
  {
    if ( a2 == 16 )
    {
      v4 = 192;
      *a4 = 0.0;
      return a1[109] + (float)(a1[v4] * a1[76]);
    }
    v4 = a2 + 176;
    v5 = a2 + 177;
    v6 = a1[106];
  }
  else
  {
    if ( !a2 )
    {
      v4 = 176;
      *a4 = 0.0;
      return a1[109] + (float)(a1[v4] * a1[76]);
    }
    v4 = a2 + 176;
    v6 = a1[107];
    v5 = a2 + 175;
  }
  *a4 = (float)(a1[v5] - a1[v4]) * v6;
  return a1[109] + (float)(a1[v4] * a1[76]);
}
