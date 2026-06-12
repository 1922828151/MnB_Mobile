/*
 * func-name: _ZN7Mission16tick_mission_camERf
 * func-address: 0x2e38d8
 * export-type: decompile
 * callers: 0x2d69a0
 * callees: 0x51100, 0x516b8, 0x51de4, 0x6e824, 0x88afc, 0x20aad0
 */

float __fastcall Mission::tick_mission_cam(Mission *this, float *a2, float *a3)
{
  int v6; // r5
  float v7; // s0
  int v8; // r8
  float v9; // s2
  float v10; // s16
  int *v11; // r5
  int v12; // r7
  float v13; // s0
  float v14; // r7
  float v15; // r0
  float v16; // s4
  float v17; // s8
  float v18; // s4
  float v19; // s8
  float v20; // s4
  float v21; // s8
  float v22; // s4
  float v23; // s8
  int v24; // r7
  int v25; // r0
  float *v26; // r0
  float v27; // s4
  float v28; // s8
  float v29; // s6
  float v30; // s12
  float v31; // s10
  float v32; // s14
  float v33; // s2
  float *v34; // r1
  float v35; // s20
  bool v36; // nf
  float v37; // s10
  float v38; // s6
  float v39; // s5
  float *v40; // r10
  float v41; // s3
  float v42; // s14
  float v43; // s4
  float v44; // s8
  float v45; // s11
  float v46; // s6
  float v47; // s10
  float v48; // s5
  float v49; // s14
  float v50; // s7
  float v51; // s3
  float v52; // s2
  float v53; // s8
  float v54; // s4
  _DWORD *v55; // r1
  int v56; // r3
  int v57; // r2
  int v58; // r0
  float v59; // s0
  int v60; // r3
  float v61; // s4
  float v62; // s2
  __int64 v63; // d17
  __int64 v64; // d17
  __int64 v65; // d17
  int v66; // r1
  float *v67; // r0
  float v68; // s4
  float v69; // s6
  float v70; // s2
  float *v71; // r0
  float v72; // s14
  float v73; // s0
  __int64 v74; // d17
  __int64 v75; // d17
  __int64 v76; // d17
  float v77; // s2
  float v78; // s0
  float v79; // s6
  float v80; // s8
  float v81; // s4
  float v82; // s10
  float v83; // s0
  float v84; // s2
  float v85; // r0
  float v86; // s0
  __int64 v87; // d17
  __int64 v88; // d16
  __int64 v89; // d17
  __int64 v90; // d21
  __int64 v91; // d18
  __int64 v92; // d19
  __int64 v93; // d16
  __int64 v94; // d17
  __int64 v95; // d18
  __int64 v96; // d19
  __int64 v97; // d20
  __int64 v98; // d21
  __int64 v99; // d23
  float v100; // s0
  float v101; // s4
  __int64 v102; // d17
  __int64 v103; // d17
  __int64 v104; // d17
  float *v105; // r0
  __int64 v106; // d20
  __int64 v107; // d21
  __int64 v108; // d16
  __int64 v109; // d17
  __int64 v110; // d18
  __int64 v111; // d19
  __int64 v112; // d23
  float *v114; // [sp+8h] [bp-C0h]
  float *v115; // [sp+Ch] [bp-BCh]
  float *v116; // [sp+10h] [bp-B8h]
  float *v117; // [sp+14h] [bp-B4h]
  float *v118; // [sp+18h] [bp-B0h]
  float *v119; // [sp+1Ch] [bp-ACh]
  float *v120; // [sp+20h] [bp-A8h]
  float *v121; // [sp+24h] [bp-A4h]
  _QWORD v122[8]; // [sp+28h] [bp-A0h] BYREF
  __int64 v123; // [sp+68h] [bp-60h]
  __int64 v124; // [sp+70h] [bp-58h]
  float v125; // [sp+7Ch] [bp-4Ch] BYREF
  float v126; // [sp+80h] [bp-48h] BYREF
  int v127; // [sp+84h] [bp-44h] BYREF

  v6 = *((_DWORD *)a2 + 12572);
  if ( v6 < 0 )
  {
    v10 = a2[12575];
    if ( v10 <= 0.0 )
    {
      v61 = -a2[12546];
      v62 = -a2[12545];
      *((float *)this + 8) = -a2[12544];
      *((float *)this + 9) = v62;
      *((float *)this + 10) = v61;
      v63 = *((_QWORD *)a2 + 6275);
      *((_QWORD *)this + 2) = *((_QWORD *)a2 + 6274);
      *((_QWORD *)this + 3) = v63;
      v64 = *((_QWORD *)a2 + 6271);
      *(_QWORD *)this = *((_QWORD *)a2 + 6270);
      *((_QWORD *)this + 1) = v64;
      v65 = *((_QWORD *)a2 + 6277);
      *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6276);
      *((_QWORD *)this + 7) = v65;
      *a3 = a2[12573];
    }
    else
    {
      v11 = (int *)(a2 + 12582);
      v12 = *((_DWORD *)a2 + 12582);
      v13 = (float)((float)(rgl_cur_msec[*((_DWORD *)a2 + 12576)] - *((_QWORD *)a2 + 6289)) / 100000.0) / v10;
      if ( v12 >= 1 )
      {
        v14 = atanf((float)(v13 + -0.5) * (float)((float)v12 * 3.1416));
        v15 = atanf((float)((float)*v11 * 3.1416) * 0.5);
        v13 = (float)(v14 / (float)(v15 + v15)) + 0.5;
      }
      if ( v13 >= 1.0 )
      {
        v93 = *((_QWORD *)a2 + 6278);
        v94 = *((_QWORD *)a2 + 6279);
        v95 = *((_QWORD *)a2 + 6280);
        v96 = *((_QWORD *)a2 + 6281);
        v97 = *((_QWORD *)a2 + 6282);
        v98 = *((_QWORD *)a2 + 6283);
        v99 = *((_QWORD *)a2 + 6285);
        *((_QWORD *)a2 + 6276) = *((_QWORD *)a2 + 6284);
        *((_QWORD *)a2 + 6277) = v99;
        *((_QWORD *)a2 + 6274) = v97;
        *((_QWORD *)a2 + 6275) = v98;
        *((_QWORD *)a2 + 6272) = v95;
        *((_QWORD *)a2 + 6273) = v96;
        *((_QWORD *)a2 + 6270) = v93;
        *((_QWORD *)a2 + 6271) = v94;
        a2[12573] = a2[12574];
        v100 = -a2[12546];
        v101 = -a2[12545];
        *((float *)this + 8) = -a2[12544];
        *((float *)this + 9) = v101;
        *((float *)this + 10) = v100;
        v102 = *((_QWORD *)a2 + 6275);
        *((_QWORD *)this + 2) = *((_QWORD *)a2 + 6274);
        *((_QWORD *)this + 3) = v102;
        v103 = *((_QWORD *)a2 + 6271);
        *(_QWORD *)this = *((_QWORD *)a2 + 6270);
        *((_QWORD *)this + 1) = v103;
        v104 = *((_QWORD *)a2 + 6277);
        *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6276);
        *((_QWORD *)this + 7) = v104;
        *a3 = a2[12574];
        a2[12575] = 0.0;
      }
      else
      {
        v16 = (float)(v13 * a2[12569]) + (float)((float)(1.0 - v13) * a2[12553]);
        v17 = (float)(v13 * a2[12570]) + (float)((float)(1.0 - v13) * a2[12554]);
        *((float *)this + 12) = (float)(v13 * a2[12568]) + (float)((float)(1.0 - v13) * a2[12552]);
        *((float *)this + 13) = v16;
        *((float *)this + 14) = v17;
        v18 = -(float)((float)(v13 * a2[12561]) + (float)((float)(1.0 - v13) * a2[12545]));
        v19 = -(float)((float)(v13 * a2[12562]) + (float)((float)(1.0 - v13) * a2[12546]));
        *((float *)this + 8) = -(float)((float)(v13 * a2[12560]) + (float)((float)(1.0 - v13) * a2[12544]));
        *((float *)this + 9) = v18;
        *((float *)this + 10) = v19;
        v20 = (float)(v13 * a2[12565]) + (float)((float)(1.0 - v13) * a2[12549]);
        v21 = (float)(v13 * a2[12566]) + (float)((float)(1.0 - v13) * a2[12550]);
        *((float *)this + 4) = (float)(v13 * a2[12564]) + (float)((float)(1.0 - v13) * a2[12548]);
        *((float *)this + 5) = v20;
        *((float *)this + 6) = v21;
        v22 = (float)(v13 * a2[12557]) + (float)((float)(1.0 - v13) * a2[12541]);
        v23 = (float)(v13 * a2[12558]) + (float)((float)(1.0 - v13) * a2[12542]);
        *(float *)this = (float)(v13 * a2[12556]) + (float)((float)(1.0 - v13) * a2[12540]);
        *((float *)this + 1) = v22;
        *((float *)this + 2) = v23;
        *a3 = (float)(v13 * a2[12574]) + (float)((float)(1.0 - v13) * a2[12573]);
      }
    }
  }
  else
  {
    v7 = (float)(rgl_cur_msec[*((_DWORD *)a2 + 12576)] - *((_QWORD *)a2 + 6289)) / 100000.0;
    v8 = *(_DWORD *)(actions + 308 * v6 + 144);
    v9 = *(float *)(v8 + 24);
    if ( v7 <= v9 )
    {
      v24 = 0;
      v126 = 0.0;
      v25 = *(_DWORD *)(*(_DWORD *)(v8 + 28) + 160);
      v125 = (float)*(int *)(v8 + 32) + (float)((float)((float)(*(_DWORD *)(v8 + 36) - *(_DWORD *)(v8 + 32)) * v7) / v9);
      rglIpo<rglQuaternion>::get_interval_key(v25, &v127, &v126, &v125);
      v26 = (float *)(**(_DWORD **)(*(_DWORD *)(v8 + 28) + 160) + 16 * v127);
      v27 = v26[1];
      v28 = v26[5];
      v29 = v26[2];
      v30 = v26[6];
      v31 = v26[3];
      v32 = v26[7];
      v33 = v26[4];
      v34 = &flt_2E412C;
      v35 = v126;
      v118 = a2 + 12550;
      v117 = a2 + 12549;
      v119 = a2 + 12548;
      v116 = a2 + 12546;
      v115 = a2 + 12545;
      v114 = a2 + 12544;
      v36 = (float)((float)((float)((float)(v27 * v28) + (float)(v29 * v30)) + (float)(v31 * v32)) + (float)(*v26 * v33)) < 0.0;
      v37 = v31 * (float)(1.0 - v126);
      v38 = v29 * (float)(1.0 - v126);
      v39 = v27 * (float)(1.0 - v126);
      if ( v36 )
        v34 = &flt_2E4130;
      v40 = a2 + 12542;
      v41 = v126 * *v34;
      v121 = a2 + 12541;
      v42 = v37 + (float)(v32 * v41);
      v43 = v38 + (float)(v30 * v41);
      v44 = v39 + (float)(v28 * v41);
      v45 = (float)(*v26 * (float)(1.0 - v126)) + (float)(v33 * v41);
      v46 = v42 + v42;
      v47 = v43 + v43;
      v48 = v42 * (float)(v42 + v42);
      v49 = v43 * (float)(v43 + v43);
      v50 = v44 * (float)(v44 + v44);
      v51 = v44 * (float)(v43 + v43);
      v52 = v44 * v46;
      v53 = v45 * (float)(v44 + v44);
      v54 = v43 * v46;
      a2[12540] = 1.0 - (float)(v49 + v48);
      a2[12541] = v51 + (float)(v45 * v46);
      a2[12542] = v52 - (float)(v45 * v47);
      a2[12544] = v51 - (float)(v45 * v46);
      a2[12545] = 1.0 - (float)(v50 + v48);
      a2[12546] = v54 + v53;
      a2[12548] = v52 + (float)(v45 * v47);
      a2[12549] = v54 - v53;
      a2[12550] = 1.0 - (float)(v50 + v49);
      v55 = *(_DWORD **)(v8 + 28);
      v56 = v55[46];
      if ( v56 <= 0 )
      {
        v24 = -1;
        v58 = -1;
        v127 = -1;
      }
      else
      {
        v57 = v55[45];
        v58 = v56 - 1;
        v59 = (float)*(int *)(v8 + 32)
            + (float)((float)((float)(*(_DWORD *)(v8 + 36) - *(_DWORD *)(v8 + 32))
                            * (float)((float)(rgl_cur_msec[*((_DWORD *)a2 + 12576)] - *((_QWORD *)a2 + 6289)) / 100000.0))
                    / *(float *)(v8 + 24));
        if ( v56 - 2 >= 1 )
        {
          do
          {
            v60 = v58 + v24;
            if ( v59 < (float)*(int *)(v57 + 4 * ((v58 + v24) >> 1)) )
              v58 = v60 >> 1;
            else
              v24 = v60 >> 1;
          }
          while ( v24 < v58 - 1 );
        }
        v127 = v24;
        v35 = (float)(v59 - (float)*(int *)(v57 + 4 * v24))
            / (float)(*(_DWORD *)(v57 + 4 * v58) - *(_DWORD *)(v57 + 4 * v24));
        v126 = v35;
      }
      v66 = v55[44];
      v67 = (float *)(v66 + 16 * v58);
      v68 = *v67;
      v69 = v67[2];
      v70 = v67[1];
      v71 = (float *)(v66 + 16 * v24);
      v72 = (float)(1.0 - v35) * v71[2];
      v73 = (float)(1.0 - v35) * v71[1];
      a2[12552] = (float)(v68 * v35) + (float)((float)(1.0 - v35) * *v71);
      a2[12554] = (float)(v35 * v69) + v72;
      a2[12553] = (float)(v35 * v70) + v73;
      v74 = *((_QWORD *)a2 + 6275);
      v123 = *((_QWORD *)a2 + 6274);
      v124 = v74;
      v75 = *((_QWORD *)a2 + 6273);
      *((_QWORD *)a2 + 6274) = *(_QWORD *)v114;
      *((_QWORD *)a2 + 6275) = v75;
      v76 = v124;
      *(_QWORD *)v114 = v123;
      *((_QWORD *)a2 + 6273) = v76;
      v77 = *v118;
      v78 = *v117;
      v79 = *v116;
      v80 = *v115;
      v81 = (float)(*v115 * *v118) - (float)(*v116 * *v117);
      v120 = a2 + 12540;
      a2[12540] = v81;
      v82 = v78 * *v114;
      v83 = (float)(v79 * *v119) - (float)(v77 * *v114);
      v84 = v82 - (float)(v80 * *v119);
      *v121 = v83;
      *v40 = v84;
      v85 = sqrtf((float)(v84 * v84) + (float)((float)(v81 * v81) + (float)(v83 * v83)));
      if ( v85 <= 1.0e-10 )
      {
        v86 = 0.0;
        *v120 = 0.0;
        *v121 = 1.0;
      }
      else
      {
        *v120 = (float)(1.0 / v85) * *v120;
        *v121 = (float)(1.0 / v85) * *v121;
        v86 = (float)(1.0 / v85) * *v40;
      }
      *v40 = v86;
      v87 = *((_QWORD *)a2 + 6277);
      *((_QWORD *)this + 6) = *((_QWORD *)a2 + 6276);
      *((_QWORD *)this + 7) = v87;
      v88 = *((_QWORD *)a2 + 6272);
      v89 = *((_QWORD *)a2 + 6273);
      v90 = *((_QWORD *)a2 + 6275);
      v91 = *(_QWORD *)v120;
      v92 = *((_QWORD *)a2 + 6271);
      *((_QWORD *)this + 4) = *((_QWORD *)a2 + 6274);
      *((_QWORD *)this + 5) = v90;
      *((_QWORD *)this + 2) = v88;
      *((_QWORD *)this + 3) = v89;
      *(_QWORD *)this = v91;
      *((_QWORD *)this + 1) = v92;
    }
    else
    {
      a2[12539] = 0.0;
    }
  }
  if ( *((int *)a2 + 12580) >= 0 )
  {
    v105 = *(float **)(24240 * ((_DWORD)a2[12580] & 0xF)
                     + *(_DWORD *)(*((_DWORD *)a2 + 6) + ((*((_DWORD *)a2 + 12580) >> 2) & 0x3FFFFFFC))
                     + 1272);
    if ( *((_DWORD *)a2 + 12581) )
    {
      rglMatrix_frame::transform_to_parent((float *)v122, v105 + 22, (float *)this);
      v106 = v122[0];
      v107 = v122[1];
      v108 = v122[4];
      v109 = v122[5];
      v110 = v122[2];
      v111 = v122[3];
      v112 = v122[7];
      *((_QWORD *)this + 6) = v122[6];
      *((_QWORD *)this + 7) = v112;
      *((_QWORD *)this + 4) = v108;
      *((_QWORD *)this + 5) = v109;
      *((_QWORD *)this + 2) = v110;
      *((_QWORD *)this + 3) = v111;
      *(_QWORD *)this = v106;
      *((_QWORD *)this + 1) = v107;
    }
    else
    {
      *((float *)this + 12) = v105[34] + *((float *)this + 12);
      *((float *)this + 13) = v105[35] + *((float *)this + 13);
      *((float *)this + 14) = v105[36] + *((float *)this + 14);
    }
  }
  return rglMat3::ortogonalize(this);
}
