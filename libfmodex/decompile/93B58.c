/*
 * func-name: sub_93B58
 * func-address: 0x93b58
 * export-type: decompile
 * callers: 0x93ed8, 0x9400c
 * callees: 0x11c6c
 */

int __fastcall sub_93B58(int a1)
{
  int v1; // r5
  int v2; // r4
  int v3; // r2
  int v4; // r3
  float v5; // s15
  int v6; // s14
  float v7; // s13
  float v8; // s16
  double v9; // r0
  float v10; // s11
  float v11; // s10
  float v12; // s15
  float v13; // s13
  float v14; // s12
  float v15; // s14
  bool v16; // cc
  float v17; // s15
  bool v18; // cc
  float v19; // s15
  float v20; // s18
  int v21; // r3
  int v22; // r7
  float v23; // s14
  float *v24; // r2
  int v25; // s14
  int v26; // r2
  _BYTE v28[168]; // [sp+0h] [bp-A8h] BYREF

  v1 = *(_DWORD *)(a1 + 776);
  v2 = a1;
  if ( v1 > 0 )
  {
    v3 = a1;
    v4 = 0;
    v5 = *(float *)(a1 + 440);
    do
    {
      v6 = *(_DWORD *)(v3 + 640);
      v7 = (float)*(int *)(v3 + 448);
      v3 += 4;
      *(float *)&v28[v4 + 64] = v7 * v5;
      *(float *)&v28[v4] = (float)v6 * v5;
      v4 += 4;
    }
    while ( v4 != 4 * v1 );
  }
  v8 = (float)*(int *)(a1 + 772) / *(float *)(a1 + 296);
  *(float *)(a1 + 396) = v8;
  *(float *)(a1 + 440) = 1.0 / v8;
  v9 = floor(v8);
  v10 = *(float *)(v2 + 368);
  v11 = *(float *)(v2 + 364);
  v12 = *(float *)(v2 + 444);
  v13 = *(float *)(v2 + 376);
  v14 = *(float *)(v2 + 372);
  *(_DWORD *)(v2 + 408) = 0;
  *(_DWORD *)(v2 + 412) = 0;
  v15 = (float)(v8 * (float)(v10 - v11)) * v12;
  *(float *)(v2 + 416) = v15;
  v16 = v15 > 0.0;
  if ( v15 > 0.0 )
  {
    v15 = *(float *)(v2 + 304) / v15;
  }
  else
  {
    *(_DWORD *)(v2 + 424) = 0;
    *(_DWORD *)(v2 + 416) = 0;
  }
  *(_DWORD *)(v2 + 400) = (int)v9;
  if ( v16 )
    *(float *)(v2 + 424) = v15;
  v17 = (float)(v8 * (float)(v13 - v14)) * v12;
  *(float *)(v2 + 420) = v17;
  v18 = v17 > 0.0;
  if ( v17 <= 0.0 )
  {
    *(_DWORD *)(v2 + 428) = 0;
    *(_DWORD *)(v2 + 420) = 0;
  }
  else
  {
    v17 = *(float *)(v2 + 304) / v17;
  }
  if ( v18 )
    *(float *)(v2 + 428) = v17;
  v19 = *(float *)(v2 + 396);
  v20 = v8 - v9;
  *(_DWORD *)(v2 + 380) = (int)(float)(v11 * v19);
  *(float *)(v2 + 404) = v20;
  *(_DWORD *)(v2 + 384) = (int)(float)(v10 * v19);
  *(_DWORD *)(v2 + 388) = (int)(float)(v14 * v19);
  *(_DWORD *)(v2 + 392) = (int)(float)(v13 * v19);
  if ( v1 > 0 )
  {
    v21 = 0;
    v22 = *(_DWORD *)(v2 + 400);
    HIDWORD(v9) = 0;
    LODWORD(v9) = v28;
    do
    {
      v23 = v19 * *(float *)&v28[v21 + 64];
      v24 = (float *)&v28[v21];
      ++HIDWORD(v9);
      v21 += 4;
      v25 = (int)v23;
      *(_DWORD *)(v2 + 448) = v25;
      v26 = (int)(float)(v19 * *v24);
      if ( v19 <= (float)v25 )
        *(_DWORD *)(v2 + 448) = 0;
      if ( v26 >= v22 )
        v26 = 0;
      *(_DWORD *)(v2 + 640) = v26;
      v2 += 4;
    }
    while ( v1 > SHIDWORD(v9) );
  }
  return LODWORD(v9);
}
