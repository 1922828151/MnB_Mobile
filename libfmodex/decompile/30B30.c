/*
 * func-name: sub_30B30
 * func-address: 0x30b30
 * export-type: decompile
 * callers: 0x3c4a0
 * callees: 0x124e8, 0x12938, 0x12bf0
 */

int __fastcall sub_30B30(int a1, float *a2, float a3)
{
  double v6; // r0
  bool v7; // zf
  float v8; // s17
  int v9; // r3
  float v10; // s14
  float v11; // s15
  float v12; // s15
  int v13; // r3
  float v14; // s13
  float v15; // s15
  int v16; // r3
  float v17; // s13
  float v18; // s15
  float v19; // s15
  int v20; // r3
  float v21; // s13
  float v22; // s15
  float v23; // s15
  int v24; // r3
  float v25; // s13
  float v26; // s15
  float v27; // s15
  float v28; // s15

  LODWORD(v6) = memset((void *)a1, 0, 0x50u);
  v7 = a2 == 0;
  if ( a2 )
    v7 = a1 == 0;
  if ( !v7 )
  {
    v8 = a2[1];
    if ( v8 > 0.0 )
    {
      v10 = log(v8);
      *(_DWORD *)(a1 + 12) = (int)(float)((float)((float)(a3 * 500.0) * v10) + 0.5);
      v11 = log((float)(a3 * v8));
      v9 = (int)(float)((float)(v11 * 500.0) + 0.5);
    }
    else
    {
      v9 = -10000;
      *(_DWORD *)(a1 + 12) = -10000;
    }
    v12 = a2[2];
    *(_DWORD *)(a1 + 12) = v9;
    if ( v12 > 0.0 )
    {
      v14 = log((float)(a3 * v12));
      v13 = (int)(float)((float)(v14 * 500.0) + 0.5);
    }
    else
    {
      v13 = -10000;
    }
    v15 = a2[3];
    *(_DWORD *)(a1 + 16) = v13;
    if ( v15 > 0.0 )
    {
      v17 = log((float)(a3 * v15));
      v16 = (int)(float)((float)(v17 * 500.0) + 0.5);
    }
    else
    {
      v16 = -10000;
    }
    v18 = a3 * a2[4];
    *(_DWORD *)(a1 + 20) = v16;
    *(float *)(a1 + 24) = v18;
    *(float *)(a1 + 28) = a3 * a2[5];
    v19 = a2[6];
    if ( v19 > 0.0 )
    {
      v21 = log((float)(a3 * v19));
      v20 = (int)(float)((float)(v21 * 500.0) + 0.5);
    }
    else
    {
      v20 = -10000;
    }
    v22 = a3 * a2[7];
    *(_DWORD *)(a1 + 36) = v20;
    *(float *)(a1 + 40) = v22;
    v23 = a2[8];
    if ( v23 > 0.0 )
    {
      v25 = log((float)(a3 * v23));
      v24 = (int)(float)((float)(v25 * 500.0) + 0.5);
    }
    else
    {
      v24 = -10000;
    }
    v26 = a3 * a2[9];
    *(_DWORD *)(a1 + 44) = v24;
    *(float *)(a1 + 48) = v26;
    *(float *)(a1 + 68) = a3 * a2[12];
    *(float *)(a1 + 72) = a3 * a2[13];
    v27 = exp((float)(a3 * a2[10]));
    *(float *)(a1 + 60) = v27;
    v6 = exp((float)(a3 * a2[11]));
    v28 = v6;
    *(float *)(a1 + 64) = v28;
  }
  return LODWORD(v6);
}
