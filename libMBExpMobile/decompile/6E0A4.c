/*
 * func-name: _ZNK5Agent27check_collision_agent_limbsERK10rglCapsuleR7rglVec3S4_Ri
 * func-address: 0x6e0a4
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x6e824, 0x1d56c4, 0x2086e0
 */

int __fastcall Agent::check_collision_agent_limbs(int a1, float *a2, float *a3, _QWORD *a4, int *a5)
{
  int result; // r0
  int v7; // r7
  int v8; // r1
  unsigned int v9; // r8
  int v10; // r2
  int v11; // r0
  float *v12; // r0
  float v13; // s0
  float v14; // s4
  float v15; // s8
  float v16; // s2
  float v17; // s6
  float v18; // s10
  float v19; // s12
  float v20; // s0
  int v21; // r9
  int v22; // r5
  int v23; // r7
  int v24; // r10
  int v25; // r0
  int v26; // r1
  _QWORD *v27; // r0
  __int64 v28; // d16
  __int64 v29; // d17
  __int64 v30; // d18
  __int64 v31; // d19
  __int64 v32; // d20
  __int64 v33; // d21
  __int64 v34; // d23
  _QWORD *v35; // r1
  _QWORD *v36; // r1
  _QWORD *v37; // r1
  int v38; // r6
  __int64 v39; // d16
  unsigned __int64 v40; // d17
  __int64 v41; // d18
  __int64 v42; // d19
  __int64 v43; // d20
  unsigned __int64 v44; // d21
  __int64 v45; // d23
  _QWORD *v46; // r0
  _QWORD *v47; // r0
  __int64 *v48; // r0
  _QWORD *v49; // r0
  int v50; // r2
  float v51; // s22
  float v52; // s30
  float v53; // s21
  float v54; // s24
  float v55; // s20
  float v56; // s28
  unsigned int v57; // s26
  unsigned int v58; // s4
  float v59; // s0
  int v60; // r6
  void (**v61)(rglCapsule *__hidden); // r0
  float v62; // s19
  float v63; // s17
  float v64; // s18
  __int64 v65; // d17
  int v68; // [sp+14h] [bp-1ECh]
  __int64 v71; // [sp+20h] [bp-1E0h] BYREF
  unsigned __int64 v72; // [sp+28h] [bp-1D8h]
  __int64 v73; // [sp+30h] [bp-1D0h]
  unsigned __int64 v74; // [sp+38h] [bp-1C8h]
  __int64 v75; // [sp+40h] [bp-1C0h]
  __int64 v76; // [sp+48h] [bp-1B8h]
  __int64 v77; // [sp+50h] [bp-1B0h]
  __int64 v78; // [sp+58h] [bp-1A8h]
  unsigned __int64 v79; // [sp+64h] [bp-19Ch]
  unsigned __int64 v80; // [sp+6Ch] [bp-194h]
  unsigned __int64 v81; // [sp+74h] [bp-18Ch]
  unsigned __int64 v82; // [sp+7Ch] [bp-184h]
  unsigned __int64 v83; // [sp+84h] [bp-17Ch]
  unsigned __int64 v84; // [sp+8Ch] [bp-174h]
  unsigned __int64 v85; // [sp+94h] [bp-16Ch]
  unsigned __int64 v86; // [sp+9Ch] [bp-164h]
  float v87; // [sp+A4h] [bp-15Ch]
  float v88; // [sp+A8h] [bp-158h] BYREF
  float v89; // [sp+ACh] [bp-154h]
  float v90; // [sp+B0h] [bp-150h]
  float v91; // [sp+B8h] [bp-148h]
  float v92; // [sp+BCh] [bp-144h]
  float v93; // [sp+C0h] [bp-140h]
  float v94; // [sp+C8h] [bp-138h]
  float v95; // [sp+CCh] [bp-134h]
  float v96; // [sp+D0h] [bp-130h]
  float v97; // [sp+D8h] [bp-128h]
  float v98; // [sp+DCh] [bp-124h]
  float v99; // [sp+E0h] [bp-120h]
  _DWORD v100[8]; // [sp+E8h] [bp-118h] BYREF
  __int64 v101; // [sp+108h] [bp-F8h]
  __int64 v102; // [sp+110h] [bp-F0h]
  int v103; // [sp+11Ch] [bp-E4h]
  int v104; // [sp+120h] [bp-E0h]
  int v105; // [sp+124h] [bp-DCh]
  float v106; // [sp+12Ch] [bp-D4h]
  float v107; // [sp+130h] [bp-D0h]
  float v108; // [sp+134h] [bp-CCh]
  float v109; // [sp+13Ch] [bp-C4h]
  float v110; // [sp+140h] [bp-C0h]
  float v111; // [sp+144h] [bp-BCh]
  float v112; // [sp+14Ch] [bp-B4h]
  float v113; // [sp+150h] [bp-B0h]
  float v114; // [sp+154h] [bp-ACh]
  float v115; // [sp+15Ch] [bp-A4h]
  float v116; // [sp+160h] [bp-A0h]
  float v117; // [sp+164h] [bp-9Ch]
  float v118; // [sp+16Ch] [bp-94h]
  _QWORD v119[18]; // [sp+170h] [bp-90h] BYREF

  v100[1] = -1;
  v100[2] = 8;
  v100[3] = -1;
  v100[4] = 100000000;
  result = 0;
  v100[5] = 100000000;
  v100[6] = -100000000;
  v100[7] = -100000000;
  v103 = 0;
  v104 = 0;
  v105 = 0;
  v101 = 0;
  v102 = 0;
  v100[0] = off_3D1938;
  v68 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696) + 8);
  v7 = *(_DWORD *)(v68 + 160);
  if ( v7 >= 1 )
  {
    v8 = *(_DWORD *)(v68 + 168);
    while ( 1 )
    {
      --v7;
      v9 = 0;
      v10 = v8 + 396 * v7;
      v11 = *(_DWORD *)(v10 + 384);
      if ( *(_DWORD *)(v10 + 388) != v11 )
        break;
LABEL_16:
      result = 0;
      if ( v7 < 1 )
        return result;
    }
    while ( 1 )
    {
      v12 = *(float **)(v11 + 4 * v9);
      v13 = *(float *)(a1 + 632);
      v14 = v13 * v12[2];
      v15 = v13 * v12[3];
      v16 = v12[1] * v13;
      v17 = v13 * v12[6];
      v18 = v13 * v12[7];
      v19 = v13 * v12[5];
      v20 = v13 * v12[9];
      v112 = v16;
      v113 = v14;
      v114 = v15;
      v115 = v19;
      v116 = v17;
      v117 = v18;
      v118 = v20;
      (*(void (__fastcall **)(_DWORD *))(v100[0] + 60))(v100);
      v21 = *(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696);
      if ( !*(_BYTE *)(v21 + 88) )
      {
        if ( *(_DWORD *)(v21 + 112) )
        {
          v22 = v7;
          if ( *(int *)v21 >= 1 )
          {
            v23 = 0;
            v24 = 504;
            do
            {
              v25 = *(_DWORD *)(v21 + 4);
              v26 = *(_DWORD *)(v25 + v24);
              if ( v26 == -1 )
              {
                v27 = (_QWORD *)(v25 + v24);
                v28 = *(_QWORD *)((char *)v27 - 404);
                v29 = *(_QWORD *)((char *)v27 - 396);
                v30 = *(_QWORD *)((char *)v27 - 420);
                v31 = *(_QWORD *)((char *)v27 - 412);
                v32 = *(_QWORD *)((char *)v27 - 436);
                v33 = *(_QWORD *)((char *)v27 - 428);
                v34 = *(_QWORD *)((char *)v27 - 380);
                v35 = (_QWORD *)((char *)v27 - 324);
                *v35 = *(_QWORD *)((char *)v27 - 388);
                v35[1] = v34;
                v36 = (_QWORD *)((char *)v27 - 340);
                *v36 = v28;
                v36[1] = v29;
                v37 = (_QWORD *)((char *)v27 - 356);
                v27 = (_QWORD *)((char *)v27 - 372);
                *v37 = v30;
                v37[1] = v31;
                *v27 = v32;
                v27[1] = v33;
              }
              else
              {
                v38 = v25 + v24;
                rglMatrix_frame::transform_to_parent(&v71, v25 + 532 * v26 + 132, v25 + v24 - 436);
                v39 = v71;
                v40 = v72;
                v41 = v75;
                v42 = v76;
                v43 = v73;
                v44 = v74;
                v45 = v78;
                v46 = (_QWORD *)(v38 - 324);
                *v46 = v77;
                v46[1] = v45;
                v47 = (_QWORD *)(v38 - 340);
                *v47 = v41;
                v47[1] = v42;
                v48 = (__int64 *)(v38 - 356);
                *v48 = v43;
                v48[1] = v44;
                v49 = (_QWORD *)(v38 - 372);
                *v49 = v39;
                v49[1] = v40;
              }
              v24 += 532;
              ++v23;
            }
            while ( v23 < *(_DWORD *)v21 );
          }
          v7 = v22;
          *(_DWORD *)(v21 + 92) = 0;
          *(_BYTE *)(v21 + 88) = 1;
        }
        else
        {
          rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*(_DWORD *)(a1 + 1272) + 696));
        }
      }
      rglMatrix_frame::transform_to_parent(&v88, a1 + 196, *(_DWORD *)(v21 + 4) + 532 * v7 + 132);
      v106 = v97 + (float)((float)((float)(v88 * v112) + (float)(v91 * v113)) + (float)(v94 * v114));
      v107 = v98 + (float)((float)((float)(v112 * v89) + (float)(v113 * v92)) + (float)(v114 * v95));
      v108 = v99 + (float)((float)((float)(v112 * v90) + (float)(v113 * v93)) + (float)(v114 * v96));
      v109 = v97 + (float)((float)((float)(v88 * v115) + (float)(v91 * v116)) + (float)(v94 * v117));
      v110 = v98 + (float)((float)((float)(v115 * v89) + (float)(v116 * v92)) + (float)(v117 * v95));
      v111 = v99 + (float)((float)((float)(v115 * v90) + (float)(v116 * v93)) + (float)(v117 * v96));
      (*(void (__fastcall **)(_DWORD *))(v100[0] + 60))(v100);
      if ( rgl_intersect_bodies(v100, a2, 1, v119) )
        break;
      ++v9;
      v8 = *(_DWORD *)(v68 + 168);
      v50 = v8 + 396 * v7;
      v11 = *(_DWORD *)(v50 + 384);
      if ( v9 >= (*(_DWORD *)(v50 + 388) - v11) >> 2 )
        goto LABEL_16;
    }
    v51 = a2[18];
    v52 = a2[22];
    v53 = a2[21];
    v54 = a2[17];
    v55 = a2[19];
    v56 = a2[23];
    v57 = *((_DWORD *)a2 + 20);
    v58 = *((_DWORD *)a2 + 24);
    v59 = a2[33];
    HIDWORD(v71) = -1;
    v72 = 0xFFFFFFFF00000008LL;
    v73 = 429496729700000000LL;
    v74 = 0xFA0A1F00FA0A1F00LL;
    HIDWORD(v77) = 0;
    v78 = 0;
    v75 = 0;
    v76 = 0;
    LODWORD(v71) = off_3D1938;
    v87 = v59;
    v83 = __PAIR64__(LODWORD(v51), LODWORD(v54));
    v84 = __PAIR64__(v57, LODWORD(v55));
    v85 = __PAIR64__(LODWORD(v52), LODWORD(v53));
    v86 = __PAIR64__(v58, LODWORD(v56));
    v79 = __PAIR64__(LODWORD(v51), LODWORD(v54));
    v80 = __PAIR64__(v57, LODWORD(v55));
    v81 = __PAIR64__(LODWORD(v52), LODWORD(v53));
    v82 = __PAIR64__(v58, LODWORD(v56));
    if ( (float)((float)((float)(v56 - v55) * (float)(v56 - v55))
               + (float)((float)((float)(v52 - v51) * (float)(v52 - v51))
                       + (float)((float)(v53 - v54) * (float)(v53 - v54)))) > 0.001 )
    {
      v60 = 1;
      v61 = off_3D1938;
      while ( 1 )
      {
        v79 = __PAIR64__(LODWORD(v51), LODWORD(v54));
        v80 = __PAIR64__(v57, LODWORD(v55));
        v62 = (float)(v54 + v53) * 0.5;
        v63 = (float)(v51 + v52) * 0.5;
        v64 = (float)(v55 + v56) * 0.5;
        *(float *)&v81 = v62;
        *((float *)&v81 + 1) = v63;
        *(float *)&v82 = v64;
        v87 = v59;
        v61[15]((rglCapsule *)&v71);
        if ( !rgl_intersect_bodies(v100, &v71, 0, 0) )
        {
          v54 = (float)(v54 + v53) * 0.5;
          v62 = v53;
          v51 = (float)(v51 + v52) * 0.5;
          v63 = v52;
          v55 = (float)(v55 + v56) * 0.5;
          v64 = v56;
        }
        if ( (float)((float)((float)(v64 - v55) * (float)(v64 - v55))
                   + (float)((float)((float)(v63 - v51) * (float)(v63 - v51))
                           + (float)((float)(v62 - v54) * (float)(v62 - v54)))) <= 0.001
          || v60 > 19 )
        {
          break;
        }
        v61 = (void (**)(rglCapsule *__hidden))v71;
        ++v60;
        v59 = a2[33];
        v53 = v62;
        v52 = v63;
        v56 = v64;
      }
      v53 = v62;
      v52 = v63;
      v56 = v64;
    }
    *a3 = (float)(v54 + v53) * 0.5;
    a3[1] = (float)(v51 + v52) * 0.5;
    a3[2] = (float)(v55 + v56) * 0.5;
    v65 = v119[1];
    *a4 = v119[0];
    a4[1] = v65;
    *a5 = v7;
    return 1;
  }
  return result;
}
