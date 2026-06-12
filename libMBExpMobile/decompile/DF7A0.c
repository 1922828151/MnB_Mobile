/*
 * func-name: _ZN10rglAI_mesh19compute_edge_slopesEP14rglTerrain_map
 * func-address: 0xdf7a0
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0x516b8
 */

int __fastcall rglAI_mesh::compute_edge_slopes(int result)
{
  float *v1; // r4
  float v2; // s16
  float *v3; // r1
  float *v4; // r0
  float v5; // s26
  float v6; // s24
  float v7; // s25
  float v8; // r0
  int v9; // r7
  int v10; // r6
  int v11; // r10
  double v12; // d16
  double v13; // d16
  double v14; // d16
  int *v15; // r5
  float *v16; // r0
  float v17; // s0
  float v18; // s4
  float v19; // s2
  float v20; // s6
  float v21; // s24
  float v22; // r0
  float v23; // s0
  float *v24; // r0
  double v25; // d16
  double v26; // d16
  double v27; // d16
  int v28; // s0
  float v29; // s0
  double v30; // d16
  double v31; // d16
  int v32; // s0
  float v33; // [sp+8h] [bp-70h]
  float v34; // [sp+Ch] [bp-6Ch]
  float v35; // [sp+10h] [bp-68h]
  float v36; // [sp+14h] [bp-64h]

  v1 = *(float **)(result + 52);
  if ( v1 )
  {
    v2 = 1.0;
    while ( 1 )
    {
      v3 = (float *)*((_DWORD *)v1 + 1);
      v4 = (float *)*((_DWORD *)v1 + 2);
      v5 = v4[1] - v3[1];
      v6 = v4[2] - v3[2];
      v7 = v4[3] - v3[3];
      v33 = v1[16];
      v8 = sqrtf((float)((float)(v5 * v5) + (float)(v6 * v6)) + (float)(v7 * v7));
      v36 = v2;
      v34 = 0.0;
      v35 = 0.0;
      if ( v8 > 1.0e-10 )
      {
        v35 = v7 * (float)(v2 / v8);
        v36 = v6 * (float)(v2 / v8);
        v34 = v5 * (float)(v2 / v8);
      }
      result = *((_DWORD *)v1 + 5);
      if ( result >= 1 )
        break;
LABEL_37:
      v2 = 1.0;
      v1 = *(float **)v1;
      if ( !v1 )
        return result;
    }
    v9 = 0;
    v10 = 7;
    v11 = 0;
    while ( 1 )
    {
      v15 = (int *)&v1[v11];
      v16 = (float *)v15[3];
      if ( v16[9] <= v33 )
      {
        v23 = 1.0;
        v1[v10] = 1.0;
        v24 = &v1[v10];
      }
      else
      {
        v17 = v16[10];
        v18 = v16[11];
        v19 = v16[12];
        v20 = (float)((float)((float)(v34 * v17) + (float)(v36 * v18)) + (float)(v35 * v19)) * 0.2;
        v21 = v19 - (float)(v35 * v20);
        v22 = sqrtf(
                (float)(v21 * v21)
              + (float)((float)((float)(v17 - (float)(v34 * v20)) * (float)(v17 - (float)(v34 * v20)))
                      + (float)((float)(v18 - (float)(v36 * v20)) * (float)(v18 - (float)(v36 * v20)))));
        if ( v22 <= 1.0e-10 )
        {
          v23 = 0.0;
          v1[v10] = 0.0;
          v24 = &v1[v10];
LABEL_25:
          v26 = (float)((float)((float)(0.56 - v23) * 600.0) + 15.0);
          goto LABEL_26;
        }
        v23 = v21 * (float)(1.0 / v22);
        v1[v10] = v23;
        v24 = (float *)(v15 + 7);
        if ( v23 < 0.56 )
          goto LABEL_25;
      }
      v25 = v23;
      if ( v23 < 0.610000002 )
      {
        v26 = (0.610000002 - v25) * 300.0;
LABEL_26:
        v27 = v26 + 7.5;
        goto LABEL_27;
      }
      if ( v25 < 0.660000002 )
      {
        v27 = (0.660000002 - v25) * 150.0;
LABEL_27:
        v13 = v27 + 3.75;
        goto LABEL_28;
      }
      if ( v25 >= 0.710000002 )
      {
        v1[v9 + 9] = 0.0;
        goto LABEL_29;
      }
      v13 = (0.710000002 - v25) * 75.0;
LABEL_28:
      *(float *)&v28 = v13;
      v1[v9 + 9] = *(float *)&v28;
LABEL_29:
      v29 = *v24;
      if ( *v24 < 0.64 )
      {
        v30 = (float)((float)((float)(0.64 - v29) * 600.0) + 15.0);
        goto LABEL_33;
      }
      v31 = v29;
      if ( v29 < 0.689999986 )
      {
        v30 = (0.689999986 - v31) * 300.0;
LABEL_33:
        v12 = v30 + 7.5;
LABEL_34:
        v14 = v12 + 3.75;
LABEL_35:
        *(float *)&v32 = v14;
        v1[v9 + 10] = *(float *)&v32;
        goto LABEL_36;
      }
      if ( v31 < 0.739999986 )
      {
        v12 = (0.739999986 - v31) * 150.0;
        goto LABEL_34;
      }
      if ( v31 < 0.789999986 )
      {
        v14 = (0.789999986 - v31) * 75.0;
        goto LABEL_35;
      }
      v1[v9 + 10] = 0.0;
LABEL_36:
      v9 += 2;
      ++v10;
      ++v11;
      result = *((_DWORD *)v1 + 5);
      if ( v11 >= result )
        goto LABEL_37;
    }
  }
  return result;
}
