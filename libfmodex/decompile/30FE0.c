/*
 * func-name: sub_30FE0
 * func-address: 0x30fe0
 * export-type: decompile
 * callers: 0x23cd4, 0x3c4a0
 * callees: 0x12da0
 */

int __fastcall sub_30FE0(double a1, float *a2, float *a3)
{
  float v5; // s12
  float v6; // s13
  float v7; // s15
  float v8; // s16
  float v9; // s15
  float v10; // s14
  float v11; // s15

  if ( !*(_BYTE *)(LODWORD(a1) + 385) )
  {
    if ( a2 )
      *a2 = 1.0;
    if ( a3 )
      *a3 = 1.0;
    return LODWORD(a1);
  }
  v5 = *(float *)(LODWORD(a1) + 404);
  v6 = *(float *)(HIDWORD(a1) + 4) - *(float *)(LODWORD(a1) + 396);
  v7 = sqrt((float)((float)((float)((float)(*(float *)HIDWORD(a1) - *(float *)(LODWORD(a1) + 392))
                                  * (float)(*(float *)HIDWORD(a1) - *(float *)(LODWORD(a1) + 392)))
                          + (float)(v6 * v6))
                  + (float)((float)(*(float *)(HIDWORD(a1) + 8) - *(float *)(LODWORD(a1) + 400))
                          * (float)(*(float *)(HIDWORD(a1) + 8) - *(float *)(LODWORD(a1) + 400)))));
  if ( v7 <= v5 )
    goto LABEL_8;
  if ( v7 >= *(float *)(LODWORD(a1) + 408) )
  {
    v8 = 0.0;
    v9 = 0.0;
    goto LABEL_9;
  }
  v10 = *(float *)(LODWORD(a1) + 412);
  if ( v10 <= 0.0 )
  {
LABEL_8:
    v8 = 1.0;
    v9 = 1.0;
  }
  else
  {
    v11 = (float)(v7 - v5) / v10;
    v8 = 1.0 - v11;
    a1 = pow(10.0, (float)(v11 * -3.0));
    v9 = a1;
  }
LABEL_9:
  if ( a2 )
    *a2 = v9;
  if ( a3 )
    *a3 = v8;
  return LODWORD(a1);
}
