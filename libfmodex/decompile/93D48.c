/*
 * func-name: sub_93D48
 * func-address: 0x93d48
 * export-type: decompile
 * callers: 0x93ed8, 0x9400c
 * callees: 0x12c08
 */

int __fastcall sub_93D48(double a1)
{
  float v1; // s13
  float v2; // s20
  float *v3; // r5
  float *v4; // r4
  double v5; // d7
  float v6; // s16
  float v7; // s17
  float v8; // s15
  float v9; // s15

  v1 = *(float *)(LODWORD(a1) + 312);
  v2 = *(float *)(LODWORD(a1) + 444);
  v3 = (float *)(LODWORD(a1) + 772);
  v4 = (float *)(LODWORD(a1) + 704);
  v5 = -1.0;
  v6 = 0.0;
  v7 = -1.5708;
  while ( 1 )
  {
    v8 = v5;
    v9 = (float)(v1 * 0.5) + (float)(v8 * (float)(v1 * 0.5));
    *v4 = v9;
    *v4++ = v9 + (float)(v6 * (float)(1.0 - v1));
    v6 = v6 + v2;
    if ( v4 == v3 )
      break;
    v7 = v7 + (float)(v2 * 3.1416);
    a1 = sin(v7);
    v5 = a1;
  }
  return LODWORD(a1);
}
