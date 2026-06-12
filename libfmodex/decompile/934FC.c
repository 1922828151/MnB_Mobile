/*
 * func-name: sub_934FC
 * func-address: 0x934fc
 * export-type: decompile
 * callers: 0x9400c
 * callees: 0x13010, 0x9329c
 */

float __fastcall sub_934FC(float result, int a2, float *a3, float *a4, int *a5)
{
  int v5; // r10
  float v6; // r4
  float v10; // s15
  int v11; // r9
  int v12; // r0
  float v13; // s14
  float v14; // s16
  float v15; // s11
  int v16; // s15
  float v17; // s14
  float v18; // s12
  int v19; // r10
  int v20; // r0
  float v21; // s14
  float v22; // s15

  v5 = *(_DWORD *)(LODWORD(result) + 392);
  v6 = result;
  if ( v5 <= a2 )
  {
    v10 = 1.0 - *(float *)(LODWORD(result) + 304);
    v11 = *(_DWORD *)(LODWORD(result) + 380);
    *a5 = v11;
    *a3 = v10;
    *a4 = 0.0;
    goto LABEL_3;
  }
  v11 = *(_DWORD *)(LODWORD(result) + 388);
  if ( a2 >= v11 )
  {
    v12 = 16 * (a2 - v11) / (v5 - v11);
    if ( v12 == 15 )
    {
      *a5 = v5;
      v13 = *(float *)(LODWORD(v6) + 420);
    }
    else
    {
      v13 = *(float *)(LODWORD(v6) + 420);
      *a5 = (int)(float)((float)((float)(v12 + 1) * v13) + 0.5) + v11;
    }
    v14 = (float)v12;
    if ( (int)(float)((float)((float)v12 * v13) + 0.5) + *(_DWORD *)(LODWORD(v6) + 388) == a2 )
    {
      if ( v12 )
      {
        result = sub_9329C((float *)LODWORD(v6), 16 - v12, 0, a4);
        v11 = *a5;
      }
      else
      {
        result = sub_9329C((float *)LODWORD(v6), 16, 1, a4);
        v11 = *a5;
        *a3 = result;
      }
      goto LABEL_3;
    }
    result = sub_9329C((float *)LODWORD(v6), 16 - v12, 0, a4);
    v15 = (float)a2;
    v16 = *(_DWORD *)(LODWORD(v6) + 388);
    *a3 = result;
    v17 = result;
    v18 = *(float *)(LODWORD(v6) + 420);
    goto LABEL_11;
  }
  v19 = *(_DWORD *)(LODWORD(result) + 384);
  if ( a2 >= v19 )
  {
    *a5 = v11;
    *a3 = 1.0;
    *a4 = 0.0;
  }
  else
  {
    v11 = *(_DWORD *)(LODWORD(result) + 380);
    if ( a2 >= v11 )
    {
      v20 = 16 * (a2 - v11) / (v19 - v11);
      if ( v20 == 15 )
      {
        *a5 = v19;
        v21 = *(float *)(LODWORD(v6) + 416);
      }
      else
      {
        v21 = *(float *)(LODWORD(v6) + 416);
        *a5 = (int)(float)((float)((float)(v20 + 1) * v21) + 0.5) + v11;
      }
      v14 = (float)v20;
      if ( (int)(float)((float)((float)v20 * v21) + 0.5) + *(_DWORD *)(LODWORD(v6) + 380) == a2 )
      {
        if ( v20 )
        {
          result = sub_9329C((float *)LODWORD(v6), v20, 1, a4);
          v11 = *a5;
        }
        else
        {
          result = sub_9329C((float *)LODWORD(v6), 0, 1, a4);
          v11 = *a5;
          *a3 = result;
        }
        goto LABEL_3;
      }
      result = sub_9329C((float *)LODWORD(v6), v20, 1, a4);
      v16 = *(_DWORD *)(LODWORD(v6) + 380);
      v15 = (float)a2;
      *a3 = result;
      v17 = result;
      v18 = *(float *)(LODWORD(v6) + 416);
LABEL_11:
      v11 = *a5;
      *a3 = v17 + (float)((float)((float)(v15 - (float)v16) - (float)(v14 * v18)) * *a4);
      goto LABEL_3;
    }
    v22 = 1.0 - *(float *)(LODWORD(result) + 304);
    *a5 = v11;
    *a3 = v22;
    *a4 = 0.0;
  }
LABEL_3:
  if ( *(_DWORD *)(LODWORD(v6) + 400) <= v11 )
    *a5 = 0;
  return result;
}
