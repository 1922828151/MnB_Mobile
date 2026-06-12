/*
 * func-name: _ZN7Missile14stick_to_agentERKiS1_RK7rglVec3
 * func-address: 0xd46c8
 * export-type: decompile
 * callers: 0x97dec
 * callees: 0x516b8, 0x6e824, 0x88afc, 0xd2aec, 0x2086e0
 */

int __fastcall Missile::stick_to_agent(int a1, _DWORD *a2, _DWORD *a3, __int64 *a4)
{
  int v5; // r6
  int v6; // r7
  int v7; // r8
  int v8; // r9
  int v9; // r0
  int v10; // r1
  _QWORD *v11; // r0
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  __int64 v16; // d20
  __int64 v17; // d21
  __int64 v18; // d23
  _QWORD *v19; // r1
  _QWORD *v20; // r1
  _QWORD *v21; // r1
  int v22; // r11
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  unsigned __int64 v27; // d20
  unsigned __int64 v28; // d21
  __int64 v29; // d23
  _QWORD *v30; // r0
  _QWORD *v31; // r0
  unsigned __int64 *v32; // r0
  _QWORD *v33; // r0
  int result; // r0
  int v35; // r1
  int v36; // r1
  bool v37; // zf
  int v38; // r6
  float *v39; // r1
  float *v40; // r0
  float v41; // s20
  float v42; // s16
  float v43; // s18
  float v44; // r0
  float v45; // s18
  float v46; // s16
  float v47; // s20
  float v48; // r0
  float v49; // s0
  float v50; // s0
  __int64 v51; // d17
  int v52; // r0
  int *v53; // r5
  float v54; // s16
  float *v55; // r1
  int v56; // r0
  bool v57; // zf
  float *v58; // r0
  float v59; // s20
  float v60; // s18
  float v61; // s22
  float v62; // r0
  float v63; // s2
  float v64; // s0
  float v65; // s4
  float v66; // s6
  float v67; // s12
  float v68; // s2
  float v69; // s0
  float v70; // s6
  float v71; // s8
  float v72; // s7
  float v73; // s17
  float v74; // s11
  float v75; // s13
  float v76; // s4
  float v77; // s18
  float v78; // s22
  float v79; // s28
  float v80; // s24
  float v81; // s10
  float v82; // s26
  float v83; // s9
  float v84; // s16
  float v85; // s15
  float v86; // s20
  float v87; // s5
  int v90; // [sp+8h] [bp-F0h]
  int v91; // [sp+Ch] [bp-ECh]
  float v92; // [sp+10h] [bp-E8h] BYREF
  float v93; // [sp+14h] [bp-E4h]
  float v94; // [sp+18h] [bp-E0h]
  float v95; // [sp+20h] [bp-D8h]
  float v96; // [sp+24h] [bp-D4h]
  float v97; // [sp+28h] [bp-D0h]
  float v98; // [sp+30h] [bp-C8h]
  float v99; // [sp+34h] [bp-C4h]
  float v100; // [sp+38h] [bp-C0h]
  float v101; // [sp+40h] [bp-B8h]
  float v102; // [sp+44h] [bp-B4h]
  float v103; // [sp+48h] [bp-B0h]
  __int64 v104; // [sp+50h] [bp-A8h] BYREF
  __int64 v105; // [sp+58h] [bp-A0h]
  unsigned __int64 v106; // [sp+60h] [bp-98h]
  unsigned __int64 v107; // [sp+68h] [bp-90h]
  __int64 v108; // [sp+70h] [bp-88h]
  __int64 v109; // [sp+78h] [bp-80h]
  __int64 v110; // [sp+80h] [bp-78h]
  __int64 v111; // [sp+88h] [bp-70h]

  *(_DWORD *)(a1 + 28) = 3;
  *(_DWORD *)(a1 + 36) = *a2;
  *(_DWORD *)(a1 + 40) = *a3;
  v91 = *a2 & 0xF;
  v90 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a2 >> 2) & 0x3FFFFFFC));
  v5 = *(_DWORD *)(24240 * (*a2 & 0xF) + v90 + 1272);
  v6 = *(_DWORD *)(v5 + 696);
  if ( !*(_BYTE *)(v6 + 88) )
  {
    if ( *(_DWORD *)(v6 + 112) )
    {
      if ( *(int *)v6 >= 1 )
      {
        v7 = 0;
        v8 = 504;
        do
        {
          v9 = *(_DWORD *)(v6 + 4);
          v10 = *(_DWORD *)(v9 + v8);
          if ( v10 == -1 )
          {
            v11 = (_QWORD *)(v9 + v8);
            v12 = *(_QWORD *)((char *)v11 - 404);
            v13 = *(_QWORD *)((char *)v11 - 396);
            v14 = *(_QWORD *)((char *)v11 - 420);
            v15 = *(_QWORD *)((char *)v11 - 412);
            v16 = *(_QWORD *)((char *)v11 - 436);
            v17 = *(_QWORD *)((char *)v11 - 428);
            v18 = *(_QWORD *)((char *)v11 - 380);
            v19 = (_QWORD *)((char *)v11 - 324);
            *v19 = *(_QWORD *)((char *)v11 - 388);
            v19[1] = v18;
            v20 = (_QWORD *)((char *)v11 - 340);
            *v20 = v12;
            v20[1] = v13;
            v21 = (_QWORD *)((char *)v11 - 356);
            v11 = (_QWORD *)((char *)v11 - 372);
            *v21 = v14;
            v21[1] = v15;
            *v11 = v16;
            v11[1] = v17;
          }
          else
          {
            v22 = v9 + v8;
            rglMatrix_frame::transform_to_parent(
              (float *)&v104,
              (float *)(v9 + 532 * v10 + 132),
              (float *)(v9 + v8 - 436));
            v23 = v104;
            v24 = v105;
            v25 = v108;
            v26 = v109;
            v27 = v106;
            v28 = v107;
            v29 = v111;
            v30 = (_QWORD *)(v22 - 324);
            *v30 = v110;
            v30[1] = v29;
            v31 = (_QWORD *)(v22 - 340);
            *v31 = v25;
            v31[1] = v26;
            v32 = (unsigned __int64 *)(v22 - 356);
            *v32 = v27;
            v32[1] = v28;
            v33 = (_QWORD *)(v22 - 372);
            *v33 = v23;
            v33[1] = v24;
          }
          v8 += 532;
          ++v7;
        }
        while ( v7 < *(_DWORD *)v6 );
      }
      *(_DWORD *)(v6 + 92) = 0;
      *(_BYTE *)(v6 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(v5 + 696));
    }
  }
  rglMatrix_frame::transform_to_parent(&v92, (float *)(v5 + 88), (float *)(*(_DWORD *)(v6 + 4) + 532 * *a3 + 132));
  rglMat3::ortogonalize((rglMat3 *)&v92);
  result = 8256;
  v35 = *(_DWORD *)(a1 + 8256);
  if ( v35 >= 0 )
  {
    result = *(_DWORD *)(a1 + 8256);
    if ( *(_BYTE *)(item_kinds + 3120 * v35 + 3016) == 0xA || (result = *(_DWORD *)(a1 + 8264), result >= 0) )
    {
      v36 = *(_DWORD *)(item_kinds + 3120 * v35 + 3024) & 0xFF000;
      if ( v36 == 0x10000 )
        goto LABEL_19;
      v37 = v36 == 0x70000;
      if ( v36 != 0x70000 )
        v37 = v36 == 0x80000;
      if ( !v37 && (*(_DWORD *)(item_kinds + 3120 * result + 3024) & 0xFF000) != 0x10000 )
      {
        v38 = a1 + 220;
        v39 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 16));
        v40 = (float *)(a1 + 220 + 16 * *(_DWORD *)(a1 + 20));
        v41 = (float)(*v40 - *v39) * 50.0;
        v42 = (float)(v40[1] - v39[1]) * 50.0;
        v43 = (float)(v40[2] - v39[2]) * 50.0;
        v44 = sqrtf((float)((float)(v41 * v41) + (float)(v42 * v42)) + (float)(v43 * v43));
        if ( v44 <= 1.0e-10 )
        {
          v47 = 0.0;
          v46 = 1.0;
          v45 = 0.0;
        }
        else
        {
          v45 = v43 * (float)(1.0 / v44);
          v46 = v42 * (float)(1.0 / v44);
          v47 = v41 * (float)(1.0 / v44);
        }
        v106 = __PAIR64__(LODWORD(v46), LODWORD(v47));
        *(float *)&v107 = v45;
        v48 = sqrtf((float)((float)(v47 * v47) + (float)(v46 * v46)) + (float)(v45 * v45));
        if ( v48 <= 1.0e-10 )
        {
          v49 = 0.0;
          v106 = 0x3F80000000000000LL;
        }
        else
        {
          v49 = (float)(1.0 / v48) * v45;
          *(float *)&v106 = (float)(1.0 / v48) * v47;
          *((float *)&v106 + 1) = (float)(1.0 / v48) * v46;
        }
        *(float *)&v107 = v49;
        v108 = 0;
        LODWORD(v109) = 1065353216;
        rglMat3::ortogonalize((rglMat3 *)&v104);
        v50 = 0.064;
        v51 = a4[1];
        v110 = *a4;
        v111 = v51;
        v53 = (int *)(a1 + 8264);
        v52 = *(_DWORD *)(a1 + 8264);
        if ( v52 >= 0 )
          v50 = (float)((float)*(int *)(item_kinds + 3120 * v52 + 3080) * 0.01) * 0.08;
        v54 = 0.08;
        v55 = (float *)(v38 + 16 * *(_DWORD *)(a1 + 16));
        v56 = *(_DWORD *)(24240 * (__int16)v91 + v90 + 40);
        if ( v50 > 0.08 )
          v54 = v50;
        v57 = v56 == 1;
        if ( v56 == 1 )
          v50 = 1.5;
        v58 = (float *)(v38 + 16 * *(_DWORD *)(a1 + 20));
        if ( v57 )
          v54 = v54 * v50;
        v59 = (float)(v58[1] - v55[1]) * 50.0;
        v60 = (float)(*v58 - *v55) * 50.0;
        v61 = (float)(v58[2] - v55[2]) * 50.0;
        v62 = sqrtf((float)((float)(v60 * v60) + (float)(v59 * v59)) + (float)(v61 * v61));
        v63 = 1.0;
        if ( v62 <= 1.0e-10 )
        {
          v65 = 0.0;
          v64 = 0.0;
        }
        else
        {
          v64 = v61 * (float)(1.0 / v62);
          v63 = v59 * (float)(1.0 / v62);
          v65 = v60 * (float)(1.0 / v62);
        }
        if ( *v53 < 0 )
          v66 = 0.8;
        else
          v66 = (float)*(int *)(item_kinds + 3120 * *v53 + 3080) * 0.01;
        *(float *)&v110 = *(float *)&v110 + (float)(v65 * (float)(v54 - v66));
        v67 = v97;
        *((float *)&v110 + 1) = (float)(v63 * (float)(v54 - v66)) + *((float *)&v110 + 1);
        v68 = (float)(v64 * (float)(v54 - v66)) + *(float *)&v111;
        v69 = v94;
        *(float *)&v111 = v68;
        v70 = (float)((float)(*(float *)&v110 - v101) * v92) + (float)((float)(*((float *)&v110 + 1) - v102) * v93);
        v71 = (float)((float)(v95 * *(float *)&v104) + (float)(v96 * *((float *)&v104 + 1)))
            + (float)(v97 * *(float *)&v105);
        v72 = (float)((float)(*(float *)&v110 - v101) * v95) + (float)((float)(*((float *)&v110 + 1) - v102) * v96);
        v73 = v98 * *(float *)&v106;
        v74 = (float)(v98 * *(float *)&v108) + (float)(v99 * *((float *)&v108 + 1));
        v75 = v100;
        v76 = v100 * *(float *)&v105;
        v77 = (float)(v95 * *(float *)&v108) + (float)(v96 * *((float *)&v108 + 1));
        v78 = (float)(v92 * *(float *)&v108) + (float)(v93 * *((float *)&v108 + 1));
        v79 = v99 * *((float *)&v106 + 1);
        v80 = *(float *)&v107;
        v81 = (float)((float)(*(float *)&v110 - v101) * v98) + (float)((float)(*((float *)&v110 + 1) - v102) * v99);
        v82 = v97 * *(float *)&v107;
        v83 = (float)(v92 * *(float *)&v106) + (float)(v93 * *((float *)&v106 + 1));
        v84 = (float)(v98 * *(float *)&v104) + (float)(v99 * *((float *)&v104 + 1));
        v85 = (float)(v95 * *(float *)&v106) + (float)(v96 * *((float *)&v106 + 1));
        v86 = *(float *)&v109;
        v87 = v68 - v103;
        *(float *)(a1 + 44) = (float)((float)(v92 * *(float *)&v104) + (float)(v93 * *((float *)&v104 + 1)))
                            + (float)(v94 * *(float *)&v105);
        *(float *)(a1 + 48) = v71;
        *(float *)(a1 + 52) = v84 + v76;
        *(float *)(a1 + 60) = v83 + (float)(v69 * v80);
        *(float *)(a1 + 64) = v85 + v82;
        *(float *)(a1 + 68) = (float)(v73 + v79) + (float)(v75 * v80);
        *(float *)(a1 + 76) = v78 + (float)(v69 * v86);
        *(float *)(a1 + 80) = v77 + (float)(v67 * v86);
        *(float *)(a1 + 84) = v74 + (float)(v75 * v86);
        *(float *)(a1 + 92) = v70 + (float)(v87 * v69);
        *(float *)(a1 + 96) = v72 + (float)(v87 * v67);
        *(float *)(a1 + 100) = v81 + (float)(v87 * v75);
      }
      else
      {
LABEL_19:
        *(_DWORD *)(a1 + 28) = 1;
      }
      return Missile::update_entity_frame((Missile *)a1);
    }
  }
  return result;
}
