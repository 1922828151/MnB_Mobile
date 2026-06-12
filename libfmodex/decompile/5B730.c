/*
 * func-name: sub_5B730
 * func-address: 0x5b730
 * export-type: decompile
 * callers: 0x5c090, 0x5c140
 * callees: 0x12c08, 0x12da0, 0x23034
 */

int __fastcall sub_5B730(int a1)
{
  int v2; // r0
  float v3; // s19
  float v4; // s14
  float v5; // s15
  float v6; // s16
  float v7; // s20
  float v8; // s18
  float v9; // s17
  float v10; // s14
  float v11; // s15
  float v12; // s16
  int v14; // r12
  int v15; // r3
  float v16; // s15
  int v17; // r2
  float v18; // s14
  float *v19; // r2
  float v20; // s14
  float v21; // s15
  float *v22; // r3
  float v23; // s15
  float v24; // s14
  float v25; // s13
  float v26; // s14
  float v27; // s15
  float v28; // s12
  float v29; // [sp+Ch] [bp-2Ch] BYREF

  if ( !*(_BYTE *)(a1 + 628) )
  {
    v2 = *(_DWORD *)(a1 + 688);
    v3 = 0.0;
    goto LABEL_3;
  }
  v14 = *(unsigned __int8 *)(a1 + 672);
  if ( *(_BYTE *)(a1 + 672) )
  {
    v2 = *(_DWORD *)(a1 + 688);
    if ( *(_BYTE *)(v2 + 748) )
    {
      v15 = *(_DWORD *)(a1 + 612);
      v16 = *(float *)(a1 + 616);
      v17 = v15;
    }
    else
    {
      v17 = *(_DWORD *)(a1 + 612);
      if ( v17 == 2 )
      {
        v15 = 2;
        v16 = *(float *)(a1 + 616);
      }
      else
      {
        v22 = (float *)(a1 + 12 * v17);
        v23 = v22[144];
        if ( v23 > 0.0 && (v24 = *(float *)(a1 + 616), v23 >= v24) )
          v25 = v22[145] + (float)((float)((float)(v22[146] - v22[145]) / v23) * v24);
        else
          v25 = *(float *)(a1 + 12 * v17 + 580);
        if ( v17 == 1 && v25 < *(float *)(a1 + 620) )
          v25 = *(float *)(a1 + 620);
        v26 = *(float *)(a1 + 604);
        v27 = *(float *)(a1 + 608) - v26;
        v15 = 2;
        *(_DWORD *)(a1 + 612) = 2;
        if ( v27 == 0.0 || (v28 = *(float *)(a1 + 600), v28 == 0.0) )
        {
          v15 = 2;
          v16 = 0.0;
          v17 = 2;
          *(_DWORD *)(a1 + 616) = 0;
        }
        else
        {
          v17 = 2;
          v16 = (float)((float)(v25 - v26) / v27) * v28;
          *(float *)(a1 + 616) = v16;
        }
      }
    }
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 612);
    v16 = *(float *)(a1 + 616);
    v2 = *(_DWORD *)(a1 + 688);
    v17 = v15;
  }
  v18 = *(float *)(a1 + 12 * v17 + 576);
  if ( v18 <= v16 )
  {
    if ( v17 > 2 )
      goto LABEL_30;
    v17 = *(_DWORD *)(a1 + 612);
    while ( v15 != 1 || *(float *)(a1 + 620) <= 0.0 || v14 && !*(_BYTE *)(v2 + 748) )
    {
      v16 = v16 - v18;
      v15 = v17 + 1;
      v17 = v15;
      *(_DWORD *)(a1 + 612) = v15;
      *(float *)(a1 + 616) = v16;
      v18 = *(float *)(a1 + 12 * v15 + 576);
      if ( v18 > v16 )
        goto LABEL_9;
      if ( v15 > 2 )
        goto LABEL_30;
    }
    v15 = v17;
    *(float *)(a1 + 616) = v18;
  }
LABEL_9:
  if ( v17 > 2 )
  {
LABEL_30:
    v3 = 0.0;
    *(_BYTE *)(a1 + 628) = 0;
    goto LABEL_3;
  }
  v19 = (float *)(a1 + 12 * v17);
  v20 = v19[144];
  v21 = v19[145];
  if ( v20 > 0.0 )
    v21 = v21 + (float)((float)((float)(v19[146] - v21) / v20) * *(float *)(a1 + 616));
  if ( v15 == 1 && v21 < *(float *)(a1 + 620) )
    v21 = *(float *)(a1 + 620);
  v3 = v21 * *(float *)(a1 + 624);
LABEL_3:
  v4 = *(float *)(a1 + 512);
  v5 = *(float *)(a1 + 508);
  v6 = (float)((float)*(int *)(v2 + 744) * (float)*(int *)(v2 + 740)) * 0.000047684;
  v7 = (float)*(int *)(a1 + 644);
  v8 = (float)((float)*(int *)(a1 + 676) * (float)*(unsigned __int8 *)(a1 + 640)) * 0.0078125;
  v9 = (float)*(unsigned __int8 *)(a1 + 641) * 100.0;
  if ( v4 < v5 )
  {
    v11 = 0.0;
  }
  else
  {
    v10 = sin((float)((float)(*(float *)(a1 + 516) * 0.0062832) * (float)(v4 - v5)));
    v11 = v10 * *(float *)(a1 + 664);
  }
  v12 = pow(2.0, (float)((float)((float)((float)((float)((float)(v6 - v9) + v7) + v8) + v3) + v11) * 0.00083333));
  (*(void (__fastcall **)(_DWORD, float *, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 636) + 40))(
    *(_DWORD *)(a1 + 636),
    &v29,
    0,
    0,
    0);
  sub_23034(a1 + 16, v12 * v29);
  return 0;
}
