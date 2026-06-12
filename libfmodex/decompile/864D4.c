/*
 * func-name: sub_864D4
 * func-address: 0x864d4
 * export-type: decompile
 * callers: 0x86604, 0x86fe0
 * callees: 0x12da0
 */

int __fastcall sub_864D4(int a1, float a2, float a3)
{
  float v4; // s16
  float v5; // s14
  float v6; // s13
  float v7; // s14
  float v8; // s9
  float v9; // s14
  float v10; // s12
  float v11; // s15
  float v12; // s12
  float v13; // s14

  v4 = a3 * (float)(6.2832 / (float)*(int *)(*(_DWORD *)(a1 + 20) + 1372));
  v5 = pow(10.0, (float)(a2 * -0.009375));
  v6 = (float)((float)(v5 * -2.0) + 1.0) * v4;
  v7 = v5 + v5;
  if ( v6 > 2.0 )
    v6 = 2.0;
  v8 = (float)(v7 - v6) / v4;
  v9 = (float)(1.0 / v4) * (float)(1.0 / v4);
  v10 = (float)(v8 + v9) + 1.0;
  v11 = 1.0 / v10;
  v12 = (float)((float)(v8 + v9) + v9) / v10;
  v13 = v9 / (float)(-1.0 - (float)(v8 + v9));
  if ( v11 < 0.00001 )
    v11 = 0.0;
  if ( v12 > 1.999 && v13 < -0.999 )
  {
    v13 = -1.0;
    v12 = 2.0;
  }
  *(float *)(a1 + 448) = v13;
  *(float *)(a1 + 440) = v11;
  *(float *)(a1 + 444) = v12;
  return 0;
}
