/*
 * func-name: _Z34rgl_shortest_segment_between_linesRK7rglVec3S1_S1_S1_RS_S2_
 * func-address: 0x1d5bd4
 * export-type: decompile
 * callers: 0x1d4d68, 0x1d5570, 0x1d56ec
 * callees: 0x516b8, 0x88afc
 */

float *__fastcall rgl_shortest_segment_between_lines(
        float *result,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6)
{
  float *v6; // r6
  float *v7; // r5
  float *v9; // r4
  float v10; // s2
  float v11; // s10
  float v12; // s6
  float v13; // s14
  float v14; // s18
  float v15; // s4
  float v16; // s16
  float v17; // s1
  float v18; // s8
  float v19; // s20
  float v20; // s7
  float v21; // s3
  float v22; // s11
  float v23; // s5
  float v24; // s15
  float v25; // s13
  __int64 v26; // d17
  float v27; // r0
  float v28; // s6
  float v29; // s8
  float v30; // s16
  float v31; // s18
  float v32; // s20
  __int64 v33; // d17
  __int64 v34; // d17
  float v35; // s9
  float v36; // s7
  float v37; // s0
  __int64 v38; // d17
  __int64 v39; // d17
  float v40; // s3
  float v41; // s26
  float v42; // s24
  float v43; // s12
  __int64 v44; // r0
  float v45; // s14
  float v46; // s0
  float v47; // s2
  float v48; // s4
  float v49; // s30
  float v50; // s28
  float v51; // s22
  float v52; // s4
  float v53; // s2
  float v54; // s6
  float v55; // s0
  float v56; // s4
  float v57; // s2
  __int64 v58; // d16
  __int64 v59; // d17
  float v60; // s2
  float v61; // s4
  float v62; // s6
  float v63; // s2
  float v64; // s4
  int v65; // [sp+0h] [bp-A0h] BYREF
  float v66; // [sp+10h] [bp-90h]
  float v67; // [sp+14h] [bp-8Ch]
  float v68; // [sp+18h] [bp-88h]
  float v69; // [sp+20h] [bp-80h]
  float v70; // [sp+24h] [bp-7Ch]
  float v71; // [sp+28h] [bp-78h]
  __int64 v72; // [sp+30h] [bp-70h]
  float v73[26]; // [sp+38h] [bp-68h]

  v6 = a4;
  v7 = a3;
  v9 = result;
  v10 = a3[1];
  v11 = *a4 - *a3;
  v12 = a4[1] - v10;
  v13 = result[1];
  v14 = *a2 - *result;
  v15 = a3[2];
  v16 = a2[1] - v13;
  v17 = result[2];
  v18 = a4[2] - v15;
  v19 = a2[2] - v17;
  v20 = *result - *a3;
  v21 = (float)((float)(v11 * v11) + (float)(v12 * v12)) + (float)(v18 * v18);
  v22 = v13 - v10;
  v23 = (float)((float)(v14 * v11) + (float)(v16 * v12)) + (float)(v19 * v18);
  v24 = v17 - v15;
  v25 = (float)((float)((float)((float)(v14 * v14) + (float)(v16 * v16)) + (float)(v19 * v19)) * v21)
      - (float)(v23 * v23);
  if ( v25 >= 0.000001 )
  {
    v35 = (float)((float)(v20 * v11) + (float)(v22 * v12)) + (float)(v24 * v18);
    v36 = (float)((float)(v35 * v23)
                - (float)((float)((float)((float)(v14 * v20) + (float)(v16 * v22)) + (float)(v19 * v24)) * v21))
        / v25;
    if ( v36 >= 0.0 )
    {
      if ( v36 > 1.0 )
        v36 = 1.0;
    }
    else
    {
      v36 = 0.0;
    }
    v40 = (float)(v35 + (float)(v23 * v36)) / v21;
    if ( v40 >= 0.0 && v40 <= 1.0 )
    {
      *a5 = (float)(v14 * v36) + *result;
      a5[1] = (float)(v16 * v36) + v13;
      a5[2] = (float)(v19 * v36) + v17;
      v60 = (float)(v12 * v40) + a3[1];
      v61 = (float)(v18 * v40) + a3[2];
      *a6 = (float)(v11 * v40) + *a3;
      a6[1] = v60;
      a6[2] = v61;
    }
    else
    {
      v41 = 0.0;
      v42 = 1.0;
      v43 = v40;
      v44 = 0;
      v45 = 1.0;
      if ( v40 < 0.0 )
        v43 = 0.0;
      if ( v40 <= 1.0 )
        HIDWORD(v44) = 1;
      if ( v40 < 0.0 )
        LODWORD(v44) = 1;
      if ( v44 )
        v45 = v43;
      v46 = (float)(v11 * v45) + *a3;
      v47 = (float)(v12 * v45) + v10;
      v48 = (float)(v18 * v45) + v15;
      *a6 = v46;
      a6[1] = v47;
      a6[2] = v48;
      v49 = v46 - *v9;
      v50 = v47 - v9[1];
      v51 = v48 - v9[2];
      *(float *)&result = sqrtf((float)((float)(v14 * v14) + (float)(v16 * v16)) + (float)(v19 * v19));
      v52 = 0.0;
      v53 = 0.0;
      if ( *(float *)&result > 1.0e-10 )
      {
        v53 = v19 * (float)(1.0 / *(float *)&result);
        v42 = v16 * (float)(1.0 / *(float *)&result);
        v52 = v14 * (float)(1.0 / *(float *)&result);
      }
      v54 = (float)((float)(v50 * v42) + (float)(v49 * v52)) + (float)(v51 * v53);
      if ( v54 >= 0.0 )
      {
        v41 = (float)((float)(v50 * v42) + (float)(v49 * v52)) + (float)(v51 * v53);
        if ( v54 > *(float *)&result )
          v41 = *(float *)&result;
      }
      v55 = *v9 + (float)(v52 * v41);
      v56 = (float)(v42 * v41) + v9[1];
      v57 = (float)(v53 * v41) + v9[2];
      *a5 = v55;
      a5[1] = v56;
      a5[2] = v57;
    }
  }
  else
  {
    v26 = *((_QWORD *)result + 1);
    v72 = *(_QWORD *)result;
    *(_QWORD *)v73 = v26;
    v66 = v14;
    v67 = v16;
    v68 = v19;
    v69 = -v20;
    v70 = -v22;
    v71 = -v24;
    rglMat3::ortogonalize((rglMat3 *)&v65);
    v27 = (float)((float)(v14 * v14) + (float)(v16 * v16)) + (float)(v19 * v19);
    v28 = v68 * (float)(v6[2] - v73[0]);
    v29 = (float)(v66 * (float)(*v6 - *(float *)&v72)) + (float)(v67 * (float)(v6[1] - *((float *)&v72 + 1)));
    v30 = v29 + v28;
    v31 = (float)((float)((float)(*v7 - *(float *)&v72) * v66) + (float)((float)(v7[1] - *((float *)&v72 + 1)) * v67))
        + (float)((float)(v7[2] - v73[0]) * v68);
    v32 = v31;
    if ( v31 > (float)(v29 + v28) )
      v32 = v29 + v28;
    *(float *)&result = sqrtf(v27);
    if ( v32 <= *(float *)&result )
    {
      v37 = v29 + v28;
      if ( v31 > v30 )
        v37 = v31;
      if ( v37 >= 0.0 )
      {
        if ( v32 <= 0.0 )
        {
          if ( v31 > v30 )
            v6 = v7;
          v58 = *(_QWORD *)v6;
          v59 = *((_QWORD *)v6 + 1);
        }
        else
        {
          if ( v31 > v30 )
            v7 = v6;
          v58 = *(_QWORD *)v7;
          v59 = *((_QWORD *)v7 + 1);
        }
        *(_QWORD *)a6 = v58;
        *((_QWORD *)a6 + 1) = v59;
        v62 = (float)((float)(v69 * (float)-v20) + (float)(v70 * (float)-v22)) + (float)(v71 * (float)-v24);
        v63 = a6[1] - (float)(v70 * v62);
        v64 = a6[2] - (float)(v71 * v62);
        *a5 = *a6 - (float)(v69 * v62);
        a5[1] = v63;
        a5[2] = v64;
      }
      else
      {
        v38 = *((_QWORD *)v9 + 1);
        *(_QWORD *)a5 = *(_QWORD *)v9;
        *((_QWORD *)a5 + 1) = v38;
        if ( v31 > v30 )
          v6 = v7;
        v39 = *((_QWORD *)v6 + 1);
        *(_QWORD *)a6 = *(_QWORD *)v6;
        *((_QWORD *)a6 + 1) = v39;
      }
    }
    else
    {
      v33 = *((_QWORD *)a2 + 1);
      *(_QWORD *)a5 = *(_QWORD *)a2;
      *((_QWORD *)a5 + 1) = v33;
      if ( v31 > v30 )
        v7 = v6;
      v34 = *((_QWORD *)v7 + 1);
      *(_QWORD *)a6 = *(_QWORD *)v7;
      *((_QWORD *)a6 + 1) = v34;
    }
  }
  return result;
}
