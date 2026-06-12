/*
 * func-name: _ZN5Agent29make_hands_parallel_to_groundEv
 * func-address: 0x9eaac
 * export-type: decompile
 * callers: 0x6f118, 0x9e040, 0xa0798
 * callees: 0x516b8, 0x57fc0, 0x6e824, 0x88afc, 0xa0600, 0x2086e0
 */

int __fastcall Agent::make_hands_parallel_to_ground(Agent *this)
{
  int result; // r0
  int v3; // r1
  char *v4; // r0
  bool v5; // zf
  int v6; // r0
  int v7; // r2
  __int16 v8; // r0
  int v9; // r1
  bool v10; // zf
  int v11; // r11
  int v12; // r6
  int v13; // r5
  int v14; // r8
  int v15; // r10
  int v16; // r0
  int v17; // r1
  _QWORD *v18; // r0
  __int64 v19; // d16
  __int64 v20; // d17
  __int64 v21; // d18
  __int64 v22; // d19
  __int64 v23; // d20
  __int64 v24; // d21
  __int64 v25; // d23
  _QWORD *v26; // r1
  _QWORD *v27; // r1
  _QWORD *v28; // r1
  int v29; // r9
  __int64 v30; // d16
  __int64 v31; // d17
  __int64 v32; // d18
  __int64 v33; // d19
  __int64 v34; // d20
  __int64 v35; // d21
  __int64 v36; // d23
  _QWORD *v37; // r0
  _QWORD *v38; // r0
  _QWORD *v39; // r0
  _QWORD *v40; // r0
  float v41; // s20
  float v42; // s24
  float v43; // s22
  float v44; // s6
  float v45; // s10
  float v46; // s8
  float v47; // s12
  float v48; // s26
  float v49; // s30
  float v50; // s28
  float v51; // r0
  float v52; // s0
  float v53; // s20
  float v54; // s0
  float v55; // s2
  float v56; // s4
  float v57; // s22
  float v58; // s24
  float v59; // s28
  float v60; // s26
  float v61; // s30
  float v62; // s17
  float v63; // r0
  float v64; // s2
  float v65; // s4
  float v66; // s0
  float v67; // s8
  float v68; // s10
  float v69; // s12
  float v70; // s2
  float v71; // s4
  float v72; // s22
  float v73; // s26
  float v74; // s24
  float v75; // r0
  float v76; // s0
  float *v77; // r0
  float v78; // s4
  float v79; // s2
  float *v80; // r0
  float v81; // s4
  float v82; // s2
  float *v83; // r0
  float v84; // s4
  float v85; // s2
  float *v86; // r0
  float v87; // s4
  float v88; // s0
  int v89; // r0
  int v90; // r5
  __int64 v91; // d16
  __int64 v92; // d17
  __int64 v93; // d18
  __int64 v94; // d19
  __int64 v95; // d20
  __int64 v96; // d21
  __int64 v97; // d23
  Agent *v98; // [sp+8h] [bp-98h]
  int v99; // [sp+10h] [bp-90h]
  int v100; // [sp+14h] [bp-8Ch]
  _QWORD v101[8]; // [sp+18h] [bp-88h] BYREF
  int v102; // [sp+58h] [bp-48h] BYREF
  float v103; // [sp+5Ch] [bp-44h] BYREF
  float v104; // [sp+60h] [bp-40h] BYREF
  float v105; // [sp+64h] [bp-3Ch]
  float v106; // [sp+68h] [bp-38h]
  float v107; // [sp+70h] [bp-30h]
  float v108; // [sp+74h] [bp-2Ch]
  float v109; // [sp+78h] [bp-28h]
  float v110; // [sp+80h] [bp-20h]
  float v111; // [sp+84h] [bp-1Ch]
  float v112; // [sp+88h] [bp-18h]
  float v113; // [sp+90h] [bp-10h] BYREF
  float v114; // [sp+98h] [bp-8h]
  __int64 v115; // [sp+A0h] [bp+0h] BYREF
  __int64 v116; // [sp+A8h] [bp+8h]
  __int64 v117; // [sp+B0h] [bp+10h]
  __int64 v118; // [sp+B8h] [bp+18h]
  __int64 v119; // [sp+C0h] [bp+20h]
  __int64 v120; // [sp+C8h] [bp+28h]
  __int64 v121; // [sp+D0h] [bp+30h]
  float v122[19]; // [sp+D8h] [bp+38h]

  result = 0;
  v98 = this;
  do
  {
    v100 = result;
    v3 = *((_DWORD *)this + result + 304);
    if ( v3 >= 0 )
    {
      v4 = (char *)this + 8 * v3;
      if ( *((int *)v4 + 281) >= 0 )
      {
        v5 = v100 == 0;
        if ( v100 )
          v5 = *((_DWORD *)this + 308) == 0;
        if ( v5 )
        {
          v6 = *((_DWORD *)v4 + 281);
          if ( v6 >= 0 )
          {
            if ( *((_DWORD *)this + v3 + 309) && (*(_BYTE *)(item_kinds + 3120 * v6 + 3019) & 0x20) != 0 )
              ++v6;
            v99 = item_kinds + 3120 * v6;
            v7 = *(_DWORD *)(v99 + 3016);
            v8 = 14;
            v9 = v7 & 0xF00;
            if ( (v7 & 0xF00) != 0 )
            {
              if ( v9 != 256 )
              {
                if ( v9 == 512 )
                {
LABEL_23:
                  v8 = 19;
                  goto LABEL_24;
                }
                v10 = v9 == 768;
                v11 = -1;
LABEL_20:
                if ( v10 )
                  v11 = 12;
                if ( v11 != 19 )
                  goto LABEL_25;
                goto LABEL_23;
              }
            }
            else if ( (unsigned __int8)v7 != 8 )
            {
              v11 = -1;
              if ( (unsigned int)(unsigned __int8)v7 - 2 < 3
                || (unsigned __int8)v7 == 9
                || (unsigned __int8)v7 == 10
                || (unsigned __int8)v7 == 16
                || (unsigned __int8)v7 == 17 )
              {
                v11 = 19;
              }
              v10 = (unsigned __int8)v7 == 7;
              goto LABEL_20;
            }
LABEL_24:
            v11 = *(_DWORD *)(532 * v8 + *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 4) + 504);
LABEL_25:
            if ( v11 >= 0 )
            {
              v12 = *((_DWORD *)this + 318);
              v13 = *(_DWORD *)(v12 + 696);
              if ( !*(_BYTE *)(v13 + 88) )
              {
                if ( *(_DWORD *)(v13 + 112) )
                {
                  if ( *(int *)v13 >= 1 )
                  {
                    v14 = 0;
                    v15 = 504;
                    do
                    {
                      v16 = *(_DWORD *)(v13 + 4);
                      v17 = *(_DWORD *)(v16 + v15);
                      if ( v17 == -1 )
                      {
                        v18 = (_QWORD *)(v16 + v15);
                        v19 = *(_QWORD *)((char *)v18 - 404);
                        v20 = *(_QWORD *)((char *)v18 - 396);
                        v21 = *(_QWORD *)((char *)v18 - 420);
                        v22 = *(_QWORD *)((char *)v18 - 412);
                        v23 = *(_QWORD *)((char *)v18 - 436);
                        v24 = *(_QWORD *)((char *)v18 - 428);
                        v25 = *(_QWORD *)((char *)v18 - 380);
                        v26 = (_QWORD *)((char *)v18 - 324);
                        *v26 = *(_QWORD *)((char *)v18 - 388);
                        v26[1] = v25;
                        v27 = (_QWORD *)((char *)v18 - 340);
                        *v27 = v19;
                        v27[1] = v20;
                        v28 = (_QWORD *)((char *)v18 - 356);
                        v18 = (_QWORD *)((char *)v18 - 372);
                        *v28 = v21;
                        v28[1] = v22;
                        *v18 = v23;
                        v18[1] = v24;
                      }
                      else
                      {
                        v29 = v16 + v15;
                        rglMatrix_frame::transform_to_parent(
                          (float *)&v115,
                          (float *)(v16 + 532 * v17 + 132),
                          (float *)(v16 + v15 - 436));
                        v30 = v115;
                        v31 = v116;
                        v32 = v119;
                        v33 = v120;
                        v34 = v117;
                        v35 = v118;
                        v36 = *(_QWORD *)v122;
                        v37 = (_QWORD *)(v29 - 324);
                        *v37 = v121;
                        v37[1] = v36;
                        v38 = (_QWORD *)(v29 - 340);
                        *v38 = v32;
                        v38[1] = v33;
                        v39 = (_QWORD *)(v29 - 356);
                        *v39 = v34;
                        v39[1] = v35;
                        v40 = (_QWORD *)(v29 - 372);
                        *v40 = v30;
                        v40[1] = v31;
                      }
                      v15 += 532;
                      ++v14;
                    }
                    while ( v14 < *(_DWORD *)v13 );
                  }
                  *(_DWORD *)(v13 + 92) = 0;
                  *(_BYTE *)(v13 + 88) = 1;
                }
                else
                {
                  rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v12 + 696));
                }
              }
              rglMatrix_frame::transform_to_parent(
                &v104,
                (float *)(v12 + 88),
                (float *)(*(_DWORD *)(v13 + 4) + 532 * v11 + 132));
              rglMat3::ortogonalize((rglMat3 *)&v104);
              v102 = 0;
              rglScene::get_ground_height_at(*(_DWORD *)cur_mission, &v113, &v103, &v102);
              this = v98;
              if ( v102 )
              {
                v41 = 0.5;
                if ( v11 == 18 )
                {
                  v41 = (float)((float)*(int *)(v99 + 3080) * 0.01) * 0.5;
                  if ( v41 < 0.5 )
                    v41 = 0.5;
                }
                v42 = v114;
                v43 = v41 + v103;
                if ( v114 < (float)(v41 + v103) )
                {
                  v44 = *(float *)((char *)&dword_C4 + v102);
                  v45 = *(float *)((char *)&dword_C8 + v102);
                  v46 = *(float *)((char *)&dword_CC + v102);
                  v47 = (float)((float)(v44 * v104) + (float)(v45 * v105)) + (float)(v46 * v106);
                  v104 = v104 - (float)(v44 * v47);
                  v49 = v104;
                  v105 = v105 - (float)(v45 * v47);
                  v48 = v105;
                  v106 = v106 - (float)(v46 * v47);
                  v50 = v106;
                  v51 = sqrtf((float)(v50 * v50) + (float)((float)(v49 * v49) + (float)(v48 * v48)));
                  v52 = (float)(v43 - v42) / v41;
                  v53 = 1.0;
                  if ( v52 < 1.0 )
                    v53 = v52;
                  if ( v51 <= 1.0e-10 )
                  {
                    v54 = 0.0;
                    v55 = 1.0;
                    v56 = 0.0;
                    v104 = 0.0;
                    v105 = 1.0;
                  }
                  else
                  {
                    v54 = (float)(1.0 / v51) * v49;
                    v55 = (float)(1.0 / v51) * v48;
                    v56 = (float)(1.0 / v51) * v50;
                    v104 = v54;
                    v105 = v55;
                  }
                  v106 = v56;
                  v57 = v108;
                  v58 = v109;
                  v59 = (float)(v55 * v109) - (float)(v56 * v108);
                  v110 = v59;
                  v60 = v107;
                  v61 = (float)(v56 * v107) - (float)(v109 * v54);
                  v62 = (float)(v108 * v54) - (float)(v55 * v107);
                  v111 = v61;
                  v112 = v62;
                  v63 = sqrtf((float)(v62 * v62) + (float)((float)(v59 * v59) + (float)(v61 * v61)));
                  if ( v63 <= 1.0e-10 )
                  {
                    v64 = 0.0;
                    v65 = 1.0;
                    v66 = 0.0;
                    v110 = 0.0;
                    v111 = 1.0;
                  }
                  else
                  {
                    v64 = (float)(1.0 / v63) * v59;
                    v65 = (float)(1.0 / v63) * v61;
                    v66 = (float)(1.0 / v63) * v62;
                    v110 = v64;
                    v111 = v65;
                  }
                  v67 = v58 * v64;
                  v112 = v66;
                  v68 = v58 * v65;
                  v69 = v66 * v57;
                  v70 = v57 * v64;
                  v71 = v65 * v60;
                  v72 = v67 - (float)(v66 * v60);
                  v73 = v69 - v68;
                  v74 = v71 - v70;
                  v104 = v69 - v68;
                  v105 = v72;
                  v106 = v74;
                  v75 = sqrtf((float)(v74 * v74) + (float)((float)(v73 * v73) + (float)(v72 * v72)));
                  if ( v75 <= 1.0e-10 )
                  {
                    v76 = 0.0;
                    v104 = 0.0;
                    v105 = 1.0;
                  }
                  else
                  {
                    v76 = (float)(1.0 / v75) * v74;
                    v104 = (float)(1.0 / v75) * v73;
                    v105 = (float)(1.0 / v75) * v72;
                  }
                  v106 = v76;
                  if ( v53 > 0.0 )
                  {
                    rglMatrix_frame::transform_to_local(&v115, *((_DWORD *)v98 + 318) + 88, &v104);
                    v77 = (float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4) + 532 * v11);
                    v78 = (float)((float)(1.0 - v53) * v77[46]) + (float)(v53 * *((float *)&v121 + 1));
                    v79 = (float)((float)(1.0 - v53) * v77[47]) + (float)(v53 * v122[0]);
                    v77[45] = (float)((float)(1.0 - v53) * v77[45]) + (float)(v53 * *(float *)&v121);
                    v77[46] = v78;
                    v77[47] = v79;
                    v80 = (float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4) + 532 * v11);
                    v81 = (float)((float)(1.0 - v53) * v80[34]) + (float)(v53 * *((float *)&v115 + 1));
                    v82 = (float)((float)(1.0 - v53) * v80[35]) + (float)(v53 * *(float *)&v116);
                    v80[33] = (float)((float)(1.0 - v53) * v80[33]) + (float)(v53 * *(float *)&v115);
                    v80[34] = v81;
                    v80[35] = v82;
                    v83 = (float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4) + 532 * v11);
                    v84 = (float)((float)(1.0 - v53) * v83[38]) + (float)(v53 * *((float *)&v117 + 1));
                    v85 = (float)((float)(1.0 - v53) * v83[39]) + (float)(v53 * *(float *)&v118);
                    v83[37] = (float)((float)(1.0 - v53) * v83[37]) + (float)(v53 * *(float *)&v117);
                    v83[38] = v84;
                    v83[39] = v85;
                    v86 = (float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4) + 532 * v11);
                    v87 = (float)((float)(1.0 - v53) * v86[42]) + (float)(v53 * *((float *)&v119 + 1));
                    v88 = (float)((float)(1.0 - v53) * v86[43]) + (float)(v53 * *(float *)&v120);
                    v86[41] = (float)((float)(1.0 - v53) * v86[41]) + (float)(v53 * *(float *)&v119);
                    v86[42] = v87;
                    v86[43] = v88;
                    rglMat3::ortogonalize((rglMat3 *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4)
                                                    + 532 * v11
                                                    + 132));
                    v89 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4);
                    v90 = v89 + 532 * v11;
                    rglMatrix_frame::transform_to_local(v101, v89 + 532 * *(_DWORD *)(v90 + 504) + 132, v90 + 132);
                    v91 = v101[0];
                    v92 = v101[1];
                    v93 = v101[4];
                    v94 = v101[5];
                    v95 = v101[2];
                    v96 = v101[3];
                    v97 = v101[7];
                    *(_QWORD *)(v90 + 116) = v101[6];
                    *(_QWORD *)(v90 + 124) = v97;
                    *(_QWORD *)(v90 + 100) = v93;
                    *(_QWORD *)(v90 + 108) = v94;
                    *(_QWORD *)(v90 + 84) = v95;
                    *(_QWORD *)(v90 + 92) = v96;
                    *(_QWORD *)(v90 + 68) = v91;
                    *(_QWORD *)(v90 + 76) = v92;
                    rglMat3::ortogonalize((rglMat3 *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v98 + 318) + 696) + 4)
                                                    + 532 * v11
                                                    + 68));
                  }
                }
              }
            }
          }
        }
      }
    }
    result = v100 + 1;
  }
  while ( v100 != 1 );
  return result;
}
