/*
 * func-name: _ZN5Agent23handle_channel_progressEv
 * func-address: 0x94e94
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x516b8, 0x6d310, 0x88afc, 0xcd7a0
 */

int __fastcall Agent::handle_channel_progress(Agent *this)
{
  int v2; // r0
  float v3; // s16
  float *v4; // r1
  int v5; // r2
  float v6; // s0
  int v7; // r0
  int v8; // r1
  float v9; // s18
  int v10; // r0
  bool v11; // cc
  _DWORD *v12; // r8
  int v13; // r6
  float v14; // s0
  int v15; // r5
  signed int v16; // s0
  __int64 *v17; // r2
  __int64 v18; // d17
  int *v19; // r3
  int *v20; // r1
  signed int v21; // s0
  int v22; // r3
  _QWORD *v23; // r1
  __int64 v24; // d17
  int v25; // r5
  signed int v26; // s0
  __int64 *v27; // r2
  __int64 v28; // d17
  int *v29; // r3
  int *v30; // r1
  signed int v31; // s0
  int v32; // r3
  _QWORD *v33; // r1
  __int64 v34; // d17
  signed int v35; // s0
  int v36; // r3
  _QWORD *v37; // r1
  __int64 v38; // d17
  int result; // r0
  int v40; // r1
  int v41; // r2
  float v42; // s16
  float v43; // s8
  float v44; // s20
  int v45; // r10
  float v46; // s0
  int v47; // r7
  signed int v48; // s0
  __int64 v49; // d17
  float v50; // s0
  float v51; // s2
  int v52; // r0
  bool v53; // cc
  float v54; // s0
  float v55; // s0
  unsigned int v56; // r2
  _QWORD *v57; // r1
  __int64 v58; // d17
  int v59; // r1
  float v60; // s25
  float v61; // s27
  float v62; // s21
  float *v63; // r2
  float v64; // s19
  float v65; // r0
  float v66; // s23
  float v67; // s25
  float v68; // s27
  float v69; // r0
  float v70; // s0
  _DWORD *v71; // r0
  int v72; // r1
  float v73; // s0
  __int64 *v74; // r1
  __int64 v75; // d23
  float v76; // s0
  __int64 v77; // d20
  __int64 v78; // d21
  __int64 v79; // d18
  __int64 v80; // d19
  __int64 v81; // d16
  __int64 v82; // d17
  _QWORD *v83; // r2
  __int64 *v84; // r1
  __int64 v85; // d23
  __int64 v86; // d20
  __int64 v87; // d21
  __int64 v88; // d18
  __int64 v89; // d19
  __int64 v90; // d16
  __int64 v91; // d17
  _QWORD *v92; // r2
  _DWORD *v93; // r1
  int v94; // s2
  int v95; // s0
  _DWORD *v96; // r1
  _QWORD *v97; // r1
  __int64 v98; // d20
  __int64 v99; // d21
  __int64 v100; // d23
  __int64 v101; // d18
  __int64 v102; // d19
  __int64 v103; // d16
  __int64 v104; // d17
  int v105; // r1
  int v106; // [sp+Ch] [bp-174h]
  int v107; // [sp+10h] [bp-170h]
  float *v108; // [sp+14h] [bp-16Ch]
  __int64 v109; // [sp+28h] [bp-158h] BYREF
  _BYTE v110[24]; // [sp+30h] [bp-150h] BYREF
  __int64 v111; // [sp+48h] [bp-138h]
  __int64 v112; // [sp+50h] [bp-130h]
  __int64 v113; // [sp+58h] [bp-128h]
  __int64 v114; // [sp+60h] [bp-120h]
  bool v115; // [sp+6Bh] [bp-115h] BYREF
  int v116; // [sp+6Ch] [bp-114h] BYREF
  int v117; // [sp+70h] [bp-110h] BYREF
  int v118; // [sp+74h] [bp-10Ch] BYREF
  int v119; // [sp+78h] [bp-108h] BYREF
  int v120; // [sp+7Ch] [bp-104h] BYREF
  int v121; // [sp+80h] [bp-100h] BYREF
  int v122; // [sp+84h] [bp-FCh] BYREF
  int v123; // [sp+88h] [bp-F8h] BYREF
  int v124; // [sp+8Ch] [bp-F4h] BYREF
  _BYTE v125[20]; // [sp+90h] [bp-F0h]
  int v126; // [sp+A8h] [bp-D8h] BYREF
  int v127; // [sp+ACh] [bp-D4h] BYREF
  _BYTE v128[20]; // [sp+B0h] [bp-D0h]
  int v129; // [sp+C8h] [bp-B8h] BYREF
  int v130; // [sp+CCh] [bp-B4h] BYREF
  _BYTE v131[20]; // [sp+D0h] [bp-B0h]
  char *v132; // [sp+E8h] [bp-98h] BYREF
  int v133; // [sp+ECh] [bp-94h]
  __int64 v134; // [sp+F0h] [bp-90h]
  __int64 v135; // [sp+F8h] [bp-88h]
  int v136; // [sp+100h] [bp-80h]
  float v137; // [sp+104h] [bp-7Ch]
  int v138; // [sp+108h] [bp-78h]
  int v139; // [sp+110h] [bp-70h] BYREF
  int v140; // [sp+114h] [bp-6Ch] BYREF

  v2 = *((_DWORD *)this + 318);
  v3 = *((float *)this + 227);
  v4 = *(float **)(*(_DWORD *)(v2 + 696) + 72);
  v5 = *((_DWORD *)v4 + 39);
  if ( v5 == 20 )
  {
    v6 = v4[8];
  }
  else
  {
    v6 = 1.0;
    if ( v4[8] >= 1.0 )
    {
      if ( v5 == 22 )
      {
        v4[40] = 0.0;
        v2 = *((_DWORD *)this + 318);
      }
    }
    else
    {
      v6 = v4[8];
    }
  }
  *((float *)this + 215) = v6;
  v7 = *(_DWORD *)(*(_DWORD *)(v2 + 696) + 72);
  v8 = *(_DWORD *)(v7 + 356);
  v9 = *(float *)(v7 + 232);
  if ( v8 != 20 && v9 >= 1.0 )
  {
    v9 = 1.0;
    if ( v8 == 22 )
    {
      v8 = 0;
      *(_DWORD *)(v7 + 360) = 0;
    }
  }
  *((float *)this + 227) = v9;
  v10 = *((_DWORD *)this + 220);
  v11 = v10 < 0;
  if ( v10 >= 0 )
  {
    v8 = *((_DWORD *)this + 222);
    v11 = v8 < 0;
  }
  if ( !v11 && (*(_BYTE *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v10 + 144) + 284 * v8 + 5) & 2) != 0 )
  {
    v12 = (_DWORD *)((char *)this + 23952);
    v13 = 0;
    while ( 1 )
    {
      v14 = *(float *)(*(_DWORD *)(actions + 308 * v10 + 144) + 284 * v8 + 4 * v13 + 8);
      if ( v3 <= v14 && v14 < v9 )
        break;
LABEL_36:
      if ( ++v13 == 4 )
        goto LABEL_39;
LABEL_16:
      v10 = *((_DWORD *)this + 220);
      v8 = *((_DWORD *)this + 222);
    }
    if ( v13 == 1 )
    {
      if ( v10 == 178 )
      {
        v25 = *((_DWORD *)this + 318);
        v26 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0x3DC9;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v27 = &v109;
        v109 = 0xFFFFFFFF00000000LL;
        memset(v110, 0, 16);
        *(_DWORD *)&v110[20] = 1065353216;
        LODWORD(v111) = 0;
        v28 = *(_QWORD *)(v25 + 144);
        v29 = &v119;
        *(_QWORD *)&v110[4] = *(_QWORD *)(v25 + 136);
        *(_QWORD *)&v110[12] = v28;
        *(float *)&v110[20] = (float)((float)((float)v26 / 15817.0) * 0.2) + 0.9;
        v120 = 45;
        v30 = &v120;
        v119 = 0;
LABEL_28:
        Game_sounds::play_sound_code(game_sounds, v30, v27, v29);
LABEL_38:
        ++v13;
        goto LABEL_16;
      }
      if ( (unsigned int)(v10 - 184) > 1 )
        goto LABEL_38;
      *v12 = -1;
      v15 = *((_DWORD *)this + 318);
      v16 = ((((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF)
          % 0x3DC9;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v17 = &v109;
      v109 = 0xFFFFFFFF00000000LL;
      memset(v110, 0, 16);
      *(_DWORD *)&v110[20] = 1065353216;
      LODWORD(v111) = 0;
      v18 = *(_QWORD *)(v15 + 144);
      v19 = &v121;
      *(_QWORD *)&v110[4] = *(_QWORD *)(v15 + 136);
      *(_QWORD *)&v110[12] = v18;
      *(float *)&v110[20] = (float)((float)((float)v16 / 15817.0) * 0.4) + 0.8;
      v122 = 44;
      v20 = &v122;
      LODWORD(v109) = (char *)this + 23952;
      v121 = 0;
      goto LABEL_35;
    }
    if ( v13 )
      goto LABEL_36;
    v132 = 0;
    v133 = -1;
    v134 = 0;
    v135 = 0;
    v137 = 1.0;
    v138 = 0;
    if ( (unsigned int)v10 > 0x1D8 )
    {
      if ( v10 != 473 )
        goto LABEL_38;
    }
    else
    {
      if ( (unsigned int)(v10 - 184) < 2 )
      {
        *v12 = -1;
        v21 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0x3DC9;
        v22 = *((_DWORD *)this + 318);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v23 = (_QWORD *)(v22 + 136);
        *(_DWORD *)v131 = 0;
        v19 = &v129;
        v24 = v23[1];
        *(_QWORD *)&v131[4] = *v23;
        *(_QWORD *)&v131[12] = v24;
        v133 = -1;
        v17 = (__int64 *)&v132;
        v136 = HIDWORD(v24);
        v134 = *(_QWORD *)v131;
        v135 = *(_QWORD *)&v131[8];
        v137 = (float)((float)((float)v21 / 15817.0) * 0.2) + 0.9;
        v138 = 0;
        v130 = 43;
        v20 = &v130;
        v132 = (char *)this + 23952;
        v129 = 0;
LABEL_35:
        Game_sounds::play_sound_code(game_sounds, v20, v17, v19);
        goto LABEL_36;
      }
      if ( v10 == 178 )
      {
        v31 = ((((unsigned int)&loc_269EC0
               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
               + 3) >> 16)
             & 0x7FFF)
            % 0x3DC9;
        v32 = *((_DWORD *)this + 318);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v33 = (_QWORD *)(v32 + 136);
        *(_DWORD *)v128 = 0;
        v29 = &v126;
        v34 = v33[1];
        *(_QWORD *)&v128[4] = *v33;
        *(_QWORD *)&v128[12] = v34;
        v132 = 0;
        v133 = -1;
        v27 = (__int64 *)&v132;
        v136 = HIDWORD(v34);
        v134 = *(_QWORD *)v128;
        v135 = *(_QWORD *)&v128[8];
        v137 = (float)((float)((float)v31 / 15817.0) * 0.2) + 0.9;
        v138 = 0;
        v127 = 46;
        v30 = &v127;
        v126 = 0;
        goto LABEL_28;
      }
      if ( v10 != 199 )
        goto LABEL_38;
    }
    v35 = ((((unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3) >> 16)
         & 0x7FFF)
        % 0x3DC9;
    v36 = *((_DWORD *)this + 318);
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v37 = (_QWORD *)(v36 + 136);
    *(_DWORD *)v125 = 0;
    v19 = &v123;
    v38 = v37[1];
    *(_QWORD *)&v125[4] = *v37;
    *(_QWORD *)&v125[12] = v38;
    v133 = -1;
    v17 = (__int64 *)&v132;
    v136 = HIDWORD(v38);
    v134 = *(_QWORD *)v125;
    v135 = *(_QWORD *)&v125[8];
    v137 = (float)((float)((float)v35 / 15817.0) * 0.2) + 0.9;
    v138 = 0;
    *v12 = -1;
    v124 = 43;
    v20 = &v124;
    v132 = (char *)this + 23952;
    v123 = 0;
    goto LABEL_35;
  }
LABEL_39:
  *((_DWORD *)this + 5905) = *((_DWORD *)this + 5904);
  *((_DWORD *)this + 5904) = *((_DWORD *)this + 215);
  v108 = (float *)((char *)this + 684);
  *(float *)&result = sqrtf(
                        (float)(*((float *)this + 171) * *((float *)this + 171))
                      + (float)(*((float *)this + 172) * *((float *)this + 172)));
  v40 = *((_DWORD *)this + 208);
  if ( v40 >= 0 && !*((_DWORD *)this + 5992) )
  {
    v41 = *((_DWORD *)this + 210);
    if ( (*(_DWORD *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v40 + 144) + 284 * v41 + 4) & 0x300) != 0 )
    {
      v42 = *(float *)&result;
      v43 = *(float *)&result * 10.0;
      v44 = *(float *)&result + 10.0;
      v45 = 0;
      v107 = *(_DWORD *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v40 + 144) + 284 * v41 + 4) & 0x100;
      v106 = *(_DWORD *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v40 + 144) + 284 * v41 + 4) & 0x200;
      *(float *)&v118 = 0.0;
      while ( 1 )
      {
        v46 = *(float *)(*(_DWORD *)(actions + 308 * v40 + 144) + 284 * v41 + 4 * v45 + 8);
        if ( *((float *)this + 5905) <= v46 && v46 < *((float *)this + 5904) )
        {
          if ( v106 && !v45 && ((unsigned int)(v40 - 428) < 0xB || (unsigned int)(v40 - 568) < 2 || v40 == 440) )
          {
            v47 = *((_DWORD *)this + 318);
            v48 = ((((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF)
                % 0x3DC9;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v109 = 0xFFFFFFFF00000000LL;
            memset(v110, 0, 16);
            *(_DWORD *)&v110[20] = 1065353216;
            LODWORD(v111) = 0;
            v49 = *(_QWORD *)(v47 + 144);
            *(_QWORD *)&v110[4] = *(_QWORD *)(v47 + 136);
            *(_QWORD *)&v110[12] = v49;
            *(float *)&v110[20] = (float)((float)((float)v48 / 15817.0) * 0.4) + 0.8;
            v117 = 90;
            v116 = 0;
            Game_sounds::play_sound_code(game_sounds, &v117, &v109, &v116);
          }
          if ( v107 )
          {
            v50 = *((float *)this + 18);
            v51 = *(float *)(cur_mission + 49592);
            if ( v50 >= v51 )
            {
              v115 = 0;
              Agent::setup_sound_sample((int)this, (unsigned int *)&v118, &v115);
            }
            else
            {
              v52 = *((_DWORD *)this + 10);
              v53 = v52 != 0;
              if ( v52 )
                v53 = (unsigned int)(v45 - 3) > 1;
              if ( !v53 )
              {
                v54 = (float)(1.2 - (float)(v51 - v50)) * 0.3;
                if ( v54 >= 0.0 )
                {
                  if ( v54 >= 0.5 )
                    v54 = 0.5;
                  v55 = v54 + 0.95;
                }
                else
                {
                  v55 = 0.95;
                }
                v56 = (((unsigned int)&loc_269EC0
                      + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                      + 3) >> 16)
                    & 0x7FFF;
                vc_rand_seed = (int)&loc_269EC0
                             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                             + 3;
                v57 = (_QWORD *)*((_DWORD *)this + 318);
                v109 = 0xFFFFFFFF00000000LL;
                v57 += 17;
                memset(v110, 0, 16);
                *(_DWORD *)&v110[20] = 1065353216;
                LODWORD(v111) = 0;
                v58 = v57[1];
                *(_QWORD *)&v110[4] = *v57;
                *(_QWORD *)&v110[12] = v58;
                *(float *)&v110[20] = v55 + (float)((float)((float)(v56 % 0x3DC9) / 15817.0) * 0.1);
                v140 = 17;
                v139 = 0;
                Game_sounds::play_sound_code(game_sounds, &v140, &v109, &v139);
              }
            }
            if ( *((_DWORD *)this + 267) && v42 > 0.0 )
            {
              if ( *((float *)this + 18) < *(float *)(cur_mission + 49592) )
              {
                v59 = *((_DWORD *)this + 10);
                v109 = 1065353216;
                *(_DWORD *)v110 = 0;
                *(_DWORD *)&v110[8] = 0;
                *(_DWORD *)&v110[12] = 1065353216;
                *(_DWORD *)&v110[16] = 0;
                v111 = 0;
                LODWORD(v112) = 1065353216;
                v113 = 0;
                LODWORD(v114) = 0;
                v60 = *v108;
                v61 = *((float *)this + 172);
                v62 = 0.0;
                v63 = &flt_95C58;
                if ( v59 == 1 )
                  v63 = &flt_95C5C;
                v64 = *v63;
                v65 = sqrtf((float)(v60 * v60) + (float)(v61 * v61));
                v66 = 1.0;
                if ( v65 > 0.0 )
                {
                  v66 = v61 / v65;
                  v62 = v60 / v65;
                }
                *(float *)&v113 = v64 * v62;
                *((float *)&v113 + 1) = v64 * v66;
                v67 = *((float *)this + 172);
                *(float *)&v110[8] = *v108;
                v68 = *(float *)&v110[8];
                *(float *)&v110[12] = v67;
                *(_DWORD *)&v110[16] = 0;
                v69 = sqrtf((float)((float)(v68 * v68) + (float)(v67 * v67)) + 0.0);
                if ( v69 <= 1.0e-10 )
                {
                  v70 = 0.0;
                  *(_DWORD *)&v110[8] = 0;
                  *(_DWORD *)&v110[12] = 1065353216;
                }
                else
                {
                  v70 = (float)(1.0 / v69) * 0.0;
                  *(float *)&v110[8] = (float)(1.0 / v69) * v68;
                  *(float *)&v110[12] = (float)(1.0 / v69) * v67;
                }
                *(float *)&v110[16] = v70;
                rglMat3::ortogonalize((rglMat3 *)&v109);
                v74 = (__int64 *)*((_DWORD *)this + 267);
                v75 = v114;
                v76 = (float)(v42 * 3.0) + 5.0;
                v77 = v111;
                v78 = v112;
                v79 = *(_QWORD *)&v110[8];
                v80 = *(_QWORD *)&v110[16];
                v81 = v109;
                v82 = *(_QWORD *)v110;
                v74[44] = v113;
                v74[45] = v75;
                v74[42] = v77;
                v74[43] = v78;
                v83 = v74 + 40;
                v74 += 38;
                *v83 = v79;
                v83[1] = v80;
                *v74 = v81;
                v74[1] = v82;
                v84 = (__int64 *)*((_DWORD *)this + 268);
                v85 = v114;
                v86 = v111;
                v87 = v112;
                v88 = *(_QWORD *)&v110[8];
                v89 = *(_QWORD *)&v110[16];
                v90 = v109;
                v91 = *(_QWORD *)v110;
                v84[44] = v113;
                v84[45] = v85;
                v84[42] = v86;
                v84[43] = v87;
                v92 = v84 + 40;
                v84 += 38;
                *v92 = v88;
                v92[1] = v89;
                *v84 = v90;
                v84[1] = v91;
                v93 = (_DWORD *)*((_DWORD *)this + 267);
                if ( *((_DWORD *)this + 10) == 1 )
                  v76 = v43 + 20.0;
                v93[57] &= ~1u;
                v94 = (int)(float)(v76 * 0.5);
                v95 = (int)(float)(v76 * 0.4);
                v93[103] = v94;
                v93[102] = v94;
                v93[104] = 0;
                v96 = (_DWORD *)*((_DWORD *)this + 268);
                v96[57] &= ~1u;
                v96[103] = v95;
                v96[102] = v95;
                v96[104] = 0;
                *(float *)&v113 = (float)(v62 * 0.7) + *(float *)&v113;
                *((float *)&v113 + 1) = (float)(v66 * 0.7) + *((float *)&v113 + 1);
                v97 = (_QWORD *)*((_DWORD *)this + 269);
                v98 = v111;
                v99 = v112;
                v100 = v114;
                v101 = *(_QWORD *)&v110[8];
                v102 = *(_QWORD *)&v110[16];
                v103 = v109;
                v104 = *(_QWORD *)v110;
                v97[44] = v113;
                v97[45] = v100;
                v97[42] = v98;
                v97[43] = v99;
                v97[40] = v101;
                v97[41] = v102;
                v97[38] = v103;
                v97[39] = v104;
                v71 = (_DWORD *)*((_DWORD *)this + 269);
                v71[57] &= ~1u;
                v105 = 1;
                goto LABEL_81;
              }
              v71 = (_DWORD *)*((_DWORD *)this + 266);
              if ( v71 && *((_DWORD *)this + 10) == 1 )
              {
                if ( v42 <= 5.5 )
                {
                  v73 = 0.0;
                }
                else
                {
                  v72 = *((_DWORD *)this + 201);
                  if ( v72 )
                  {
                    v73 = v44;
                    if ( (*(_BYTE *)(v72 + 9) & 0x40) == 0 )
                      v73 = 0.0;
                  }
                  else
                  {
                    v73 = 0.0;
                  }
                }
                if ( v71[105] != dword_2732CD8 )
                  v73 = v73 * 3.0;
                v105 = (int)(float)(v73 * 0.15);
                if ( v105 >= 1 )
                {
                  v71[57] &= ~1u;
LABEL_81:
                  v71[102] = v105;
                  v71[103] = v105;
                  v71[104] = 0;
                }
              }
            }
          }
        }
        result = v118;
        v45 = v118 + 1;
        v118 = v45;
        if ( v45 > 3 )
          return result;
        v40 = *((_DWORD *)this + 208);
        v41 = *((_DWORD *)this + 210);
      }
    }
  }
  return result;
}
