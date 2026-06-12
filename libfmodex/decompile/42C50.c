/*
 * func-name: sub_42C50
 * func-address: 0x42c50
 * export-type: decompile
 * callers: 0x42d50, 0x43400, 0xa3d40
 * callees: none
 */

float *__fastcall sub_42C50(int a1, unsigned int a2, float a3, float a4, char a5)
{
  int v7; // r3
  float v8; // s15
  float v9; // s12
  float v10; // s13

  if ( a2 > 7 )
    return (float *)(&dword_24 + 1);
  v7 = a1 + 44 * a2 + 22408;
  *(_DWORD *)(v7 + 12) = 0;
  *(_BYTE *)(a1 + 44 * a2 + 22448) = a5;
  *(float *)(a1 + 44 * a2 + 22424) = a4;
  *(_DWORD *)(v7 + 4) = a2;
  *(float *)(v7 + 8) = a3;
  if ( a3 == 0.0 && a4 == 0.0 )
  {
    v8 = 0.0;
  }
  else
  {
    v9 = fabsf(a4);
    v10 = fabsf(a3);
    if ( v9 < v10 )
    {
      v8 = 3.0 - (float)(a4 / v10);
      if ( a3 < 0.0 )
        v8 = 10.0 - v8;
    }
    else
    {
      v8 = (float)(a3 / v9) + 1.0;
      if ( a4 < 0.0 )
        v8 = 6.0 - v8;
    }
  }
  *(float *)(a1 + 44 * a2 + 22440) = v8;
  return sub_42B10(a1);
}
