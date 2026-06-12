/*
 * func-name: sub_28A0C
 * func-address: 0x28a0c
 * export-type: decompile
 * callers: 0x27874
 * callees: 0x28874, 0x2c1d8, 0x2c298, 0x2caec
 */

int __fastcall sub_28A0C(int a1)
{
  int v1; // r4
  int v3; // r7
  int v4; // r0
  float *v5; // r6
  int v6; // r5
  float v7; // s6
  float v8; // s4
  float *v9; // r3
  int v10; // r2
  float v11; // s1
  float v12; // s2
  float v13; // s3
  float v14; // s5
  float v15; // s12
  float v16; // s8
  float v17; // s10
  float v18; // s9
  float v19; // s7
  float v20; // s11
  float v21; // s12
  float v22; // s10
  float v23; // s9
  float v24; // s7
  float v25; // s11
  float v26; // s15
  float v27; // s15
  int v28; // r1
  int v29; // s14
  float v30; // s15
  int v31; // s14
  int v32; // r3
  float v33; // s9
  float v34; // s10
  float v35; // s11
  float v36; // s12
  float v37; // s13
  float v38; // s14
  float v39; // s10
  float v40; // s7
  float v41; // s8
  float v42; // s13
  float v43; // s10
  float v44; // s9
  float v45; // s14
  float v46; // s9
  float v47; // s11
  float v48; // s12
  float v49; // s15
  float v50; // s13
  float v51; // s10
  float v53; // s14

  v1 = *(_DWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = 0;
  if ( v1 )
  {
    v3 = a1 + 236;
    while ( 1 )
    {
      v4 = *(_DWORD *)(v1 + 144);
      v5 = (float *)(v1 + 148);
      v6 = *(_DWORD *)(v1 + 56);
      *(_DWORD *)(v1 + 56) = 0;
      if ( (unsigned __int16)v4 <= 2u )
        break;
      v7 = 0.0;
      v8 = 0.0;
      v9 = (float *)(v1 + 148);
      v10 = 1;
      v11 = *(float *)(v1 + 148);
      v12 = *(float *)(v1 + 152);
      v13 = *(float *)(v1 + 156);
      v14 = 0.0;
      do
      {
        v15 = v9[4];
        v16 = v9[3] - v11;
        v17 = v9[5];
        v18 = v9[6];
        v19 = v9[7];
        v20 = v9[8];
        ++v10;
        v9 += 3;
        v21 = v15 - v12;
        v22 = v17 - v13;
        v23 = v18 - v11;
        v24 = v19 - v12;
        v25 = v20 - v13;
        v8 = v8 + (float)((float)(v23 * v22) - (float)(v25 * v16));
        v14 = v14 + (float)((float)(v25 * v21) - (float)(v24 * v22));
        v7 = v7 + (float)((float)(v24 * v16) - (float)(v23 * v21));
      }
      while ( v10 != (unsigned __int16)v4 - 1 );
      v26 = sqrt((float)((float)((float)(v14 * v14) + (float)(v8 * v8)) + (float)(v7 * v7)));
      if ( v26 <= 0.0 )
        goto LABEL_38;
      v27 = 1.0 / v26;
      *(_DWORD *)(v1 + 144) = v4 & 0xFFFDFFFF;
      v7 = v27 * v7;
      v14 = v27 * v14;
      v8 = v27 * v8;
LABEL_9:
      *(float *)(v1 + 124) = v14;
      *(float *)(v1 + 128) = v8;
      *(float *)(v1 + 132) = v7;
      *(float *)(v1 + 120) = (float)((float)(v14 * v11) + (float)(v8 * v12)) + (float)(v7 * v13);
      sub_2C298(v3, v1 + 60);
      v28 = *(_DWORD *)(v1 + 144);
      v29 = *(_DWORD *)(v1 + 152);
      v30 = *(float *)(v1 + 148);
      *(_DWORD *)(v1 + 12) = v29;
      *(_DWORD *)(v1 + 8) = v29;
      v31 = *(_DWORD *)(v1 + 156);
      *(float *)v1 = v30;
      *(float *)(v1 + 4) = v30;
      *(_DWORD *)(v1 + 20) = v31;
      *(_DWORD *)(v1 + 16) = v31;
      if ( (unsigned __int16)v28 <= 1u )
      {
        v53 = 0.0;
      }
      else
      {
        v32 = 1;
        while ( 1 )
        {
          v33 = v5[3];
          v34 = *(float *)v1;
          v35 = *(float *)(v1 + 12);
          v36 = *(float *)(v1 + 8);
          v37 = *(float *)(v1 + 20);
          v38 = *(float *)(v1 + 16);
          ++v32;
          if ( v30 >= v33 )
            v33 = v30;
          *(float *)(v1 + 4) = v33;
          v30 = v5[3];
          if ( v30 > v34 )
            v30 = v34;
          *(float *)v1 = v30;
          v39 = v5[4];
          if ( v39 < v35 )
            v39 = v35;
          *(float *)(v1 + 12) = v39;
          if ( v5[4] <= v36 )
            v40 = v5[4];
          else
            v40 = v36;
          *(float *)(v1 + 8) = v40;
          if ( v5[5] >= v37 )
            v41 = v5[5];
          else
            v41 = v37;
          *(float *)(v1 + 20) = v41;
          v42 = v5[5];
          v5 += 3;
          if ( v42 <= v38 )
            v38 = v42;
          *(float *)(v1 + 16) = v38;
          if ( (unsigned __int16)v28 <= v32 )
            break;
          v30 = v33;
        }
        v43 = v39 - v40;
        v44 = v33 - v30;
        v45 = v41 - v38;
        if ( v43 < v44 )
          v43 = v44;
        if ( v43 >= v45 )
          v45 = v43;
        v53 = v45 * 0.01;
      }
      v46 = v30 - v53;
      v47 = *(float *)(v1 + 4);
      v48 = *(float *)(v1 + 8);
      v49 = *(float *)(v1 + 12);
      v50 = *(float *)(v1 + 16);
      v51 = *(float *)(v1 + 20) + v53;
      *(float *)v1 = v46;
      *(float *)(v1 + 20) = v51;
      *(float *)(v1 + 4) = v47 + v53;
      *(float *)(v1 + 8) = v48 - v53;
      *(float *)(v1 + 12) = v49 + v53;
      *(float *)(v1 + 16) = v50 - v53;
      if ( (v28 & 0x20000) == 0 )
        sub_2CAEC(v3, v1);
      v1 = v6;
      if ( !v6 )
        goto LABEL_36;
    }
    v14 = 0.0;
    v8 = 0.0;
    v11 = *(float *)(v1 + 148);
    v12 = *(float *)(v1 + 152);
    v13 = *(float *)(v1 + 156);
    v7 = 0.0;
LABEL_38:
    *(_DWORD *)(v1 + 144) = v4 | 0x20000;
    goto LABEL_9;
  }
  v3 = a1 + 236;
LABEL_36:
  sub_2C1D8(v3, a1 + 60);
  sub_28874(a1);
  return 0;
}
