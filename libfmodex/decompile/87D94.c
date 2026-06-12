/*
 * func-name: sub_87D94
 * func-address: 0x87d94
 * export-type: decompile
 * callers: 0x87e4c, 0x88c2c
 * callees: 0x12c08, 0x12f68
 */

int __fastcall sub_87D94(int a1, float a2, float a3, float a4)
{
  double v7; // d10
  float v8; // s14
  float v9; // s16
  double v10; // r0
  double v11; // d5
  int result; // r0
  float v13; // s13

  v7 = (float)((float)(a2 * 6.2832) / (float)*(int *)(*(_DWORD *)(a1 + 20) + 1372));
  v8 = sin(v7);
  v9 = v8 / (float)((float)(1.0 / a3) + (float)(1.0 / a3));
  *(float *)(a1 + 588) = (float)(v9 * a4) + 1.0;
  v10 = cos(v7);
  *(float *)(a1 + 596) = 1.0 - (float)(v9 * a4);
  v11 = v10;
  result = 0;
  v13 = v11;
  *(float *)(a1 + 580) = v13 * -2.0;
  *(float *)(a1 + 592) = v13 * -2.0;
  *(float *)(a1 + 584) = 1.0 - (float)(v9 / a4);
  *(float *)(a1 + 576) = (float)(v9 / a4) + 1.0;
  return result;
}
