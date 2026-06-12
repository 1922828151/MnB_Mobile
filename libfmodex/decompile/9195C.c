/*
 * func-name: sub_9195C
 * func-address: 0x9195c
 * export-type: decompile
 * callers: 0x91a4c, 0x91c1c
 * callees: 0x12f68
 */

int __fastcall sub_9195C(int a1, float a2, float a3, float a4, float *a5)
{
  float v5; // s15
  float v6; // s17
  float v7; // s15
  float v8; // s14
  float v9; // s16
  float v10; // s10
  float v11; // s14
  float v12; // s15

  v5 = a2;
  if ( a2 > 1.0 )
    v5 = 1.0;
  if ( v5 == 1.0 )
  {
    *a5 = 0.0;
  }
  else
  {
    v6 = v5 * v5;
    v7 = (float)(v5 * v5) - 1.0;
    v8 = cos((float)((float)(a3 * 6.2832) / a4));
    v9 = (float)(1.0 - (float)(v8 * v6)) + (float)(1.0 - (float)(v8 * v6));
    if ( (float)((float)((float)(v7 * v7) * -4.0) + (float)(v9 * v9)) >= 0.0 )
      v10 = (float)((float)(v7 * v7) * -4.0) + (float)(v9 * v9);
    else
      v10 = 0.0;
    v11 = sqrt(v10);
    v12 = (float)(v11 - v9) / (float)(v7 + v7);
    *a5 = v12;
    if ( v12 >= 0.0 )
    {
      if ( v12 > 0.99 )
        *a5 = 0.99;
    }
    else
    {
      *a5 = 0.0;
    }
  }
  return 0;
}
