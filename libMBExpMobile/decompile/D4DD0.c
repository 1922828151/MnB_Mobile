/*
 * func-name: _ZN7Missile15stick_to_shieldERKi
 * func-address: 0xd4dd0
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x516b8, 0x58d1c, 0x6e824, 0x88afc, 0xd2aec, 0xd3c24, 0x2086e0
 */

int __fastcall Missile::stick_to_shield(Missile *this, const int *a2)
{
  int v3; // r10
  int v4; // r5
  Agent *v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r3
  int v9; // r3
  bool v10; // zf
  int v12; // r6
  int v13; // r5
  int v14; // r4
  int v15; // r0
  int v16; // r1
  _QWORD *v17; // r0
  __int64 v18; // d16
  __int64 v19; // d17
  __int64 v20; // d18
  __int64 v21; // d19
  __int64 v22; // d20
  __int64 v23; // d21
  __int64 v24; // d23
  _QWORD *v25; // r1
  _QWORD *v26; // r1
  _QWORD *v27; // r1
  int v28; // r9
  __int64 v29; // d16
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  unsigned __int64 v33; // d20
  unsigned __int64 v34; // d21
  __int64 v35; // d23
  _QWORD *v36; // r0
  _QWORD *v37; // r0
  unsigned __int64 *v38; // r0
  _QWORD *v39; // r0
  __int64 v40; // d17
  float *v41; // r2
  float *v42; // r0
  float v43; // s17
  float v44; // s19
  float v45; // s28
  float v46; // s21
  float v47; // s24
  float v48; // s16
  float v49; // s20
  float v50; // s22
  float v51; // s18
  float v52; // s30
  float v53; // s27
  float v54; // s26
  float v55; // r0
  float v56; // s2
  float v57; // s0
  float v58; // s4
  float v59; // s0
  __int64 v60; // kr00_8
  float v61; // s16
  float v62; // s25
  float v63; // s29
  float v64; // s31
  __int64 v65; // kr08_8
  float v66; // s24
  float v67; // s4
  float v68; // s30
  float v69; // s28
  float v70; // r0
  float v71; // s4
  float v72; // s18
  float v73; // s28
  float v74; // s0
  float v75; // s6
  float v76; // s5
  float v77; // s10
  float v78; // s1
  float v79; // s25
  float v80; // s17
  float v81; // s21
  float v82; // s30
  float v83; // s19
  float v84; // s26
  float v85; // s24
  float v86; // s23
  float v87; // s27
  unsigned int v88; // r0
  unsigned int v89; // r2
  float v90; // s2
  float v91; // s0
  float v92; // s4
  float v93; // s5
  float v94; // s3
  float v95; // s14
  int v96; // r0
  float v97; // s1
  float v98; // s12
  float v99; // s8
  float v100; // s6
  float v101; // s10
  float v102; // s9
  float v103; // s13
  float v104; // [sp+8h] [bp-168h]
  float v105; // [sp+Ch] [bp-164h]
  float v106; // [sp+10h] [bp-160h]
  float v107; // [sp+14h] [bp-15Ch]
  float v108; // [sp+18h] [bp-158h]
  float v109; // [sp+1Ch] [bp-154h]
  Agent *v110; // [sp+20h] [bp-150h]
  float v111; // [sp+24h] [bp-14Ch]
  float v112; // [sp+28h] [bp-148h]
  int v113; // [sp+2Ch] [bp-144h]
  float v114; // [sp+2Ch] [bp-144h]
  float v115; // [sp+30h] [bp-140h] BYREF
  float v116; // [sp+34h] [bp-13Ch]
  float v117; // [sp+38h] [bp-138h]
  float v118; // [sp+40h] [bp-130h]
  float v119; // [sp+44h] [bp-12Ch]
  float v120; // [sp+48h] [bp-128h]
  float v121; // [sp+50h] [bp-120h]
  float v122; // [sp+54h] [bp-11Ch]
  float v123; // [sp+58h] [bp-118h]
  float v124; // [sp+60h] [bp-110h]
  float v125; // [sp+64h] [bp-10Ch]
  float v126; // [sp+68h] [bp-108h]
  int v127; // [sp+74h] [bp-FCh] BYREF
  int v128; // [sp+78h] [bp-F8h] BYREF
  int v129; // [sp+7Ch] [bp-F4h] BYREF
  float v130[17]; // [sp+80h] [bp-F0h] BYREF
  int v131; // [sp+C4h] [bp-ACh] BYREF
  __int64 v132; // [sp+C8h] [bp-A8h] BYREF
  __int64 v133; // [sp+D0h] [bp-A0h]
  unsigned __int64 v134; // [sp+D8h] [bp-98h]
  unsigned __int64 v135; // [sp+E0h] [bp-90h]
  __int64 v136; // [sp+E8h] [bp-88h]
  __int64 v137; // [sp+F0h] [bp-80h]
  __int64 v138; // [sp+F8h] [bp-78h]
  __int64 v139; // [sp+100h] [bp-70h]

  *((_DWORD *)this + 7) = 5;
  *((_DWORD *)this + 9) = *a2;
  *((_DWORD *)this + 10) = 12;
  v3 = *a2 & 0xF;
  v4 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC));
  v5 = (Agent *)(24240 * (*a2 & 0xF) + v4);
  v131 = 1;
  if ( Agent::get_wielded_item(v5, &v131) >= 0 && (v6 = *((_DWORD *)v5 + 318)) != 0 )
  {
    v110 = v5;
    v7 = *((_DWORD *)this + 2064);
    if ( v7 < 0 )
      goto LABEL_11;
    v8 = item_kinds + 3120 * v7;
    if ( *(_BYTE *)(v8 + 3016) != 0xA )
    {
      v7 = *((_DWORD *)this + 2066);
      if ( v7 < 0 )
        goto LABEL_11;
    }
    v9 = *(_DWORD *)(v8 + 3024) & 0xFF000;
    if ( v9 == 0x10000 )
      goto LABEL_11;
    v10 = v9 == 0x70000;
    if ( v9 != 0x70000 )
      v10 = v9 == 0x80000;
    if ( !v10 && (*(_DWORD *)(item_kinds + 3120 * v7 + 3024) & 0xFF000) != 0x10000 )
    {
      v12 = *(_DWORD *)(v6 + 696);
      if ( !*(_BYTE *)(v12 + 88) )
      {
        if ( *(_DWORD *)(v12 + 112) )
        {
          v113 = v4;
          if ( *(int *)v12 >= 1 )
          {
            v13 = 0;
            v14 = 504;
            do
            {
              v15 = *(_DWORD *)(v12 + 4);
              v16 = *(_DWORD *)(v15 + v14);
              if ( v16 == -1 )
              {
                v17 = (_QWORD *)(v15 + v14);
                v18 = *(_QWORD *)((char *)v17 - 404);
                v19 = *(_QWORD *)((char *)v17 - 396);
                v20 = *(_QWORD *)((char *)v17 - 420);
                v21 = *(_QWORD *)((char *)v17 - 412);
                v22 = *(_QWORD *)((char *)v17 - 436);
                v23 = *(_QWORD *)((char *)v17 - 428);
                v24 = *(_QWORD *)((char *)v17 - 380);
                v25 = (_QWORD *)((char *)v17 - 324);
                *v25 = *(_QWORD *)((char *)v17 - 388);
                v25[1] = v24;
                v26 = (_QWORD *)((char *)v17 - 340);
                *v26 = v18;
                v26[1] = v19;
                v27 = (_QWORD *)((char *)v17 - 356);
                v17 = (_QWORD *)((char *)v17 - 372);
                *v27 = v20;
                v27[1] = v21;
                *v17 = v22;
                v17[1] = v23;
              }
              else
              {
                v28 = v15 + v14;
                rglMatrix_frame::transform_to_parent(
                  (float *)&v132,
                  (float *)(v15 + 532 * v16 + 132),
                  (float *)(v15 + v14 - 436));
                v29 = v132;
                v30 = v133;
                v31 = v136;
                v32 = v137;
                v33 = v134;
                v34 = v135;
                v35 = v139;
                v36 = (_QWORD *)(v28 - 324);
                *v36 = v138;
                v36[1] = v35;
                v37 = (_QWORD *)(v28 - 340);
                *v37 = v31;
                v37[1] = v32;
                v38 = (unsigned __int64 *)(v28 - 356);
                *v38 = v33;
                v38[1] = v34;
                v39 = (_QWORD *)(v28 - 372);
                *v39 = v29;
                v39[1] = v30;
              }
              v14 += 532;
              ++v13;
            }
            while ( v13 < *(_DWORD *)v12 );
          }
          v4 = v113;
          *(_DWORD *)(v12 + 92) = 0;
          *(_BYTE *)(v12 + 88) = 1;
        }
        else
        {
          rglSkeleton::setup_frames_dynamic((rglSkeleton *)v12);
        }
      }
      rglMatrix_frame::transform_to_parent(
        v130,
        (float *)(24240 * (__int16)v3 + v4 + 196),
        (float *)(*(_DWORD *)(v12 + 4) + 6516));
      v40 = *(_QWORD *)((char *)this + 148);
      v138 = *(_QWORD *)((char *)this + 140);
      v139 = v40;
      v108 = v130[10];
      v41 = (float *)((char *)this + 16 * *((_DWORD *)this + 4) + 220);
      v42 = (float *)((char *)this + 16 * *((_DWORD *)this + 5) + 220);
      v43 = v130[0];
      v104 = v130[9];
      v105 = v130[8];
      v44 = v130[1];
      v45 = v130[2];
      v46 = v130[4];
      v47 = (float)(v42[1] - v41[1]) * 50.0;
      v48 = v130[14];
      v49 = v130[13];
      v50 = (float)(*v42 - *v41) * 50.0;
      v51 = v130[12];
      v52 = v130[6];
      v53 = v130[5];
      v54 = (float)(v42[2] - v41[2]) * 50.0;
      v55 = sqrtf((float)((float)(v50 * v50) + (float)(v47 * v47)) + (float)(v54 * v54));
      if ( v55 <= 1.0e-10 )
      {
        v58 = 0.0;
        v57 = 1.0;
        v112 = v55;
        v114 = 1.0;
        v56 = 0.0;
      }
      else
      {
        v112 = v55;
        v114 = 1.0;
        v56 = v54 * (float)(1.0 / v55);
        v57 = v47 * (float)(1.0 / v55);
        v58 = v50 * (float)(1.0 / v55);
      }
      v134 = __PAIR64__(LODWORD(v57), LODWORD(v58));
      *(float *)&v135 = v56;
      v136 = 0;
      LODWORD(v137) = 1065353216;
      rglMat3::ortogonalize((rglMat3 *)&v132);
      v107 = v52;
      v109 = v45;
      v59 = *(float *)&v139 - v48;
      v106 = v43;
      v60 = v132;
      v61 = *(float *)&v133;
      v62 = *(float *)&v134;
      v63 = *(float *)&v137;
      v64 = *(float *)&v135;
      v111 = 0.0;
      v65 = v136;
      v66 = *((float *)&v134 + 1);
      v67 = (float)((float)(v46 * (float)(*(float *)&v138 - v51)) + (float)(v53 * (float)(*((float *)&v138 + 1) - v49)))
          + (float)(v52 * v59);
      v68 = (float)((float)(v43 * (float)(*(float *)&v138 - v51)) + (float)(v44 * (float)(*((float *)&v138 + 1) - v49)))
          + (float)(v45 * v59);
      v69 = v67 + -0.23;
      v70 = sqrtf((float)((float)(v68 * v68) + (float)(v69 * v69)) + 0.0);
      v71 = 0.0;
      v72 = v70;
      if ( v70 > 1.0e-10 )
      {
        v71 = (float)(1.0 / v70) * 0.0;
        v114 = v69 * (float)(1.0 / v70);
        v111 = v68 * (float)(1.0 / v70);
      }
      v129 = 1;
      v73 = v71;
      if ( Agent::get_wielded_item(v110, &v129) >= 0 )
      {
        v128 = 1;
        if ( *(int *)(24240 * (__int16)v3 + v4 + 8 * Agent::get_wielded_item(v110, &v128) + 1124) >= 0 )
        {
          v127 = 1;
          Agent::get_wielded_item(v110, &v127);
        }
      }
      v74 = (float)(v46 * *(float *)&v60) + (float)(v53 * *((float *)&v60 + 1));
      v75 = (float)(v46 * v62) + (float)(v53 * v66);
      v76 = (float)(v46 * *(float *)&v65) + (float)(v53 * *((float *)&v65 + 1));
      v77 = (float)(v105 * v62) + (float)(v104 * v66);
      v78 = (float)(v43 * *(float *)&v60) + (float)(v44 * *((float *)&v60 + 1));
      v79 = (float)((float)(v43 * v62) + (float)(v44 * v66)) + (float)(v109 * v64);
      v80 = v77 + (float)(v108 * v64);
      v81 = v75 + (float)(v107 * v64);
      v82 = (float)((float)(v106 * *(float *)&v65) + (float)(v44 * *((float *)&v65 + 1))) + (float)(v109 * v63);
      v83 = (float)((float)(v105 * *(float *)&v60) + (float)(v104 * *((float *)&v60 + 1))) + (float)(v108 * v61);
      v84 = v76 + (float)(v107 * v63);
      v85 = (float)((float)(v105 * *(float *)&v65) + (float)(v104 * *((float *)&v65 + 1))) + (float)(v108 * v63);
      v86 = v74 + (float)(v107 * v61);
      v87 = v78 + (float)(v109 * v61);
      if ( v72 >= 0.0 )
      {
        if ( v72 > 0.18 )
          v72 = 0.18;
      }
      else
      {
        v72 = 0.0;
      }
      Missile::get_missile_rotation_frame((Missile *)&v115, (int)this);
      v88 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      v89 = (unsigned int)&loc_269EC0 + v88 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v90 = (float)((float)(v86 * v121) + (float)(v81 * v122)) + (float)(v84 * v123);
      v91 = (float)((float)(v83 * v121) + (float)(v80 * v122)) + (float)(v85 * v123);
      v92 = (float)((float)(v87 * v121) + (float)(v79 * v122)) + (float)(v82 * v123);
      v93 = (float)((float)((float)(v111 * v72) + 0.0)
                  + (float)((float)((float)(v87 * v124) + (float)(v79 * v125)) + (float)(v82 * v126)))
          + (float)((float)((float)((float)((HIWORD(v88) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 0.02);
      v94 = (float)((float)((float)(v114 * v72) + 0.23)
                  + (float)((float)((float)(v86 * v124) + (float)(v81 * v125)) + (float)(v84 * v126)))
          + (float)((float)((float)((float)((HIWORD(v89) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5) * 0.02);
      v95 = (float)((float)(v83 * v115) + (float)(v80 * v116)) + (float)(v85 * v117);
      vc_rand_seed = v89;
      v96 = *((_DWORD *)this + 2066);
      v97 = (float)((float)(v86 * v115) + (float)(v81 * v116)) + (float)(v84 * v117);
      v98 = (float)((float)(v73 * v72) + 0.0)
          + (float)((float)((float)(v83 * v124) + (float)(v80 * v125)) + (float)(v85 * v126));
      v99 = (float)((float)(v86 * v118) + (float)(v81 * v119)) + (float)(v84 * v120);
      v100 = (float)((float)(v83 * v118) + (float)(v80 * v119)) + (float)(v85 * v120);
      v101 = (float)((float)(v87 * v118) + (float)(v79 * v119)) + (float)(v82 * v120);
      if ( v96 < 0 )
        v102 = 0.75;
      else
        v102 = (float)((float)*(int *)(item_kinds + 3120 * v96 + 3080) * 0.01) + -0.05;
      vc_rand_seed = (int)&loc_269EC0 + v89 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      *((float *)this + 11) = (float)((float)(v87 * v115) + (float)(v79 * v116)) + (float)(v82 * v117);
      *((float *)this + 12) = v97;
      *((float *)this + 13) = v95;
      *((float *)this + 15) = v101;
      *((float *)this + 16) = v99;
      *((float *)this + 17) = v100;
      *((float *)this + 19) = v92;
      *((float *)this + 20) = v90;
      *((float *)this + 21) = v91;
      v103 = v102
           - (float)((float)(v112 * 0.0005)
                   + (float)((float)((float)(((((unsigned int)&loc_269EC0
                                              + v89 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                              + 3) >> 16)
                                            & 0x7FFF)
                                           % 0x3DC9)
                                   / 15817.0)
                           * 0.01));
      *((float *)this + 23) = v93 - (float)(v101 * v103);
      *((float *)this + 24) = v94 - (float)(v99 * v103);
      *((float *)this + 25) = v98 - (float)(v100 * v103);
      rglMat3::ortogonalize((Missile *)((char *)this + 44));
    }
    else
    {
LABEL_11:
      *((_DWORD *)this + 7) = 1;
    }
  }
  else
  {
    *((_DWORD *)this + 7) = 1;
  }
  return Missile::update_entity_frame(this);
}
