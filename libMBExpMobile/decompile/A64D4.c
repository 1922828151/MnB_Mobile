/*
 * func-name: _ZN5Agent21setup_anim_parametersEiR8Anim_recRKjRKf
 * func-address: 0xa64d4
 * export-type: decompile
 * callers: 0x9bff0
 * callees: 0x6e824, 0x2086e0, 0x20a030
 */

int __fastcall Agent::setup_anim_parameters(Agent *this, int a2, Anim_rec *a3, const unsigned int *a4, const float *a5)
{
  Agent *v5; // r8
  int v7; // r0
  int v8; // r1
  float v9; // s2
  float v10; // s0
  float v11; // s4
  int v12; // r3
  _DWORD *v13; // r1
  int v14; // r1
  int v15; // r1
  int v16; // r6
  int v17; // r6
  _DWORD *v18; // r6
  _DWORD *v19; // r1
  int result; // r0
  float v21; // s20
  int v22; // r9
  int v23; // r1
  int v24; // r1
  int v25; // r4
  int v26; // r6
  int v27; // r5
  int v28; // r0
  int v29; // r1
  _QWORD *v30; // r0
  __int64 v31; // d16
  __int64 v32; // d17
  __int64 v33; // d18
  __int64 v34; // d19
  __int64 v35; // d20
  __int64 v36; // d21
  __int64 v37; // d23
  _QWORD *v38; // r1
  _QWORD *v39; // r1
  _QWORD *v40; // r1
  int v41; // r7
  __int64 v42; // d16
  __int64 v43; // d17
  __int64 v44; // d18
  __int64 v45; // d19
  __int64 v46; // d20
  __int64 v47; // d21
  __int64 v48; // d23
  _QWORD *v49; // r0
  _QWORD *v50; // r0
  _QWORD *v51; // r0
  _QWORD *v52; // r0
  Agent *v53; // r7
  float *v54; // r0
  int v55; // r8
  float v56; // s22
  float v57; // s26
  float v58; // s24
  int v59; // r4
  int v60; // r5
  int v61; // r0
  int v62; // r1
  _QWORD *v63; // r0
  __int64 v64; // d16
  __int64 v65; // d17
  __int64 v66; // d18
  __int64 v67; // d19
  __int64 v68; // d20
  __int64 v69; // d21
  __int64 v70; // d23
  _QWORD *v71; // r1
  _QWORD *v72; // r1
  _QWORD *v73; // r1
  int v74; // r6
  __int64 v75; // d16
  __int64 v76; // d17
  __int64 v77; // d18
  __int64 v78; // d19
  __int64 v79; // d20
  __int64 v80; // d21
  __int64 v81; // d23
  _QWORD *v82; // r0
  _QWORD *v83; // r0
  _QWORD *v84; // r0
  _QWORD *v85; // r0
  float *v86; // r0
  float v87; // s14
  float v88; // s4
  float v89; // s12
  int v90; // r0
  float v91; // s8
  float v92; // s6
  float v93; // s2
  float v94; // s0
  float v95; // s0
  int v96; // [sp+4h] [bp-134h]
  char *v97; // [sp+8h] [bp-130h]
  int v98; // [sp+Ch] [bp-12Ch]
  float v99; // [sp+10h] [bp-128h] BYREF
  int v100; // [sp+14h] [bp-124h] BYREF
  _BYTE v101[48]; // [sp+18h] [bp-120h] BYREF
  float v102; // [sp+48h] [bp-F0h]
  float v103; // [sp+4Ch] [bp-ECh]
  float v104; // [sp+50h] [bp-E8h]
  float v105; // [sp+58h] [bp-E0h] BYREF
  int v106; // [sp+5Ch] [bp-DCh] BYREF
  _BYTE v107[48]; // [sp+60h] [bp-D8h] BYREF
  float v108; // [sp+90h] [bp-A8h]
  float v109; // [sp+94h] [bp-A4h]
  float v110; // [sp+98h] [bp-A0h]
  __int64 v111; // [sp+A0h] [bp-98h] BYREF
  __int64 v112; // [sp+A8h] [bp-90h]
  __int64 v113; // [sp+B0h] [bp-88h]
  __int64 v114; // [sp+B8h] [bp-80h]
  __int64 v115; // [sp+C0h] [bp-78h]
  __int64 v116; // [sp+C8h] [bp-70h]
  __int64 v117; // [sp+D0h] [bp-68h]
  __int64 v118; // [sp+D8h] [bp-60h]

  v5 = this;
  v7 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72);
  v8 = v7 + 200 * a2;
  if ( *(float *)(v8 + 32) >= 1.0 && *(_DWORD *)(v8 + 156) == 22 )
    *(_DWORD *)(v7 + 200 * a2 + 160) = 0;
  v9 = *((float *)a3 + 6);
  if ( *((_BYTE *)a3 + 4) )
    v10 = (float)(*((unsigned __int8 *)a3 + 4) - 1) * 0.1;
  else
    v10 = 1.5;
  v11 = *((float *)v5 + 12 * a2 + 217);
  if ( v11 != 1.0 )
  {
    v10 = v10 / v11;
    v9 = v9 / v11;
  }
  v97 = (char *)a3 + 24;
  *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v5 + 318) + 696) + 72) + 200 * a2 + 148) = v9;
  v12 = *((_DWORD *)a3 + 7);
  v13 = *(_DWORD **)(*((_DWORD *)v5 + 318) + 696);
  if ( (unsigned int)(-1227133513 * ((*(_DWORD *)(v12 + 164) - *(_DWORD *)(v12 + 160)) >> 2)) >= *v13 )
  {
    *(_DWORD *)(v13[18] + 200 * a2 + 60) = 51;
    *(_DWORD *)(v13[18] + 200 * a2 + 64) = 51;
    *(_DWORD *)(v13[18] + 200 * a2 + 76) = v12;
    v13 = *(_DWORD **)(*((_DWORD *)v5 + 318) + 696);
  }
  *(_DWORD *)(v13[18] + 200 * a2 + 60) = 53;
  *(_DWORD *)(v13[18] + 200 * a2 + 140) = v97;
  *(_DWORD *)(v13[18] + 200 * a2 + 76) = *((_DWORD *)a3 + 7);
  v14 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
  *(float *)(*(_DWORD *)(v14 + 72) + 200 * a2 + 48) = v10 + 0.01;
  *(_BYTE *)(*(_DWORD *)(v14 + 72) + 200 * a2 + 28) = 0;
  v15 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
  if ( !*(_DWORD *)(v15 + 104) )
    *(_DWORD *)(*(_DWORD *)(v15 + 72) + 200 * a2) = 0;
  v96 = a2;
  *(_DWORD *)(*(_DWORD *)(v15 + 72) + 200 * a2 + 40) = 1065353216;
  v16 = *(_DWORD *)(v15 + 72) + 200 * a2;
  *(_DWORD *)(v16 + 32) = 0;
  *(_DWORD *)(v16 + 36) = 0;
  *(_DWORD *)(*(_DWORD *)(v15 + 72) + 200 * a2 + 160) = 1;
  v17 = *(_DWORD *)(v15 + 72) + 200 * a2;
  *(_DWORD *)(v17 + 16) = 0;
  *(_DWORD *)(v17 + 20) = 0;
  v18 = (_DWORD *)(*(_DWORD *)(v15 + 72) + 200 * a2);
  v18[23] = 0;
  v18[24] = 0;
  v18[25] = 0;
  v19 = *(_DWORD **)(*(_DWORD *)(v15 + 72) + 200 * a2 + 88);
  *v19 = 1065353216;
  v19[1] = 0;
  v19[2] = 0;
  v19[3] = 0;
  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v5 + 318) + 696) + 72) + 200 * a2 + 156) = (*((_DWORD *)a3 + 1) >> 28)
                                                                                           & 1
                                                                                           ^ 0x15;
  result = *((unsigned __int8 *)a3 + 7);
  if ( (result & 0xA0) != 0 )
  {
    result = *((_DWORD *)v5 + 10);
    if ( !result )
    {
      v21 = 100.0;
      v22 = 0;
      v98 = 0;
      while ( 1 )
      {
        v23 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
        v106 = 3;
        v105 = (float)v22 * 0.125;
        rglSkeleton::get_object_bone_frame_in_anim(v107, v23, v97, &v106, &v105);
        v24 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
        v100 = 6;
        v99 = (float)v22 * 0.125;
        rglSkeleton::get_object_bone_frame_in_anim(v101, v24, v97, &v100, &v99);
        v25 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
        if ( !*(_BYTE *)(v25 + 88) )
        {
          if ( *(_DWORD *)(v25 + 112) )
          {
            if ( *(int *)v25 >= 1 )
            {
              v26 = 0;
              v27 = 504;
              do
              {
                v28 = *(_DWORD *)(v25 + 4);
                v29 = *(_DWORD *)(v28 + v27);
                if ( v29 == -1 )
                {
                  v30 = (_QWORD *)(v28 + v27);
                  v31 = *(_QWORD *)((char *)v30 - 404);
                  v32 = *(_QWORD *)((char *)v30 - 396);
                  v33 = *(_QWORD *)((char *)v30 - 420);
                  v34 = *(_QWORD *)((char *)v30 - 412);
                  v35 = *(_QWORD *)((char *)v30 - 436);
                  v36 = *(_QWORD *)((char *)v30 - 428);
                  v37 = *(_QWORD *)((char *)v30 - 380);
                  v38 = (_QWORD *)((char *)v30 - 324);
                  *v38 = *(_QWORD *)((char *)v30 - 388);
                  v38[1] = v37;
                  v39 = (_QWORD *)((char *)v30 - 340);
                  *v39 = v31;
                  v39[1] = v32;
                  v40 = (_QWORD *)((char *)v30 - 356);
                  v30 = (_QWORD *)((char *)v30 - 372);
                  *v40 = v33;
                  v40[1] = v34;
                  *v30 = v35;
                  v30[1] = v36;
                }
                else
                {
                  v41 = v28 + v27;
                  rglMatrix_frame::transform_to_parent(
                    (float *)&v111,
                    (float *)(v28 + 532 * v29 + 132),
                    (float *)(v28 + v27 - 436));
                  v42 = v111;
                  v43 = v112;
                  v44 = v115;
                  v45 = v116;
                  v46 = v113;
                  v47 = v114;
                  v48 = v118;
                  v49 = (_QWORD *)(v41 - 324);
                  *v49 = v117;
                  v49[1] = v48;
                  v50 = (_QWORD *)(v41 - 340);
                  *v50 = v44;
                  v50[1] = v45;
                  v51 = (_QWORD *)(v41 - 356);
                  *v51 = v46;
                  v51[1] = v47;
                  v52 = (_QWORD *)(v41 - 372);
                  *v52 = v42;
                  v52[1] = v43;
                }
                v27 += 532;
                ++v26;
              }
              while ( v26 < *(_DWORD *)v25 );
            }
            *(_DWORD *)(v25 + 92) = 0;
            *(_BYTE *)(v25 + 88) = 1;
          }
          else
          {
            rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)v5 + 318) + 696));
          }
        }
        v53 = v5;
        v54 = *(float **)(v25 + 4);
        v55 = *(_DWORD *)(*((_DWORD *)v5 + 318) + 696);
        v56 = v54[446];
        v57 = v54[444];
        v58 = v54[445];
        if ( !*(_BYTE *)(v55 + 88) )
        {
          if ( *(_DWORD *)(v55 + 112) )
          {
            if ( *(int *)v55 >= 1 )
            {
              v59 = 0;
              v60 = 504;
              do
              {
                v61 = *(_DWORD *)(v55 + 4);
                v62 = *(_DWORD *)(v61 + v60);
                if ( v62 == -1 )
                {
                  v63 = (_QWORD *)(v61 + v60);
                  v64 = *(_QWORD *)((char *)v63 - 404);
                  v65 = *(_QWORD *)((char *)v63 - 396);
                  v66 = *(_QWORD *)((char *)v63 - 420);
                  v67 = *(_QWORD *)((char *)v63 - 412);
                  v68 = *(_QWORD *)((char *)v63 - 436);
                  v69 = *(_QWORD *)((char *)v63 - 428);
                  v70 = *(_QWORD *)((char *)v63 - 380);
                  v71 = (_QWORD *)((char *)v63 - 324);
                  *v71 = *(_QWORD *)((char *)v63 - 388);
                  v71[1] = v70;
                  v72 = (_QWORD *)((char *)v63 - 340);
                  *v72 = v64;
                  v72[1] = v65;
                  v73 = (_QWORD *)((char *)v63 - 356);
                  v63 = (_QWORD *)((char *)v63 - 372);
                  *v73 = v66;
                  v73[1] = v67;
                  *v63 = v68;
                  v63[1] = v69;
                }
                else
                {
                  v74 = v61 + v60;
                  rglMatrix_frame::transform_to_parent(
                    (float *)&v111,
                    (float *)(v61 + 532 * v62 + 132),
                    (float *)(v61 + v60 - 436));
                  v75 = v111;
                  v76 = v112;
                  v77 = v115;
                  v78 = v116;
                  v79 = v113;
                  v80 = v114;
                  v81 = v118;
                  v82 = (_QWORD *)(v74 - 324);
                  *v82 = v117;
                  v82[1] = v81;
                  v83 = (_QWORD *)(v74 - 340);
                  *v83 = v77;
                  v83[1] = v78;
                  v84 = (_QWORD *)(v74 - 356);
                  *v84 = v79;
                  v84[1] = v80;
                  v85 = (_QWORD *)(v74 - 372);
                  *v85 = v75;
                  v85[1] = v76;
                }
                v60 += 532;
                ++v59;
              }
              while ( v59 < *(_DWORD *)v55 );
            }
            *(_DWORD *)(v55 + 92) = 0;
            *(_BYTE *)(v55 + 88) = 1;
          }
          else
          {
            rglSkeleton::setup_frames_dynamic((rglSkeleton *)v55);
          }
        }
        v86 = *(float **)(v55 + 4);
        v87 = v86[843];
        v88 = v103 - v86[844];
        v89 = v86[845];
        v90 = v98;
        v91 = (float)(v110 - v56) * (float)(v110 - v56);
        v92 = (float)((float)(v108 - v57) * (float)(v108 - v57)) + (float)((float)(v109 - v58) * (float)(v109 - v58));
        v93 = (float)((float)(v102 - v87) * (float)(v102 - v87)) + (float)(v88 * v88);
        v94 = (float)(v92 + v91) + (float)(v93 + (float)((float)(v104 - v89) * (float)(v104 - v89)));
        if ( v94 < v21 )
          v90 = v22;
        if ( ++v22 == 9 )
          break;
        v98 = v90;
        v5 = v53;
        if ( v94 < v21 )
          v21 = (float)(v92 + v91) + (float)(v93 + (float)((float)(v104 - v89) * (float)(v104 - v89)));
      }
      v95 = (float)v90 * 0.125;
      if ( v95 >= 0.0 )
      {
        if ( v95 > 1.0 )
          v95 = 1.0;
      }
      else
      {
        v95 = 0.0;
      }
      result = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v53 + 318) + 696) + 72) + 200 * v96;
      *(float *)(result + 32) = v95;
      *(_DWORD *)(result + 36) = 0;
    }
  }
  return result;
}
