/*
 * func-name: _ZN10rglFrustum21encloses_bounding_boxERK15rglBounding_boxRK15rglMatrix_frameRK7rglVec3
 * func-address: 0x202588
 * export-type: decompile
 * callers: 0x201e3c
 * callees: none
 */

int __fastcall rglFrustum::encloses_bounding_box(_DWORD *a1, float *a2, float *a3, float *a4)
{
  float v4; // s6
  int v5; // lr
  int v6; // r12
  float v7; // s11
  float v8; // s4
  float *v9; // r4
  float v10; // s8
  float v11; // s2
  float v12; // s3
  float v13; // s14
  int v14; // r6
  float v15; // s12
  float v16; // s1
  float v17; // s10
  float v18; // s0
  float v19; // s5
  float v20; // s7
  int v21; // r7
  float v22; // s18
  float v23; // s9
  float v24; // s22
  float v25; // s16
  float v26; // s2
  float v27; // s4
  float v28; // s11
  float v29; // s15
  float v30; // s18
  float v31; // s0
  float v32; // s2
  float v33; // s13
  float v34; // s15
  float v35; // s24
  float v36; // s22
  float v37; // s26
  float v38; // s30
  float v39; // s20
  float v40; // s28
  float v41; // s20
  float v42; // s11
  float v43; // s3
  float v44; // s15
  float v45; // s14
  float v46; // s13
  float v47; // s6
  float v48; // s16
  float v49; // s18
  int v50; // r3
  float v51; // s8
  float v52; // s12
  float v53; // s10
  float *v54; // r7
  int v55; // r3
  float *v56; // r7
  int v57; // r4
  float *i; // r5
  float v60; // [sp+0h] [bp-F0h] BYREF
  float v61[3]; // [sp+4h] [bp-ECh] BYREF
  float v62; // [sp+10h] [bp-E0h]
  float v63; // [sp+14h] [bp-DCh]
  float v64; // [sp+18h] [bp-D8h]
  float v65; // [sp+20h] [bp-D0h]
  float v66; // [sp+24h] [bp-CCh]
  float v67; // [sp+28h] [bp-C8h]
  float v68; // [sp+30h] [bp-C0h]
  float v69; // [sp+34h] [bp-BCh]
  float v70; // [sp+38h] [bp-B8h]
  float v71; // [sp+40h] [bp-B0h]
  float v72; // [sp+44h] [bp-ACh]
  float v73; // [sp+48h] [bp-A8h]
  float v74; // [sp+50h] [bp-A0h]
  float v75; // [sp+54h] [bp-9Ch]
  float v76; // [sp+58h] [bp-98h]
  float v77; // [sp+60h] [bp-90h]
  float v78; // [sp+64h] [bp-8Ch]
  float v79; // [sp+68h] [bp-88h]
  float v80; // [sp+70h] [bp-80h]
  float v81; // [sp+74h] [bp-7Ch]
  float v82; // [sp+78h] [bp-78h]
  _DWORD v83[28]; // [sp+80h] [bp-70h]

  v4 = *a4;
  v5 = *a1;
  v6 = 1;
  v7 = *a4;
  if ( *a4 < 1.0 )
    v7 = 1.0;
  if ( v5 >= 1 )
  {
    v8 = a2[9];
    v9 = (float *)(a1 + 5);
    v10 = a3[6];
    v11 = a2[8];
    v6 = 0;
    v12 = a3[2];
    v13 = a3[1];
    v14 = 0;
    v15 = a3[5];
    v16 = *a3;
    v17 = a3[4];
    v18 = a2[10];
    v19 = a3[10];
    v20 = a3[9];
    v21 = 1;
    v22 = (float)(v11 * v12) + (float)(v8 * v10);
    v23 = a3[8];
    v24 = v18 * v20;
    v25 = (float)(v11 * v13) + (float)(v8 * v15);
    v26 = (float)(*a3 * v11) + (float)(v17 * v8);
    v27 = a3[14];
    v28 = a2[12] * v7;
    v29 = v22 + (float)(v18 * v19);
    v30 = v26 + (float)(v23 * v18);
    v31 = a3[12];
    v32 = a3[13];
    v33 = v27 + v29;
    v34 = v32 + (float)(v25 + v24);
    while ( 1 )
    {
      v35 = (float)(v31 + v30) - *(v9 - 4);
      v36 = v34 - *(v9 - 3);
      v37 = *v9;
      v38 = v9[1];
      v39 = v33 - *(v9 - 2);
      v40 = v9[2];
      v83[v14] = 0;
      v41 = (float)((float)(v35 * v37) + (float)(v36 * v38)) + (float)(v39 * v40);
      if ( v41 < (float)-v28 )
        break;
      v9 += 8;
      if ( v41 < v28 )
        v83[v14] = 1;
      ++v14;
      if ( v41 < v28 )
        v21 = 0;
      if ( v14 >= v5 )
      {
        if ( !v21 )
        {
          v42 = *a2;
          v43 = v12 / v4;
          v60 = v42;
          v44 = a2[1];
          v45 = v13 / v4;
          v61[0] = v44;
          v46 = a2[2];
          v47 = v16 / v4;
          v61[1] = v46;
          v62 = a2[4];
          v63 = v44;
          v64 = v46;
          v65 = v42;
          v66 = a2[5];
          v67 = v46;
          v68 = v62;
          v69 = v66;
          v70 = v46;
          v71 = v42;
          v72 = v44;
          v73 = a2[6];
          v74 = v62;
          v75 = v44;
          v76 = v73;
          v77 = v42;
          v78 = v66;
          v79 = v73;
          v80 = v62;
          v81 = v66;
          v82 = v73;
          v48 = a4[1];
          v49 = a4[2];
          v50 = 0;
          v51 = v10 / v48;
          v52 = v15 / v48;
          v53 = v17 / v48;
          while ( 1 )
          {
            v54 = &v61[v50 - 1];
            v50 += 4;
            *v54 = v31 + (float)((float)((float)(v47 * v42) + (float)(v53 * v44)) + (float)((float)(v23 / v49) * v46));
            v54[1] = v32 + (float)((float)((float)(v45 * v42) + (float)(v52 * v44)) + (float)((float)(v20 / v49) * v46));
            v54[2] = v27 + (float)((float)((float)(v43 * v42) + (float)(v51 * v44)) + (float)((float)(v19 / v49) * v46));
            if ( v50 == 32 )
              break;
            v42 = v54[4];
            v44 = v54[5];
            v46 = v54[6];
          }
          v55 = 0;
          v6 = 0;
          do
          {
            if ( v83[v55] )
            {
              v57 = 0;
              for ( i = v61; ; i += 4 )
              {
                v56 = (float *)&a1[8 * v55];
                if ( (float)((float)((float)((float)(*(i - 1) - v56[1]) * v56[5])
                                   + (float)((float)(*i - v56[2]) * v56[6]))
                           + (float)((float)(i[1] - v56[3]) * v56[7])) >= 0.0 )
                  break;
                if ( ++v57 > 7 )
                  return v6;
              }
            }
            ++v55;
          }
          while ( v55 < v5 );
        }
        return 1;
      }
    }
  }
  return v6;
}
