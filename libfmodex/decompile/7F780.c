/*
 * func-name: sub_7F780
 * func-address: 0x7f780
 * export-type: decompile
 * callers: 0x2a854
 * callees: 0x12f68
 */

int __fastcall sub_7F780(int a1)
{
  int v2; // r4
  double v3; // d7
  int v4; // r5
  float v5; // s14

  v2 = 0;
  v3 = 1.0;
  v4 = a1 + 131068;
  while ( 1 )
  {
    v5 = v3;
    ++v2;
    *(float *)(v4 + 4) = v5;
    v4 += 4;
    if ( v2 == 0x2000 )
      break;
    v3 = cos((float)((float)v2 * 0.00019175));
  }
  return a1;
}
