/*
 * func-name: _ZN5Agent24sample_simulation_paramsERKf
 * func-address: 0x9780c
 * export-type: decompile
 * callers: 0x95c68
 * callees: none
 */

int __fastcall Agent::sample_simulation_params(int this, const float *a2)
{
  float *v3; // r4
  float v4; // s16
  float v5; // s18
  float v6; // s20
  float *v7; // r6
  int v8; // r1
  unsigned int v9; // r3
  unsigned int v10; // r2
  unsigned int v11; // r3
  int v12; // r7
  int *v13; // r2
  unsigned int v14; // r1
  float *v15; // r3
  int v16; // t1
  float v17; // s2
  float v18; // s4
  float v19; // s8
  float v20; // s10
  float v21; // s6
  float v22; // s5
  float v23; // s9
  float v24; // s0
  float v25; // s2
  float v26; // s14
  float v27; // s12
  float v28; // s4
  float v29; // s1
  float v30; // s22
  float v31; // s30
  float v32; // s26
  float v33; // s5
  float v34; // s9
  float v35; // s3
  float v36; // s12
  float v37; // s11
  float v38; // s1
  float v39; // s7
  float v40; // s14
  float v41; // s15
  float v42; // s8
  float v43; // s3
  float v44; // s5
  float v45; // s6
  float v46; // s8
  float v47; // s10
  float v48; // s8
  float v49; // s6
  float v50; // s10
  float v51; // s3
  float v52; // s1
  float v53; // s14
  float v54; // s6
  float v55; // s8
  float v56; // s10
  float v57; // s6
  float v58; // s14
  float v59; // s3
  float v60; // s1
  float v61; // s5
  float v62; // s10
  float v63; // s0
  float v64; // s4
  float v65; // s2
  float v66; // s0
  float *v67; // r1
  float v68; // s14
  float v69; // s8
  float v70; // s4
  float v71; // s0
  float v72; // s2

  v3 = (float *)this;
  if ( *a2 > 0.0001 )
  {
    v4 = (float)(*(float *)(this + 72) + *(float *)(this + 88)) - *(float *)(this + 23328);
    this = *(_DWORD *)(*(_DWORD *)(this + 804) + 12);
    v5 = (float)(v3[17] + v3[21]) - v3[5831];
    v6 = (float)(v3[16] + v3[20]) - v3[5830];
    if ( this >= 0 )
    {
      v7 = 0;
      v8 = *(_DWORD *)cur_mission;
      v9 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
      v10 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
      if ( v9 >= v10 )
        goto LABEL_10;
      v11 = v9 + 4;
      v7 = 0;
      do
      {
        v12 = *(_DWORD *)(*(_DWORD *)(v11 - 4) + 8);
        if ( v12 == this )
          v7 = *(float **)(v11 - 4);
        if ( v11 >= v10 )
          break;
        v11 += 4;
      }
      while ( v12 != this );
      if ( v12 != this )
      {
LABEL_10:
        v13 = *(int **)(v8 + 156);
        v14 = *(_DWORD *)(v8 + 160);
        while ( (unsigned int)v13 < v14 )
        {
          v16 = *v13++;
          v15 = (float *)v16;
          if ( *(_DWORD *)(v16 + 8) == this )
            v7 = v15;
        }
      }
      if ( v7 )
      {
        this = (*(int (__fastcall **)(float *))(*(_DWORD *)v7 + 72))(v7);
        if ( this == 1 && *a2 > 0.0 )
        {
          v17 = v7[75];
          v18 = v7[76];
          if ( v17 == 1.0 && v7[77] == 1.0 )
          {
            v24 = v3[16];
            v25 = v3[17];
            v48 = v24 - v7[18];
            v49 = v25 - v7[19];
            v28 = v3[18];
            v50 = v28 - v7[20];
            v51 = (float)(v48 * v7[6]) + (float)(v49 * v7[7]);
            v52 = (float)(v48 * v7[10]) + (float)(v49 * v7[11]);
            v53 = v50 * v7[16];
            v54 = (float)(v48 * v7[14]) + (float)(v49 * v7[15]);
            v55 = v51 + (float)(v50 * v7[8]);
            v56 = v52 + (float)(v50 * v7[12]);
            v57 = v54 + v53;
            v58 = (float)(v55 * v7[24]) + (float)(v56 * v7[28]);
            v59 = v57 * v7[31];
            v60 = (float)(v55 * v7[23]) + (float)(v56 * v7[27]);
            v61 = v57 * v7[30];
            v62 = (float)(v55 * v7[22]) + (float)(v56 * v7[26]);
            v45 = v7[36] + (float)(v58 + (float)(v57 * v7[32]));
            v46 = v7[35] + (float)(v60 + v59);
            v47 = v7[34] + (float)(v62 + v61);
          }
          else
          {
            v19 = 1.0 / v18;
            v20 = 1.0 / v17;
            v21 = 1.0 / v7[77];
            v22 = v7[11] * (float)(1.0 / v18);
            v23 = v7[6] * (float)(1.0 / v17);
            v24 = v3[16];
            v25 = v3[17];
            v26 = v24 - v7[18];
            v27 = v25 - v7[19];
            v28 = v3[18];
            v29 = v28 - v7[20];
            v30 = v22 * v27;
            v31 = v23 * v26;
            v32 = (float)(v7[7] * v20) * v27;
            v33 = (float)(v7[15] * v21) * v27;
            v34 = (float)(v7[8] * v20) * v29;
            v35 = (float)(v7[16] * v21) * v29;
            v36 = v19 * v7[28];
            v37 = (float)((float)(v7[14] * v21) * v26) + v33;
            v38 = (float)((float)((float)(v7[10] * v19) * v26) + v30) + (float)((float)(v7[12] * v19) * v29);
            v39 = (float)(v31 + v32) + v34;
            v40 = v19 * v7[27];
            v41 = v19 * v7[26];
            v42 = v37 + v35;
            v43 = (float)(v21 * v7[31]) * (float)(v37 + v35);
            v44 = (float)(v21 * v7[30]) * v42;
            v45 = v7[36]
                + (float)((float)((float)(v21 * v7[32]) * v42)
                        + (float)((float)((float)(v20 * v7[24]) * v39) + (float)(v36 * v38)));
            v46 = v7[35] + (float)(v43 + (float)((float)((float)(v20 * v7[23]) * v39) + (float)(v40 * v38)));
            v47 = v7[34] + (float)(v44 + (float)((float)((float)(v20 * v7[22]) * v39) + (float)(v41 * v38)));
          }
          v4 = v4 - (float)(v45 - v28);
          v5 = v5 - (float)(v46 - v25);
          v6 = v6 - (float)(v47 - v24);
        }
      }
    }
    v63 = 1.0 / *a2;
    v64 = v5 * v63;
    v65 = v6 * v63;
    v66 = v4 * v63;
    if ( fabsf(v66 + (float)(v65 + v64)) < 500.0 )
    {
      this = (int)(v3 + 5834);
      v67 = v3 + 5835;
      v68 = v3[5836];
      v69 = 1.0;
      if ( (float)(*a2 * 10.0) < 1.0 )
        v69 = *a2 * 10.0;
      v70 = (float)(v64 * v69) + (float)((float)(1.0 - v69) * *v67);
      *(float *)this = (float)(v65 * v69) + (float)((float)(1.0 - v69) * v3[5834]);
      *v67 = v70;
      v3[5836] = (float)(v66 * v69) + (float)((float)(1.0 - v69) * v68);
    }
    v71 = v3[17] + v3[21];
    v72 = v3[18] + v3[22];
    v3[5830] = v3[16] + v3[20];
    v3[5831] = v71;
    v3[5832] = v72;
  }
  return this;
}
