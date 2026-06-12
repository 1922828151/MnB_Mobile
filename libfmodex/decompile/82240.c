/*
 * func-name: sub_82240
 * func-address: 0x82240
 * export-type: decompile
 * callers: 0x82300, 0x82578
 * callees: 0x12c08, 0x12f68
 */

int __fastcall sub_82240(int a1, float a2, float a3)
{
  double v5; // d10
  float v6; // s17
  float v7; // s15
  double v8; // r0
  double v9; // d5
  int result; // r0
  float v11; // s15

  v5 = (float)((float)(a3 * 6.2832) / (float)*(int *)(*(_DWORD *)(a1 + 20) + 1372));
  v6 = cos(v5);
  v7 = (float)(v6 * 0.5) + 0.5;
  *(float *)(a1 + 592) = v7;
  *(float *)(a1 + 584) = v7;
  *(float *)(a1 + 588) = -1.0 - v6;
  v8 = sin(v5);
  *(float *)(a1 + 576) = v6 * -2.0;
  v9 = v8;
  result = 0;
  v11 = v9;
  *(float *)(a1 + 580) = (float)(v11 / (float)(a2 * -2.0)) + 1.0;
  *(float *)(a1 + 572) = (float)(v11 / (float)(a2 + a2)) + 1.0;
  return result;
}
