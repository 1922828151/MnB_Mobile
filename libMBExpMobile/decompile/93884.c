/*
 * func-name: _ZN5Agent18do_dynamics_finishEfR7rglVec3RKS0_ffbbbS3_
 * func-address: 0x93884
 * export-type: decompile
 * callers: 0x90dd8
 * callees: 0x50ec0, 0x5113c, 0x512bc, 0x516b8, 0x51b44, 0x51de4, 0x57fc0, 0x6d310, 0x6dc38, 0x6ef8c, 0x753c8, 0xa12c4, 0xa910c, 0x141060, 0x14c598, 0x221ad4
 */

int __fastcall Agent::do_dynamics_finish(
        int a1,
        float a2,
        float *a3,
        float *a4,
        float a5,
        float a6,
        int a7,
        int a8,
        int a9,
        float *a10)
{
  int v13; // r8
  float *first_quad_part_for_ground; // r6
  float v15; // s2
  float v16; // s4
  __int64 v17; // d17
  float v18; // s0
  float v19; // s2
  int v20; // r0
  int v21; // r8
  float v22; // s24
  float v23; // s0
  float v24; // s22
  float v25; // s26
  float v26; // s28
  float v27; // s30
  float v28; // r0
  float v29; // s2
  float v30; // s0
  float v31; // s4
  float v32; // s17
  float v33; // s24
  float v34; // s28
  float v35; // s26
  float v36; // r0
  float v37; // s22
  float v38; // s26
  float v39; // s24
  float v40; // s28
  float v41; // s6
  float v42; // s2
  float v43; // s4
  float v44; // s0
  _QWORD *v45; // r7
  float v46; // s26
  float v47; // s28
  float v48; // s30
  float v49; // r0
  float v50; // s2
  float v51; // s0
  float v52; // s4
  float v53; // s26
  float v54; // s28
  float v55; // r0
  float v56; // s0
  float v57; // s2
  float v58; // s4
  float *v59; // r0
  float v60; // s6
  int *v61; // r1
  int *v62; // r2
  int v63; // r1
  int v64; // r12
  float v65; // s12
  float v66; // s14
  float v67; // s8
  float v68; // s2
  float v69; // s10
  float v70; // s8
  __int64 v71; // d17
  int v72; // r0
  __int64 v73; // d17
  int v74; // r0
  bool v75; // cc
  float v76; // s6
  float v77; // s2
  float v78; // s4
  float v79; // s0
  __int64 v80; // d17
  float v81; // s0
  int v82; // r0
  int v83; // r1
  bool v84; // cc
  int v85; // r1
  unsigned int v86; // r0
  __int64 v87; // d17
  int v88; // r0
  bool v89; // cc
  int v90; // s2
  float v91; // s26
  float v92; // s22
  float v93; // s24
  float v94; // s0
  float v95; // s4
  float v96; // s6
  float v97; // s2
  bool v98; // zf
  float v99; // s4
  float v100; // s6
  float v101; // s0
  _BOOL4 v102; // r0
  float v103; // s0
  float v104; // s2
  float v105; // s4
  int v106; // r0
  float v107; // s0
  float v108; // r8
  float v109; // r0
  float v110; // s0
  float v111; // s2
  float v112; // s0
  __int64 v113; // d17
  bool v116; // [sp+13h] [bp-359h] BYREF
  int v117; // [sp+14h] [bp-358h] BYREF
  int v118; // [sp+18h] [bp-354h] BYREF
  int v119; // [sp+1Ch] [bp-350h] BYREF
  bool v120; // [sp+23h] [bp-349h] BYREF
  int v121; // [sp+24h] [bp-348h] BYREF
  _BYTE v122[132]; // [sp+28h] [bp-344h] BYREF
  float v123; // [sp+ACh] [bp-2C0h] BYREF
  int v124; // [sp+B0h] [bp-2BCh] BYREF
  int v125; // [sp+B4h] [bp-2B8h] BYREF
  bool v126; // [sp+BBh] [bp-2B1h] BYREF
  int v127; // [sp+BCh] [bp-2B0h] BYREF
  int v128; // [sp+C0h] [bp-2ACh] BYREF
  int v129; // [sp+C4h] [bp-2A8h] BYREF
  bool v130; // [sp+CBh] [bp-2A1h] BYREF
  int v131; // [sp+CCh] [bp-2A0h] BYREF
  int v132; // [sp+D0h] [bp-29Ch] BYREF
  int v133; // [sp+D4h] [bp-298h] BYREF
  int v134; // [sp+D8h] [bp-294h] BYREF
  int v135; // [sp+DCh] [bp-290h] BYREF
  int v136; // [sp+E0h] [bp-28Ch] BYREF
  int v137; // [sp+E4h] [bp-288h] BYREF
  bool v138; // [sp+EBh] [bp-281h] BYREF
  int v139; // [sp+ECh] [bp-280h] BYREF
  int v140; // [sp+F0h] [bp-27Ch] BYREF
  int v141; // [sp+F4h] [bp-278h] BYREF
  bool v142; // [sp+FBh] [bp-271h] BYREF
  int v143; // [sp+FCh] [bp-270h] BYREF
  int v144; // [sp+100h] [bp-26Ch] BYREF
  unsigned int v145; // [sp+104h] [bp-268h] BYREF
  _BYTE v146[552]; // [sp+108h] [bp-264h] BYREF
  int v147; // [sp+330h] [bp-3Ch] BYREF
  int v148; // [sp+334h] [bp-38h] BYREF
  int v149; // [sp+338h] [bp-34h] BYREF
  float v150; // [sp+33Ch] [bp-30h] BYREF
  float v151[4]; // [sp+340h] [bp-2Ch] BYREF
  int v152; // [sp+350h] [bp-1Ch] BYREF
  float v153; // [sp+354h] [bp-18h] BYREF
  float v154[5]; // [sp+358h] [bp-14h] BYREF
  float *v155; // [sp+36Ch] [bp+0h] BYREF
  float v156[19]; // [sp+370h] [bp+4h] BYREF

  v13 = 0;
  v155 = 0;
  do
  {
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, a3, v156, &v155);
    first_quad_part_for_ground = v155;
    if ( !v155 )
    {
      v15 = *(float *)(a1 + 68) + (float)((float)(a3[1] - *(float *)(a1 + 68)) * 0.95);
      v16 = *(float *)(a1 + 72) + (float)((float)(a3[2] - *(float *)(a1 + 72)) * 0.95);
      *a3 = *(float *)(a1 + 64) + (float)((float)(*a3 - *(float *)(a1 + 64)) * 0.95);
      a3[1] = v15;
      a3[2] = v16;
    }
    if ( v13 >= 30 )
    {
      if ( first_quad_part_for_ground )
        break;
      first_quad_part_for_ground = *(float **)(a1 + 804);
      v155 = first_quad_part_for_ground;
      if ( !first_quad_part_for_ground )
      {
        first_quad_part_for_ground = rglScene::get_first_quad_part_for_ground(*(rglScene **)cur_mission);
        v155 = first_quad_part_for_ground;
      }
      v17 = *(_QWORD *)(first_quad_part_for_ground + 19);
      *(_QWORD *)a3 = *(_QWORD *)(first_quad_part_for_ground + 17);
      *((_QWORD *)a3 + 1) = v17;
      v156[0] = a3[2];
      if ( v156[0] < 10.0 )
        a3[2] = 10.0;
    }
    ++v13;
  }
  while ( !first_quad_part_for_ground );
  if ( first_quad_part_for_ground[51] < 0.1 )
  {
    v18 = first_quad_part_for_ground[23];
    if ( first_quad_part_for_ground[19] > v18 )
      v18 = first_quad_part_for_ground[19];
    if ( *((_DWORD *)first_quad_part_for_ground + 69) == 4 )
    {
      v19 = first_quad_part_for_ground[31];
      if ( first_quad_part_for_ground[27] > v19 )
        v19 = first_quad_part_for_ground[27];
    }
    else
    {
      v19 = first_quad_part_for_ground[27];
    }
    if ( v18 > v19 )
      v19 = v18;
    if ( v156[0] < v19 )
      v19 = v156[0];
    v156[0] = v19;
  }
  v20 = *(_DWORD *)(a1 + 292);
  v21 = a7;
  if ( (v20 & 1) != 0 )
  {
    v22 = v156[0];
    v23 = *(float *)(a1 + 72);
    v24 = v23 - v156[0];
    if ( (float)(v23 - v156[0]) > 0.0 )
    {
      v25 = *a3 - *(float *)(a1 + 64);
      v26 = a3[1] - *(float *)(a1 + 68);
      v27 = a3[2] - v23;
      if ( v25 == 0.0 && v27 == 0.0 )
      {
        v31 = *(float *)(a1 + 16);
        v29 = *(float *)(a1 + 20);
        v30 = *(float *)(a1 + 24);
      }
      else
      {
        v28 = sqrtf((float)((float)(v25 * v25) + (float)(v26 * v26)) + (float)(v27 * v27));
        v29 = 1.0;
        if ( v28 <= 1.0e-10 )
        {
          v30 = 0.0;
          v31 = 0.0;
        }
        else
        {
          v30 = v27 * (float)(1.0 / v28);
          v29 = v26 * (float)(1.0 / v28);
          v31 = v25 * (float)(1.0 / v28);
        }
      }
      v41 = v29 * 0.4;
      v42 = *(float *)(a1 + 64) + (float)(v31 * 0.4);
      v43 = v41 + *(float *)(a1 + 68);
      v44 = (float)(v30 * 0.4) + *(float *)(a1 + 72);
      v154[0] = v42;
      v154[1] = v43;
      v154[2] = v44;
      rglScene::get_ground_height_at(*(_DWORD *)cur_mission, v154, &v153, &v152);
      v23 = *(float *)(a1 + 72);
      if ( v152 != *(_DWORD *)(a1 + 804) )
        v21 = ((float)(v23 - v153) >= -0.25 && (float)(v23 - v153) < 0.75) | a7;
    }
    v45 = (_QWORD *)(a1 + 64);
    if ( (*((_BYTE *)first_quad_part_for_ground + 10) & 8) != 0 )
    {
      if ( *(_DWORD *)(a1 + 40) )
      {
        if ( first_quad_part_for_ground[51] < 0.8 && (v24 < 0.0 || (*(_BYTE *)(*(_DWORD *)(a1 + 804) + 10) & 8) == 0) )
        {
          v46 = *a3 - *(float *)(a1 + 64);
          v47 = a3[1] - *(float *)(a1 + 68);
          v48 = a3[2] - v23;
          if ( v46 == 0.0 && v48 == 0.0 )
          {
            v52 = *(float *)(a1 + 16);
            v50 = *(float *)(a1 + 20);
            v51 = *(float *)(a1 + 24);
          }
          else
          {
            v49 = sqrtf((float)((float)(v46 * v46) + (float)(v47 * v47)) + (float)(v48 * v48));
            v50 = 1.0;
            if ( v49 <= 1.0e-10 )
            {
              v51 = 0.0;
              v52 = 0.0;
            }
            else
            {
              v51 = v48 * (float)(1.0 / v49);
              v50 = v47 * (float)(1.0 / v49);
              v52 = v46 * (float)(1.0 / v49);
            }
          }
          v76 = v50 * 0.8;
          v77 = *(float *)(a1 + 64) + (float)(v52 * 0.8);
          v78 = v76 + *(float *)(a1 + 68);
          v79 = (float)(v51 * 0.8) + *(float *)(a1 + 72);
          v151[0] = v77;
          v151[1] = v78;
          v151[2] = v79;
          rglScene::get_ground_height_at(*(_DWORD *)cur_mission, v151, &v150, &v149);
          if ( (float)(v22 - v150) < -0.2 || (float)(v22 - v150) >= 0.25 )
          {
            v22 = *(float *)(a1 + 72);
            v156[0] = v22;
            v80 = *(_QWORD *)(a1 + 72);
            v24 = 0.0;
            *(_QWORD *)a3 = *v45;
            *((_QWORD *)a3 + 1) = v80;
            first_quad_part_for_ground = *(float **)(a1 + 804);
            v155 = first_quad_part_for_ground;
          }
        }
      }
      else
      {
        v53 = *(float *)(a1 + 684);
        v54 = *(float *)(a1 + 688);
        v55 = sqrtf((float)(v53 * v53) + (float)(v54 * v54));
        v56 = v55;
        if ( v55 <= 0.0 )
        {
          v57 = 1.0;
          v58 = 0.0;
        }
        else
        {
          v57 = v54 / v55;
          v58 = v53 / v55;
        }
        v59 = &flt_941B0;
        if ( v24 > 0.0 )
          v59 = &flt_941B4;
        v60 = *v59 + (float)(first_quad_part_for_ground[51] * 1.6);
        if ( v56 > v60 )
        {
          *(float *)(a1 + 684) = v58 * v60;
          *(float *)(a1 + 24168) = *(float *)(a1 + 24168) + (float)(*(float *)(a1 + 688) - (float)(v57 * v60));
          *(float *)(a1 + 688) = v57 * v60;
        }
      }
    }
    v81 = *(float *)(a1 + 688);
    if ( v24 > (float)((float)(v81 * a2) + 0.5) )
    {
      if ( v21 )
        goto LABEL_129;
      if ( *(_DWORD *)(a1 + 608) != 1
        || v24 <= 2.5 && v22 >= (float)(*(float *)(cur_mission + 49592) + -1.5)
        || v81 >= 5.0 )
      {
        if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
          goto LABEL_103;
        v82 = *(_DWORD *)(a1 + 8);
        v83 = *(_DWORD *)(cur_mission + 120);
        if ( v82 == v83 )
          goto LABEL_103;
        v84 = v83 <= 0;
        if ( v83 >= 0 )
          v84 = *(_DWORD *)(cur_mission + 8) <= v83;
        if ( !v84 )
        {
          v85 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
          if ( *(_DWORD *)(v85 + 4) )
          {
            if ( v82 == *(_DWORD *)(v85 + 272) )
            {
LABEL_103:
              *(_DWORD *)(a1 + 292) &= ~1u;
              if ( v24 > 1.5 && !*(_DWORD *)(a1 + 40) )
              {
                v148 = 0;
                v147 = 4;
                Agent::set_action_channel((Agent *)a1, &v148, &v147);
              }
              if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
              {
                MPL_event::MPL_event((MPL_event *)v146);
                v86 = 0;
                if ( v24 > 1.5 )
                  v86 = *(_DWORD *)(a1 + 40) == 0;
                v145 = v86;
                Network_manager::get_add_fall_event(
                  (Network_manager *)&network_manager,
                  (MPL_event *)v146,
                  (const int *)(a1 + 8),
                  &v145);
                Server_network::broadcast_event_to_players_on_map_except_player(
                  (Server_network *)&unk_3D97A8,
                  (const MPL_event *)v146,
                  (const int *)(a1 + 56));
              }
            }
          }
        }
        goto LABEL_129;
      }
LABEL_111:
      v87 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)a3 = *v45;
      *((_QWORD *)a3 + 1) = v87;
      first_quad_part_for_ground = *(float **)(a1 + 804);
      v155 = first_quad_part_for_ground;
      goto LABEL_129;
    }
    if ( v24 < -1.5 )
      goto LABEL_111;
    if ( !v21 )
    {
      a3[2] = v22;
      if ( v24 < -0.06 || v24 > 0.06 )
        *(float *)(a1 + 676) = v24 + *(float *)(a1 + 676);
    }
  }
  else
  {
    v32 = v156[0];
    if ( a3[2] < v156[0] )
    {
      a3[2] = v156[0];
      v20 = *(_DWORD *)(a1 + 292) | 1;
      *(_DWORD *)(a1 + 292) = v20;
    }
    if ( (v20 & 1) != 0 )
    {
      v33 = *(float *)(a1 + 23556);
      v34 = *(float *)(a1 + 23552);
      v35 = *(float *)(a1 + 23560);
      v36 = sqrtf((float)((float)(v34 * v34) + (float)(v33 * v33)) + (float)(v35 * v35));
      v37 = v36;
      if ( v36 <= 1.0e-10 )
      {
        v40 = 0.0;
        v39 = 1.0;
        v38 = 0.0;
      }
      else
      {
        v38 = v35 * (float)(1.0 / v36);
        v39 = v33 * (float)(1.0 / v36);
        v40 = v34 * (float)(1.0 / v36);
      }
      if ( v36 > 50.0 )
        v37 = 50.0;
      if ( !a9 )
      {
        if ( *(_DWORD *)(a1 + 40) == 1 )
        {
          v143 = 561;
          v144 = 0;
          Agent::set_action_channel((Agent *)a1, &v144, &v143);
          if ( v32 >= *(float *)(cur_mission + 49592) )
          {
            v138 = 0;
            v137 = 34;
            v136 = 34;
            v135 = 1036831949;
            Agent::make_sound((_DWORD *)a1, &v138, &v137, &v136, (const float *)&v135);
          }
          else
          {
            v142 = 0;
            v141 = 36;
            v140 = 36;
            v139 = 1036831949;
            Agent::make_sound((_DWORD *)a1, &v142, &v141, &v140, (const float *)&v139);
          }
        }
        else
        {
          if ( v37 <= 10.0 )
          {
            v61 = &v132;
            v62 = &v131;
            v132 = 0;
            v131 = 5;
          }
          else
          {
            v134 = 0;
            v133 = 6;
            v61 = &v134;
            v62 = &v133;
          }
          Agent::set_action_channel((Agent *)a1, v61, v62);
          if ( v32 >= *(float *)(cur_mission + 49592) )
          {
            v126 = 0;
            v125 = 30;
            v124 = 30;
            v123 = 0.1;
            Agent::make_sound((_DWORD *)a1, &v126, &v125, &v124, &v123);
          }
          else
          {
            v130 = 0;
            v129 = 32;
            v128 = 32;
            v127 = 1036831949;
            Agent::make_sound((_DWORD *)a1, &v130, &v129, &v128, (const float *)&v127);
          }
        }
      }
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        if ( (v63 = *(_DWORD *)(a1 + 40)) == 0 && v37 > 10.5 && (v64 = 0, *(float *)(a1 + 23576) < -7.5)
          || v63 == 1 && v37 > 9.0 && (v64 = 1, *(float *)(a1 + 23576) < -6.5) )
        {
          v65 = v40 * first_quad_part_for_ground[49];
          v66 = -(float)(v39 * first_quad_part_for_ground[50]);
          v67 = v38 * first_quad_part_for_ground[51];
          *(_DWORD *)&v122[4] = -1;
          *(_QWORD *)&v122[24] = 1065353216;
          *(_DWORD *)&v122[32] = 0;
          *(_QWORD *)&v122[40] = 1065353216;
          *(_QWORD *)&v122[48] = *(_QWORD *)&v122[32];
          *(_DWORD *)&v122[56] = 0;
          *(_DWORD *)&v122[80] = -1;
          *(_DWORD *)&v122[88] = 0;
          memset(&v122[68], 0, 12);
          v122[92] = 0;
          *(_DWORD *)&v122[128] = 0;
          v68 = (float)((float)(v66 - v65) - v67) + 1.0;
          *(_DWORD *)&v122[60] = 1;
          v122[93] = 0;
          v122[94] = 0;
          *(_DWORD *)v122 = 0;
          v69 = a3[1];
          v70 = a3[2] + 0.01;
          *(float *)&v122[8] = *a3 + 0.0;
          *(float *)&v122[12] = v69 + 0.0;
          *(float *)&v122[16] = v70;
          *(float *)&v122[64] = (float)((float)((float)(v37 + -6.0) * (float)((float)(v37 + -7.0) * 0.35)) * v68)
                              * flt_4513A8;
          v71 = *(_QWORD *)(first_quad_part_for_ground + 51);
          *(_QWORD *)&v122[24] = *(_QWORD *)(first_quad_part_for_ground + 49);
          *(_QWORD *)&v122[32] = v71;
          v72 = 2;
          v73 = *(_QWORD *)(first_quad_part_for_ground + 51);
          if ( v64 )
            v72 = 9;
          *(_QWORD *)&v122[40] = *(_QWORD *)(first_quad_part_for_ground + 49);
          *(_QWORD *)&v122[48] = v73;
          *(_DWORD *)&v122[56] = v72;
          *(_DWORD *)&v122[76] = 3;
          if ( v64 != 1 )
            goto LABEL_116;
          v74 = *(_DWORD *)(a1 + 276);
          v75 = v74 <= 0;
          if ( v74 >= 0 )
            v75 = *(_DWORD *)(cur_mission + 8) <= v74;
          if ( v75 )
          {
LABEL_116:
            v74 = *(_DWORD *)(a1 + 8);
          }
          else if ( !*(_DWORD *)(24240 * (*(_DWORD *)(a1 + 276) & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a1 + 276) >> 2) & 0x3FFFFFFC))
                               + 4) )
          {
            v74 = *(_DWORD *)(a1 + 8);
          }
          *(_DWORD *)&v122[4] = v74;
          *(_DWORD *)&v122[128] = 0;
          v88 = *(_DWORD *)(a1 + 320);
          v89 = v88 <= 0;
          if ( v88 >= 0 )
            v89 = *(_DWORD *)(cur_mission + 8) <= v88;
          if ( !v89
            && *(_DWORD *)(24240 * (*(_DWORD *)(a1 + 320) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a1 + 320) >> 2) & 0x3FFFFFFC))
                         + 4) )
          {
            *(_DWORD *)&v122[4] = *(_DWORD *)(a1 + 320);
          }
          v121 = 5;
          v120 = 1;
          Agent::setup_sound_sample(a1, (unsigned int *)&v121, &v120);
          if ( *(_DWORD *)(a1 + 40) == 1 )
            *(float *)&v122[64] = *(float *)&v122[64] * 1.5;
          v90 = 1148846080;
          if ( *(float *)&v122[64] < 1000.0 )
            v90 = *(_DWORD *)&v122[64];
          *(_DWORD *)&v122[64] = v90;
          Agent::compute_blow_damage(a1);
          if ( !*(_DWORD *)(a1 + 23352) || *(float *)&v122[68] >= *(float *)(a1 + 23424) )
          {
            qmemcpy((void *)(a1 + 23356), v122, 0x84u);
            *(_DWORD *)(a1 + 23352) = 1;
          }
        }
      }
    }
  }
