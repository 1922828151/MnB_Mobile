/*
 * func-name: _ZN5Agent32get_anim_difference_with_currentERK8Anim_recRKfRKiS6_
 * func-address: 0xa5c94
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x6e824, 0xa588c, 0xa61ac, 0xa637c, 0x2086e0, 0x20a030
 */

int __fastcall Agent::get_anim_difference_with_current(
        Agent *this,
        const Anim_rec *a2,
        const float *a3,
        const int *a4,
        const int *a5)
{
  int v7; // r1
  int v8; // r4
  int v9; // r7
  int v10; // r8
  int v11; // r0
  int v12; // r1
  _QWORD *v13; // r0
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  __int64 v18; // d20
  __int64 v19; // d21
  __int64 v20; // d23
  _QWORD *v21; // r1
  _QWORD *v22; // r1
  _QWORD *v23; // r1
  int v24; // r10
  __int64 v25; // d16
  __int64 v26; // d17
  __int64 v27; // d18
  __int64 v28; // d19
  __int64 v29; // d20
  __int64 v30; // d21
  __int64 v31; // d23
  _QWORD *v32; // r0
  _QWORD *v33; // r0
  _QWORD *v34; // r0
  _QWORD *v35; // r0
  float *v36; // r0
  float v37; // s24
  float v38; // s26
  float v39; // s22
  float v40; // s19
  int v41; // r10
  float v42; // s17
  float v43; // s23
  float v44; // s25
  float v45; // s27
  float v46; // s29
  float v47; // s31
  float v48; // s16
  float v49; // s21
  float v50; // s18
  float v51; // s30
  float v52; // s28
  float v53; // s20
  int v54; // r7
  int v55; // r5
  int v56; // r0
  int v57; // r1
  _QWORD *v58; // r0
  __int64 v59; // d16
  __int64 v60; // d17
  __int64 v61; // d18
  __int64 v62; // d19
  __int64 v63; // d20
  __int64 v64; // d21
  __int64 v65; // d23
  _QWORD *v66; // r1
  _QWORD *v67; // r1
  _QWORD *v68; // r1
  int v69; // r6
  __int64 v70; // d16
  __int64 v71; // d17
  __int64 v72; // d18
  __int64 v73; // d19
  __int64 v74; // d20
  __int64 v75; // d21
  __int64 v76; // d23
  _QWORD *v77; // r0
  _QWORD *v78; // r0
  _QWORD *v79; // r0
  _QWORD *v80; // r0
  float v81; // s4
  float v82; // s2
  float v83; // s0
  float *v84; // r0
  float v85; // s6
  float v86; // s8
  float v87; // s10
  float v88; // r4
  float v89; // r0
  float v90; // s2
  float v92; // [sp+8h] [bp-170h]
  float v94; // [sp+Ch] [bp-16Ch]
  float v95; // [sp+10h] [bp-168h]
  float v96; // [sp+14h] [bp-164h]
  float v97; // [sp+18h] [bp-160h]
  float v99; // [sp+20h] [bp-158h] BYREF
  int v100; // [sp+24h] [bp-154h] BYREF
  float v101[16]; // [sp+28h] [bp-150h] BYREF
  _BYTE v102[16]; // [sp+68h] [bp-110h] BYREF
  float v103; // [sp+78h] [bp-100h]
  float v104; // [sp+7Ch] [bp-FCh]
  float v105; // [sp+80h] [bp-F8h]
  float v106; // [sp+98h] [bp-E0h]
  float v107; // [sp+9Ch] [bp-DCh]
  float v108; // [sp+A0h] [bp-D8h]
  _DWORD v109[5]; // [sp+A8h] [bp-D0h] BYREF
  int v110; // [sp+BCh] [bp-BCh] BYREF
  _BYTE v111[16]; // [sp+C0h] [bp-B8h] BYREF
  __int64 v112; // [sp+D0h] [bp-A8h] BYREF
  __int64 v113; // [sp+D8h] [bp-A0h]
  __int64 v114; // [sp+E0h] [bp-98h]
  __int64 v115; // [sp+E8h] [bp-90h]
  __int64 v116; // [sp+F0h] [bp-88h]
  __int64 v117; // [sp+F8h] [bp-80h]
  __int64 v118; // [sp+100h] [bp-78h]
  __int64 v119; // [sp+108h] [bp-70h]

  rglSkeleton::compute_bones_angular_velocity(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
  v7 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  v110 = 19;
  v109[0] = 0;
  v109[1] = 1056964608;
  v109[2] = 0;
  rglSkeleton::get_linear_bone_velocity_wrt_entity(v111, v7, &v110, v109);
  v8 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  if ( !*(_BYTE *)(v8 + 88) )
  {
    if ( *(_DWORD *)(v8 + 112) )
    {
      if ( *(int *)v8 >= 1 )
      {
        v9 = 0;
        v10 = 504;
        do
        {
          v11 = *(_DWORD *)(v8 + 4);
          v12 = *(_DWORD *)(v11 + v10);
          if ( v12 == -1 )
          {
            v13 = (_QWORD *)(v11 + v10);
            v14 = *(_QWORD *)((char *)v13 - 404);
            v15 = *(_QWORD *)((char *)v13 - 396);
            v16 = *(_QWORD *)((char *)v13 - 420);
            v17 = *(_QWORD *)((char *)v13 - 412);
            v18 = *(_QWORD *)((char *)v13 - 436);
            v19 = *(_QWORD *)((char *)v13 - 428);
            v20 = *(_QWORD *)((char *)v13 - 380);
            v21 = (_QWORD *)((char *)v13 - 324);
            *v21 = *(_QWORD *)((char *)v13 - 388);
            v21[1] = v20;
            v22 = (_QWORD *)((char *)v13 - 340);
            *v22 = v14;
            v22[1] = v15;
            v23 = (_QWORD *)((char *)v13 - 356);
            v13 = (_QWORD *)((char *)v13 - 372);
            *v23 = v16;
            v23[1] = v17;
            *v13 = v18;
            v13[1] = v19;
          }
          else
          {
            v24 = v11 + v10;
            rglMatrix_frame::transform_to_parent(
              (float *)&v112,
              (float *)(v11 + 532 * v12 + 132),
              (float *)(v11 + v10 - 436));
            v25 = v112;
            v26 = v113;
            v27 = v116;
            v28 = v117;
            v29 = v114;
            v30 = v115;
            v31 = v119;
            v32 = (_QWORD *)(v24 - 324);
            *v32 = v118;
            v32[1] = v31;
            v33 = (_QWORD *)(v24 - 340);
            *v33 = v27;
            v33[1] = v28;
            v34 = (_QWORD *)(v24 - 356);
            *v34 = v29;
            v34[1] = v30;
            v35 = (_QWORD *)(v24 - 372);
            *v35 = v25;
            v35[1] = v26;
          }
          v10 += 532;
          ++v9;
        }
        while ( v9 < *(_DWORD *)v8 );
      }
      *(_DWORD *)(v8 + 92) = 0;
      *(_BYTE *)(v8 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
    }
  }
  v36 = *(float **)(v8 + 4);
  v37 = v36[2573];
  v38 = v36[2572];
  v97 = v36[2566];
  v39 = v36[2574];
  v96 = v36[2565];
  v95 = v36[2564];
  rglSkeleton::get_object_bone_frame_in_anim(v102, *(_DWORD *)(*((_DWORD *)this + 318) + 696), (char *)a2 + 24, a4, a3);
  if ( *a5 < 0 )
  {
    v81 = v106;
    v82 = v107;
    v83 = v108;
  }
  else
  {
    rglSkeleton::get_object_bone_frame_in_anim(
      v101,
      *(_DWORD *)(*((_DWORD *)this + 318) + 696),
      (char *)a2 + 24,
      a5,
      a3);
    v40 = v107;
    v41 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
    v92 = v106;
    v42 = v108;
    v43 = v101[13];
    v44 = v101[12];
    v45 = v101[14];
    v46 = v101[9];
    v47 = v101[8];
    v48 = v101[5];
    v49 = v101[0];
    v50 = v101[1];
    v51 = v101[4];
    v52 = v101[10];
    v53 = v101[6];
    v94 = v101[2];
    if ( !*(_BYTE *)(v41 + 88) )
    {
      if ( *(_DWORD *)(v41 + 112) )
      {
        if ( *(int *)v41 >= 1 )
        {
          v54 = 0;
          v55 = 504;
          do
          {
            v56 = *(_DWORD *)(v41 + 4);
            v57 = *(_DWORD *)(v56 + v55);
            if ( v57 == -1 )
            {
              v58 = (_QWORD *)(v56 + v55);
              v59 = *(_QWORD *)((char *)v58 - 404);
              v60 = *(_QWORD *)((char *)v58 - 396);
              v61 = *(_QWORD *)((char *)v58 - 420);
              v62 = *(_QWORD *)((char *)v58 - 412);
              v63 = *(_QWORD *)((char *)v58 - 436);
              v64 = *(_QWORD *)((char *)v58 - 428);
              v65 = *(_QWORD *)((char *)v58 - 380);
              v66 = (_QWORD *)((char *)v58 - 324);
              *v66 = *(_QWORD *)((char *)v58 - 388);
              v66[1] = v65;
              v67 = (_QWORD *)((char *)v58 - 340);
              *v67 = v59;
              v67[1] = v60;
              v68 = (_QWORD *)((char *)v58 - 356);
              v58 = (_QWORD *)((char *)v58 - 372);
              *v68 = v61;
              v68[1] = v62;
              *v58 = v63;
              v58[1] = v64;
            }
            else
            {
              v69 = v56 + v55;
              rglMatrix_frame::transform_to_parent(
                (float *)&v112,
                (float *)(v56 + 532 * v57 + 132),
                (float *)(v56 + v55 - 436));
              v70 = v112;
              v71 = v113;
              v72 = v116;
              v73 = v117;
              v74 = v114;
              v75 = v115;
              v76 = v119;
              v77 = (_QWORD *)(v69 - 324);
              *v77 = v118;
              v77[1] = v76;
              v78 = (_QWORD *)(v69 - 340);
              *v78 = v72;
              v78[1] = v73;
              v79 = (_QWORD *)(v69 - 356);
              *v79 = v74;
              v79[1] = v75;
              v80 = (_QWORD *)(v69 - 372);
              *v80 = v70;
              v80[1] = v71;
            }
            v55 += 532;
            ++v54;
          }
          while ( v54 < *(_DWORD *)v41 );
        }
        *(_DWORD *)(v41 + 92) = 0;
        *(_BYTE *)(v41 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic((rglSkeleton *)v41);
      }
    }
    v84 = (float *)(*(_DWORD *)(v41 + 4) + 532 * *a5);
    v83 = (float)((float)((float)(v92 - v44) * v47) + (float)((float)(v40 - v43) * v46))
        + (float)((float)(v42 - v45) * v52);
    v82 = (float)((float)((float)(v92 - v44) * v51) + (float)((float)(v40 - v43) * v48))
        + (float)((float)(v42 - v45) * v53);
    v85 = v39 - v84[47];
    v86 = v38 - v84[45];
    v87 = v37 - v84[46];
    v81 = (float)((float)((float)(v92 - v44) * v49) + (float)((float)(v40 - v43) * v50))
        + (float)((float)(v42 - v45) * v94);
    v39 = (float)((float)(v84[41] * v86) + (float)(v84[42] * v87)) + (float)(v84[43] * v85);
    v37 = (float)((float)(v84[37] * v86) + (float)(v84[38] * v87)) + (float)(v84[39] * v85);
    v38 = (float)((float)(v84[33] * v86) + (float)(v84[34] * v87)) + (float)(v84[35] * v85);
  }
  v88 = sqrtf(
          (float)((float)(v83 - v39) * (float)(v83 - v39))
        + (float)((float)((float)(v82 - v37) * (float)(v82 - v37)) + (float)((float)(v81 - v38) * (float)(v81 - v38))));
  v100 = 8;
  v99 = 1.0;
  v89 = COERCE_FLOAT(Agent::get_bone_rotation_to_pose(this, &v100, a2, &v99));
  v90 = 1.0 - (float)((float)((float)(v95 * v103) + (float)(v96 * v104)) + (float)(v97 * v105));
  if ( (float)(v88 + (float)(v89 * 0.7)) > v90 )
    v90 = v88 + (float)(v89 * 0.7);
  return LODWORD(v90);
}
