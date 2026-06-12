/*
 * func-name: sub_30D88
 * func-address: 0x30d88
 * export-type: decompile
 * callers: 0x3c4a0
 * callees: 0x124e8, 0x12bf0
 */

int __fastcall sub_30D88(double a1, float a2)
{
  bool v2; // zf
  double v4; // r4
  float v5; // s13
  float v6; // s15
  double v7; // d6
  double v8; // r0
  double v9; // r0
  float v10; // s14
  float v11; // s15
  float v12; // s11
  double v13; // r0
  float v14; // s15
  double v15; // r0
  float v16; // s14
  float v17; // s15
  float v18; // s17
  float v19; // s11
  float v20; // s15
  float v21; // s18
  float v22; // s15
  float v23; // s15
  float v24; // s15
  float v25; // s15

  v2 = HIDWORD(a1) == 0;
  if ( HIDWORD(a1) )
    v2 = LODWORD(a1) == 0;
  v4 = a1;
  if ( !v2 )
  {
    v5 = exp((float)((float)*(int *)(HIDWORD(a1) + 12) * 0.002));
    v6 = *(float *)(LODWORD(v4) + 4) + (float)(v5 * a2);
    v7 = (float)((float)*(int *)(HIDWORD(v4) + 16) * 0.002);
    *(float *)(LODWORD(v4) + 4) = v6;
    *((float *)&v7 + 1) = exp(v7);
    v8 = (float)((float)*(int *)(HIDWORD(v4) + 20) * 0.002);
    *(float *)(LODWORD(v4) + 8) = *(float *)(LODWORD(v4) + 8) + (float)(*((float *)&v7 + 1) * a2);
    v9 = exp(v8);
    v10 = *(float *)(LODWORD(v4) + 16);
    v11 = *(float *)(LODWORD(v4) + 20);
    *(float *)&v7 = (float)*(int *)(HIDWORD(v4) + 36) * 0.002;
    v12 = v9;
    *(float *)(LODWORD(v4) + 12) = *(float *)(LODWORD(v4) + 12) + (float)(v12 * a2);
    *(float *)(LODWORD(v4) + 16) = v10 + (float)(a2 * *(float *)(HIDWORD(v4) + 24));
    *(float *)(LODWORD(v4) + 20) = v11 + (float)(a2 * *(float *)(HIDWORD(v4) + 28));
    v13 = exp(*(float *)&v7);
    v14 = *(float *)(LODWORD(v4) + 28);
    *(float *)&v7 = v13;
    v15 = (float)((float)*(int *)(HIDWORD(v4) + 44) * 0.002);
    *(float *)(LODWORD(v4) + 24) = *(float *)(LODWORD(v4) + 24) + (float)(*(float *)&v7 * a2);
    *(float *)(LODWORD(v4) + 28) = v14 + (float)(a2 * *(float *)(HIDWORD(v4) + 40));
    a1 = exp(v15);
    HIDWORD(v7) = *(_DWORD *)(LODWORD(v4) + 36);
    v16 = *(float *)(LODWORD(v4) + 48);
    v17 = *(float *)(LODWORD(v4) + 52);
    v18 = *(float *)(LODWORD(v4) + 40);
    v19 = a1;
    *(float *)(LODWORD(v4) + 32) = *(float *)(LODWORD(v4) + 32) + (float)(v19 * a2);
    *(float *)(LODWORD(v4) + 36) = *((float *)&v7 + 1) + (float)(a2 * *(float *)(HIDWORD(v4) + 48));
    *(float *)(LODWORD(v4) + 48) = v16 + (float)(a2 * *(float *)(HIDWORD(v4) + 68));
    *(float *)(LODWORD(v4) + 52) = v17 + (float)(a2 * *(float *)(HIDWORD(v4) + 72));
    v20 = *(float *)(HIDWORD(v4) + 60);
    if ( v20 <= 0.0 )
    {
      v21 = *(float *)(LODWORD(v4) + 44);
      *(float *)(LODWORD(v4) + 40) = v18 + 0.0;
      v23 = *(float *)(HIDWORD(v4) + 64);
      if ( v23 > 0.0 )
        goto LABEL_6;
    }
    else
    {
      a1 = log(v20);
      v21 = *(float *)(LODWORD(v4) + 44);
      v22 = a1;
      *(float *)(LODWORD(v4) + 40) = (float)(v22 * a2) + v18;
      v23 = *(float *)(HIDWORD(v4) + 64);
      if ( v23 > 0.0 )
      {
LABEL_6:
        a1 = log(v23);
        v24 = a1;
        v25 = v24 * a2;
LABEL_7:
        *(float *)(LODWORD(v4) + 44) = v25 + v21;
        return LODWORD(a1);
      }
    }
    v25 = 0.0;
    goto LABEL_7;
  }
  return LODWORD(a1);
}