LABEL_129:
  if ( a2 > 0.00001 )
  {
    v91 = a3[1] - *(float *)(a1 + 68);
    v92 = a3[2] - *(float *)(a1 + 72);
    v93 = *a3 - *(float *)(a1 + 64);
    v94 = a2 * 5.0;
    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(a1 + 304)] - *(_QWORD *)(a1 + 312)) / 100000.0) >= 0.0
      || (*(_BYTE *)(a1 + 292) & 1) != 0 )
    {
      v95 = v93 * (float)(1.0 / a2);
      v96 = v91 * (float)(1.0 / a2);
      v97 = v92 * (float)(1.0 / a2);
    }
    else
    {
      v95 = (float)((float)(*a10 * a2) - v93) * (float)(1.0 / a2);
      v96 = (float)(1.0 / a2) * (float)((float)(a10[1] * a2) - v91);
      v97 = (float)(1.0 / a2) * (float)((float)(a10[2] * a2) - v92);
    }
    *(float *)(a1 + 23552) = v95;
    v98 = v93 == 0.0;
    *(float *)(a1 + 23556) = v96;
    *(float *)(a1 + 23560) = v97;
    v99 = (float)((float)(1.0 - v94) * *(float *)(a1 + 23568)) + (float)(v94 * v95);
    v100 = (float)((float)(1.0 - v94) * *(float *)(a1 + 23572)) + (float)(v94 * v96);
    v101 = (float)((float)(1.0 - v94) * *(float *)(a1 + 23576)) + (float)(v94 * v97);
    if ( v93 == 0.0 )
      v98 = v91 == 0.0;
    *(float *)(a1 + 23568) = v99;
    *(float *)(a1 + 23572) = v100;
    v102 = 1;
    *(float *)(a1 + 23576) = v101;
    if ( v98 )
      v102 = v92 != 0.0;
    if ( *a4 != 0.0 || a4[1] != 0.0 || !v102 )
    {
      v103 = v102 ? sqrtf((float)((float)(v93 * v93) + (float)(v91 * v91)) + (float)(v92 * v92)) / a2 : 0.0;
      v104 = *(float *)(a1 + 688);
      if ( v103 < v104 )
      {
        v105 = (float)(v104 - v103) + *(float *)(a1 + 24168);
        *(float *)(a1 + 24168) = v105;
        v106 = *(_DWORD *)(a1 + 40);
        if ( v106 == 1 )
        {
          if ( v104 <= 3.0
            || v103 >= 4.1
            || v105 <= 5.2
            || a8 != 1
            || (v103 = 0.0, off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1))
            || (a9 ^ 1) != 1 )
          {
LABEL_156:
            *(float *)(a1 + 688) = v103;
            goto LABEL_157;
          }
          v119 = 0;
          v118 = 559;
          Agent::set_action_channel((Agent *)a1, &v119, &v118);
          v117 = 4;
          v116 = 1;
          Agent::setup_sound_sample(a1, (unsigned int *)&v117, &v116);
          v106 = *(_DWORD *)(a1 + 40);
          v103 = 0.0;
        }
        if ( !v106 )
          v103 = *(float *)(a1 + 688) + (float)((float)((float)(*(float *)(a1 + 688) - v103) * -9.9) * a2);
        goto LABEL_156;
      }
    }
  }
LABEL_157:
  if ( a6 != 0.0 && a5 == 0.0 )
  {
    v107 = *(float *)(a1 + 32) - a6;
    *(float *)(a1 + 32) = v107;
    if ( v107 < -3.1416 )
    {
      do
        v107 = v107 + 6.2832;
      while ( v107 < -3.1416 );
      *(float *)(a1 + 32) = v107;
    }
    if ( v107 > 3.1416 )
    {
      do
        v107 = v107 + -6.2832;
      while ( v107 > 3.1416 );
      *(float *)(a1 + 32) = v107;
    }
    *(_DWORD *)(a1 + 16) = 0;
    *(_DWORD *)(a1 + 20) = 1065353216;
    *(_DWORD *)(a1 + 24) = 0;
    v108 = sinf(v107);
    v109 = cosf(v107);
    v110 = *(float *)(a1 + 16);
    v111 = *(float *)(a1 + 20);
    *(float *)(a1 + 16) = (float)(v109 * v110) - (float)(v108 * v111);
    *(float *)(a1 + 20) = (float)(v108 * v110) + (float)(v109 * v111);
  }
  v112 = a3[2];
  if ( v112 > -9000.0 && v112 < 9000.0 )
  {
    v113 = *((_QWORD *)a3 + 1);
    *(_QWORD *)(a1 + 64) = *(_QWORD *)a3;
    *(_QWORD *)(a1 + 72) = v113;
    Agent::update_position_grid_index((Agent *)a1);
    *(_DWORD *)(a1 + 804) = first_quad_part_for_ground;
  }
  return _stack_chk_guard;
}
