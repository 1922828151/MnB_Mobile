/*
 * func-name: _ZN5Party14do_ai_movementEv
 * func-address: 0x1c62f8
 * export-type: decompile
 * callers: 0x1cabb0
 * callees: 0x50ec0, 0x5113c, 0x512b0, 0x516b8, 0x51de4, 0x1b197c, 0x1c392c, 0x1c75dc, 0x2131cc
 */

float __fastcall Party::do_ai_movement(float this)
{
  float v1; // r8
  char v2; // r6
  int v3; // r2
  unsigned int *v4; // r1
  unsigned int v5; // r3
  int v6; // r7
  int v7; // r4
  int v8; // r3
  int v9; // r3
  int v10; // r0
  bool v11; // zf
  unsigned int v12; // r2
  int v13; // r1
  unsigned int v14; // r1
  unsigned int v15; // r2
  int v16; // r6
  int v17; // r5
  int v18; // r3
  int v19; // r1
  float *v20; // r1
  float v21; // s18
  float v22; // s16
  float v23; // s20
  float v24; // s22
  int quad_at_point; // r0
  float v26; // s18
  float v27; // s16
  float v28; // s27
  int v29; // r12
  int v30; // r5
  int v31; // r5
  float v32; // s24
  float v33; // s26
  float v34; // s0
  float v35; // r6
  float v36; // r0
  unsigned int v37; // r2
  float v38; // s29
  int v39; // r4
  float v40; // s31
  float v41; // s24
  float v42; // s26
  int v43; // r0
  bool v44; // zf
  float v45; // r0
  float v46; // s2
  float v47; // s0
  float v48; // s4
  int v49; // r1
  int v50; // r6
  int v51; // r3
  _DWORD *v52; // r2
  int v53; // r7
  _DWORD *v54; // r4
  int v55; // r6
  int v56; // r5
  bool v57; // zf
  int v58; // r2
  int v59; // r3
  bool v60; // zf
  bool v61; // zf
  float v62; // r2
  int v63; // r7
  int v64; // r4
  float v65; // r5
  float v66; // s18
  float v67; // s16
  float v68; // s20
  unsigned __int32 v69; // r5
  float v70; // s22
  float v71; // s20
  int v72; // r0
  unsigned int v73; // r0
  int v74; // r3
  int v75; // r6
  int v76; // r1
  int v77; // r0
  float v78; // s24
  float v79; // s26
  float v80; // r0
  float v81; // s18
  float v82; // s0
  float v83; // s2
  float v84; // s4
  float v85; // s20
  float v86; // s22
  float v87; // r0
  float v88; // s25
  int v89; // r7
  int v90; // r9
  unsigned int v91; // r1
  float v92; // r5
  float v93; // s27
  float v94; // s4
  int v95; // r0
  float v96; // s2
  float v97; // s27
  float v98; // s29
  int v99; // r0
  bool v100; // zf
  float v101; // s2
  float v102; // s0
  float v103; // s2
  int v104; // r12
  int v105; // r6
  int v106; // r3
  _DWORD *v107; // r2
  int v108; // r7
  bool v109; // zf
  _DWORD *v110; // r4
  int v111; // r6
  int v112; // r5
  bool v113; // zf
  int v114; // r2
  int v115; // r3
  bool v116; // zf
  bool v117; // zf
  unsigned int v118; // r3
  float v119; // r3
  int v120; // r7
  int v121; // r4
  unsigned int v122; // r7
  int v123; // r4
  int v124; // r5
  unsigned int v125; // r3
  int v126; // r5
  int v127; // r4
  int *v128; // [sp+24h] [bp-94h]
  _DWORD *v129; // [sp+2Ch] [bp-8Ch]
  int *v130; // [sp+2Ch] [bp-8Ch]
  _DWORD *v131; // [sp+30h] [bp-88h]
  _DWORD *v132; // [sp+34h] [bp-84h]
  _DWORD *v133; // [sp+34h] [bp-84h]
  int v134; // [sp+38h] [bp-80h]
  _DWORD *v135; // [sp+38h] [bp-80h]
  int v136; // [sp+3Ch] [bp-7Ch]
  _DWORD *v137; // [sp+3Ch] [bp-7Ch]
  float v138; // [sp+40h] [bp-78h] BYREF
  float v139; // [sp+44h] [bp-74h]
  float v140; // [sp+48h] [bp-70h] BYREF
  float v141; // [sp+4Ch] [bp-6Ch]

  v1 = this;
  v2 = 0;
  v3 = *(_DWORD *)(LODWORD(this) + 704);
  switch ( v3 )
  {
    case 0:
    case 7:
    case 8:
      v2 = 0;
      *(_DWORD *)(LODWORD(this) + 21316) = 0;
      *(_DWORD *)(LODWORD(this) + 21292) = 0;
      LODWORD(this) = 21300;
      *(_DWORD *)(LODWORD(v1) + 21300) = 0;
      goto LABEL_168;
    case 2:
    case 3:
      v13 = HIDWORD(rgl_cur_msec[*(_DWORD *)(LODWORD(this) + 672)]);
      *(_DWORD *)(LODWORD(this) + 680) = rgl_cur_msec[*(_DWORD *)(LODWORD(this) + 672)];
      *(_DWORD *)(LODWORD(this) + 684) = v13;
      if ( v3 != 3 )
        goto LABEL_41;
      v14 = *(_DWORD *)(LODWORD(this) + 708);
      if ( (v14 & 0x80000000) != 0 || *(_DWORD *)(cur_game + 82088) <= v14 )
        goto LABEL_41;
      if ( v14 > 0x2716 || (v15 = *(_DWORD *)(LODWORD(this) + 708), *(_DWORD *)(cur_game + 8 * v14 + 2000) != v14) )
      {
        v15 = v14 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v14 % 0x2717) + 2000) != v14 )
        {
          v16 = 1;
          do
          {
            v17 = v16;
            v15 = (int)(v15 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == v14 )
              break;
            ++v16;
          }
          while ( v17 < 1000 );
          if ( v17 >= 1000 )
            goto LABEL_41;
        }
      }
      if ( *(int *)(cur_game + 8 * v15 + 2004) >= 0
        && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v15 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v15 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( v14 <= 0x2716 && (v18 = cur_game + 8 * v14, *(_DWORD *)(v18 + 2000) == v14) )
        {
          v19 = *(_DWORD *)(v18 + 2004);
        }
        else
        {
          v125 = v14 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v14 % 0x2717) + 2000) == v14 )
            goto LABEL_182;
          v126 = 1;
          do
          {
            v127 = v126;
            v125 = (int)(v125 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v125 + 2000) == v14 )
              break;
            ++v126;
          }
          while ( v127 < 1000 );
          v19 = -1;
          if ( v127 < 1000 )
LABEL_182:
            v19 = *(_DWORD *)(cur_game + 8 * v125 + 2004);
        }
        v20 = (float *)(23824 * (v19 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v19 >> 4))
                      + 304);
      }
      else
      {
LABEL_41:
        v20 = (float *)(LODWORD(this) + 716);
      }
      v21 = *(float *)(LODWORD(this) + 304);
      v22 = *(float *)(LODWORD(this) + 308);
      v23 = *v20;
      v24 = v20[1];
      if ( sqrtf(
             (float)((float)(*(float *)(LODWORD(this) + 21320) - v21) * (float)(*(float *)(LODWORD(this) + 21320) - v21))
           + (float)((float)(*(float *)(LODWORD(this) + 21324) - v22) * (float)(*(float *)(LODWORD(this) + 21324) - v22))) >= 2.0
        && *(_BYTE *)(LODWORD(v1) + 664)
        && *(_DWORD *)(LODWORD(v1) + 21316) == 1 )
      {
        v2 = 1;
        *(_DWORD *)(LODWORD(v1) + 21316) = 1;
        quad_at_point = Game::get_quad_at_point(21280, (float *)(LODWORD(v1) + 21320), *(_DWORD *)(LODWORD(v1) + 21280));
        *(_DWORD *)(LODWORD(v1) + 21328) = quad_at_point;
        this = *(float *)(quad_at_point + 4);
        if ( *(_DWORD *)(LODWORD(v1) + 21296) != LODWORD(this) )
        {
          *(_DWORD *)(LODWORD(v1) + 21292) = 0;
          LODWORD(this) = 21300;
          v2 = 1;
          *(_DWORD *)(LODWORD(v1) + 21300) = 1;
        }
        goto LABEL_168;
      }
      v26 = v23 - v21;
      v132 = (_DWORD *)(LODWORD(v1) + 21300);
      v27 = v24 - v22;
      v131 = (_DWORD *)(LODWORD(v1) + 21292);
      v129 = (_DWORD *)(LODWORD(v1) + 21316);
      v128 = (int *)(LODWORD(v1) + 21284);
      v28 = 0.6;
      v29 = LODWORD(v1) + 560;
      v30 = 0;
      v136 = 0;
      while ( 2 )
      {
        while ( 2 )
        {
          v134 = v30;
          v31 = v29;
          v32 = *(float *)(LODWORD(v1) + 320);
          v33 = *(float *)(LODWORD(v1) + 324);
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v34 = (float)(v28 * (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5))
              * 3.1416;
          v35 = sinf(v34);
          v36 = cosf(v34);
          v37 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v38 = (float)(v32 * v35) + (float)(v33 * v36);
          v39 = v31;
          v40 = (float)(v32 * v36) - (float)(v33 * v35);
          v41 = (float)((float)((float)(v37 % 0x3DC9) / 15817.0) + (float)((float)(v37 % 0x3DC9) / 15817.0)) + 1.0;
          if ( (*(_BYTE *)(v31 + 1) & 2) != 0 )
          {
            v42 = *(float *)(LODWORD(v1) + 592) * 15.0;
          }
          else
          {
            v42 = *(float *)(LODWORD(v1) + 588) * *(float *)(LODWORD(v1) + 592);
            v43 = *v128;
            if ( (unsigned int)(*v128 - 11) < 2 )
              goto LABEL_54;
            v44 = v43 == 10;
            if ( v43 != 10 )
              v44 = v43 == 13;
            if ( v44 )
LABEL_54:
              v42 = v42 * 0.7;
            v45 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
            if ( v45 >= 4.0 )
            {
              if ( v45 >= 20.0 )
                v42 = v42 * 0.6;
            }
            else
            {
              v42 = v42 * 0.6;
            }
          }
          v46 = *(float *)(LODWORD(v1) + 304);
          v47 = *(float *)(LODWORD(v1) + 308);
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v48 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) / *(float *)(LODWORD(v1) + 660);
          v140 = (float)(v26 * v48) + (float)(v46 + (float)(v40 * (float)(v41 * v42)));
          v141 = (float)(v27 * v48) + (float)(v47 + (float)(v38 * (float)(v41 * v42)));
          this = COERCE_FLOAT(Game::get_quad_at_point(vc_rand_seed, &v140, v134));
          v30 = 0;
          v49 = 0;
          v29 = v39;
          if ( v136 >= 6 )
          {
            *v129 = 0;
            *v131 = 0;
            *v132 = 0;
            v49 = 1;
          }
          v28 = v28 + 0.4;
          ++v136;
          if ( this == 0.0 )
            goto LABEL_78;
          v50 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
          v51 = -1;
          v52 = (_DWORD *)(v50 + 136 * *(_DWORD *)(LODWORD(this) + 4));
          v53 = v52[18];
          v54 = (_DWORD *)(v50 + 136 * *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 21280) + 4));
          v55 = -2;
          v56 = v54[18];
          if ( v53 == 99999999 )
          {
            v53 = v52[19];
            v51 = v52[20];
          }
          if ( v56 == 99999999 )
          {
            v55 = v54[20];
            v56 = v54[19];
            if ( v55 < 0 )
              v55 = -2;
          }
          if ( v53 != v56 )
          {
            v57 = v53 == v55;
            if ( v53 != v55 )
              v57 = v51 == v56;
            if ( !v57 && v51 != v55 )
              goto LABEL_77;
          }
          v58 = v52[9];
          v59 = v58 & 7;
          if ( (*(_BYTE *)(v29 + 1) & 2) == 0 )
          {
            v60 = ((1 << v59) & 0x83) == 0;
            if ( ((1 << v59) & 0x83) != 0 )
              v60 = v58 == 7;
            if ( v60 )
              goto LABEL_85;
LABEL_77:
            v30 = LODWORD(this);
LABEL_78:
            v2 = 1;
            if ( v49 )
              goto LABEL_168;
            continue;
          }
          break;
        }
        v61 = v59 == 0;
        if ( (v58 & 7) != 0 )
          v61 = v58 == 7;
        if ( !v61 )
        {
          v2 = 1;
          v30 = LODWORD(this);
          if ( v49 )
            goto LABEL_168;
          continue;
        }
        break;
      }
LABEL_85:
      v2 = 1;
      *v129 = 1;
      v62 = v141;
      *(float *)(LODWORD(v1) + 21320) = v140;
      *(float *)(LODWORD(v1) + 21324) = v62;
      *(float *)(LODWORD(v1) + 21328) = this;
      this = *(float *)(LODWORD(this) + 4);
      if ( *(_DWORD *)(LODWORD(v1) + 21296) != LODWORD(this) )
      {
        this = 0.0;
        v2 = 1;
        *v131 = 0;
        *v132 = 1;
      }
      goto LABEL_168;
    case 6:
      this = sqrtf(
               (float)((float)(*(float *)(LODWORD(this) + 716) - *(float *)(LODWORD(this) + 304))
                     * (float)(*(float *)(LODWORD(this) + 716) - *(float *)(LODWORD(this) + 304)))
             + (float)((float)(*(float *)(LODWORD(this) + 720) - *(float *)(LODWORD(this) + 308))
                     * (float)(*(float *)(LODWORD(this) + 720) - *(float *)(LODWORD(this) + 308))));
      if ( this < 0.01 )
        goto LABEL_167;
      goto LABEL_168;
    case 9:
      goto LABEL_168;
    default:
      v4 = (unsigned int *)(LODWORD(this) + 708);
      this = *(float *)(LODWORD(this) + 708);
      if ( this >= 0.0 )
      {
        switch ( v3 )
        {
          case 1:
          case 4:
            if ( *(_DWORD *)(cur_game + 82088) <= LODWORD(this) )
              goto LABEL_167;
            if ( LODWORD(this) > 0x2716
              || (v5 = *(_DWORD *)(LODWORD(v1) + 708), *(_DWORD *)(cur_game + 8 * LODWORD(this) + 2000) != LODWORD(this)) )
            {
              v5 = LODWORD(this) % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (LODWORD(this) % 0x2717) + 2000) != LODWORD(this) )
              {
                v6 = 1;
                do
                {
                  v7 = v6;
                  v5 = (int)(v5 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v5 + 2000) == LODWORD(this) )
                    break;
                  ++v6;
                }
                while ( v7 < 1000 );
                if ( v7 >= 1000 )
                  goto LABEL_167;
              }
            }
            v8 = *(_DWORD *)(cur_game + 8 * v5 + 2004);
            if ( v8 < 0
              || *(_DWORD *)(23824 * (v8 & 0xF)
                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                       + (((unsigned int)v8 >> 2) & 0x3FFFFFFC))
                           + 4) != 1 )
            {
              goto LABEL_167;
            }
            if ( LODWORD(this) <= 0x2716 && (v9 = cur_game + 8 * LODWORD(this), *(_DWORD *)(v9 + 2000) == LODWORD(this)) )
            {
              v10 = *(_DWORD *)(v9 + 2004);
            }
            else
            {
              v122 = LODWORD(this) % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (LODWORD(this) % 0x2717) + 2000) == LODWORD(this) )
                goto LABEL_174;
              v123 = 1;
              do
              {
                v124 = v123;
                v122 = (int)(v122 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v122 + 2000) == LODWORD(this) )
                  break;
                ++v123;
              }
              while ( v124 < 1000 );
              v10 = -1;
              if ( v124 < 1000 )
LABEL_174:
                v10 = *(_DWORD *)(cur_game + 8 * v122 + 2004);
            }
            LODWORD(this) = *(unsigned __int8 *)(23824 * (v10 & 0xF)
                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                 + cur_game)
                                                           + 4 * (v10 >> 4))
                                               + 561);
            if ( (LOBYTE(this) & 4) == 0 )
              this = COERCE_FLOAT(Party::set_move_mode_party((Party *)LODWORD(v1), v4));
            goto LABEL_168;
          case 5:
          case 11:
            goto LABEL_22;
          case 10:
            if ( *(_DWORD *)(cur_game + 82088) <= LODWORD(this) )
              goto LABEL_167;
            if ( LODWORD(this) <= 0x2716 && *(_DWORD *)(cur_game + 8 * LODWORD(this) + 2000) == LODWORD(this) )
            {
              v118 = *(_DWORD *)(LODWORD(v1) + 708);
            }
            else
            {
              v118 = LODWORD(this) % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (LODWORD(this) % 0x2717) + 2000) != LODWORD(this) )
              {
                v120 = 1;
                do
                {
                  v121 = v120;
                  v118 = (int)(v118 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v118 + 2000) == LODWORD(this) )
                    break;
                  ++v120;
                }
                while ( v121 < 1000 );
                if ( v121 >= 1000 )
                  goto LABEL_167;
              }
            }
            this = *(float *)(cur_game + 8 * v118 + 2004);
            if ( this >= 0.0 )
            {
              this = *(float *)(23824 * (*(_DWORD *)(cur_game + 8 * v118 + 2004) & 0xF)
                              + *(_DWORD *)(*(_DWORD *)(cur_game + 82076)
                                          + ((*(_DWORD *)(cur_game + 8 * v118 + 2004) >> 2) & 0x3FFFFFFC))
                              + 4);
              if ( LODWORD(this) == 1 )
              {
                this = COERCE_FLOAT(Party::set_move_mode_formation((Party *)LODWORD(v1), (const int *)v4));
                goto LABEL_168;
              }
            }
            break;
          default:
            goto LABEL_168;
        }
        goto LABEL_167;
      }
      v11 = v3 == 5;
      if ( v3 != 5 )
        v11 = v3 == 11;
      if ( v11 )
      {
LABEL_22:
        if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > LODWORD(this) )
        {
          if ( LODWORD(this) <= 0x2716 && *(_DWORD *)(cur_game + 8 * LODWORD(this) + 2000) == LODWORD(this) )
          {
            v12 = *(_DWORD *)(LODWORD(v1) + 708);
          }
          else
          {
            v12 = LODWORD(this) % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (LODWORD(this) % 0x2717) + 2000) != LODWORD(this) )
            {
              v63 = 1;
              do
              {
                v64 = v63;
                v12 = (int)(v12 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v12 + 2000) == LODWORD(this) )
                  break;
                ++v63;
              }
              while ( v64 < 1000 );
              if ( v64 >= 1000 )
                goto LABEL_167;
            }
          }
          this = *(float *)(cur_game + 8 * v12 + 2004);
          if ( this >= 0.0 )
          {
            this = *(float *)(23824 * (*(_DWORD *)(cur_game + 8 * v12 + 2004) & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                        + ((*(_DWORD *)(cur_game + 8 * v12 + 2004) >> 2) & 0x3FFFFFFC))
                            + 4);
            if ( LODWORD(this) == 1 )
            {
              v65 = *(float *)(LODWORD(v1) + 336);
              v66 = sinf(v65);
              v67 = 0.0;
              v68 = cosf(v65);
              v69 = *(_DWORD *)(LODWORD(v1) + 708);
              if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v69 )
                rgl_error("Hash vector failed at index %d", *(_DWORD *)(LODWORD(v1) + 708));
              v70 = (float)(v66 * 0.0) + v68;
              v71 = (float)(v68 * 0.0) - v66;
              if ( v69 > 0x2716 || (v72 = cur_game + 8 * v69, *(_DWORD *)(v72 + 2000) != v69) )
              {
                v73 = v69 % 0x2717;
                if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) != v69 )
                {
                  v74 = 1;
                  do
                  {
                    v75 = v74;
                    v73 = (int)(v73 + 79) % 10007;
                    if ( *(_DWORD *)(cur_game + 8 * v73 + 2000) == v69 )
                      break;
                    ++v74;
                  }
                  while ( v75 < 1000 );
                  v76 = -1;
                  if ( v75 >= 1000 )
                    goto LABEL_107;
                }
                v72 = cur_game + 8 * v73;
              }
              v76 = *(_DWORD *)(v72 + 2004);
LABEL_107:
              v77 = 23824 * (v76 & 0xF)
                  + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v76 >> 4));
              v78 = *(float *)(v77 + 304) - *(float *)(LODWORD(v1) + 304);
              v79 = *(float *)(v77 + 308) - *(float *)(LODWORD(v1) + 308);
              v80 = sqrtf((float)(v78 * v78) + (float)(v79 * v79));
              v81 = 1.0;
              v82 = 0.0;
              v83 = 1.0;
              if ( v80 > 0.0 )
              {
                v83 = v79 / v80;
                v82 = v78 / v80;
              }
              v84 = v71 * 0.85;
              v85 = (float)(v70 * 0.85) - v83;
              v86 = v84 - v82;
              if ( (float)((float)(v86 * v86) + (float)(v85 * v85)) < 1.0e-13 )
              {
                v85 = 0.0;
                v86 = 1.0;
              }
              v87 = sqrtf((float)(v86 * v86) + (float)(v85 * v85));
              if ( v87 > 0.0 )
              {
                v81 = v85 / v87;
                v67 = v86 / v87;
              }
              v137 = (_DWORD *)(LODWORD(v1) + 21300);
              v135 = (_DWORD *)(LODWORD(v1) + 21292);
              v133 = (_DWORD *)(LODWORD(v1) + 21316);
              v88 = 0.6;
              v130 = (int *)(LODWORD(v1) + 21284);
              v89 = 0;
              v90 = 0;
              while ( 1 )
              {
                while ( 1 )
                {
                  v91 = (((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF;
                  vc_rand_seed = (int)&loc_269EC0
                               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                               + 3;
                  v92 = v88 * (float)((float)((float)(v91 % 0x3DC9) / 15817.0) + -0.5);
                  v93 = sinf(v92);
                  v94 = cosf(v92);
                  v95 = *(unsigned __int8 *)(LODWORD(v1) + 561);
                  v96 = v81 * v93;
                  v81 = (float)(v67 * v93) + (float)(v81 * v94);
                  v67 = (float)(v67 * v94) - v96;
                  v97 = (float)(*(float *)(LODWORD(v1) + 640) + *(float *)(LODWORD(v1) + 640)) + 0.5;
                  if ( (v95 & 2) != 0 )
                  {
                    v98 = *(float *)(LODWORD(v1) + 592) * 15.0;
                  }
                  else
                  {
                    v98 = *(float *)(LODWORD(v1) + 588) * *(float *)(LODWORD(v1) + 592);
                    v99 = *v130;
                    if ( (unsigned int)(*v130 - 11) < 2 )
                      goto LABEL_120;
                    v100 = v99 == 10;
                    if ( v99 != 10 )
                      v100 = v99 == 13;
                    if ( v100 )
LABEL_120:
                      v98 = v98 * 0.7;
                    *(float *)&v95 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
                    if ( *(float *)&v95 >= 4.0 )
                    {
                      if ( *(float *)&v95 >= 20.0 )
                        v98 = v98 * 0.6;
                    }
                    else
                    {
                      v98 = v98 * 0.6;
                    }
                  }
                  v101 = (float)(v97 * v98) + (float)(v97 * v98);
                  v102 = *(float *)(LODWORD(v1) + 304) + (float)(v67 * v101);
                  v103 = *(float *)(LODWORD(v1) + 308) + (float)(v81 * v101);
                  v138 = v102;
                  v139 = v103;
                  this = COERCE_FLOAT(Game::get_quad_at_point(v95, &v138, v89));
                  v89 = 0;
                  v104 = 0;
                  if ( v90 >= 6 )
                  {
                    v104 = 1;
                    *v133 = 0;
                    *v135 = 0;
                    *v137 = 0;
                  }
                  v88 = v88 + 0.4;
                  ++v90;
                  if ( this == 0.0 )
                    goto LABEL_146;
                  v105 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
                  v106 = -1;
                  v107 = (_DWORD *)(v105 + 136 * *(_DWORD *)(LODWORD(this) + 4));
                  v108 = v107[18];
                  v109 = v108 == 99999999;
                  v110 = (_DWORD *)(v105 + 136 * *(_DWORD *)(*(_DWORD *)(LODWORD(v1) + 21280) + 4));
                  if ( v108 == 99999999 )
                    v108 = v107[19];
                  v111 = -2;
                  if ( v109 )
                    v106 = v107[20];
                  v112 = v110[18];
                  if ( v112 == 99999999 )
                  {
                    v111 = v110[20];
                    v112 = v110[19];
                    if ( v111 < 0 )
                      v111 = -2;
                  }
                  if ( v108 == v112 )
                    break;
                  v113 = v108 == v111;
                  if ( v108 != v111 )
                    v113 = v106 == v112;
                  if ( v113 || v106 == v111 )
                    break;
LABEL_145:
                  v89 = LODWORD(this);
LABEL_146:
                  v2 = 0;
                  if ( v104 )
                    goto LABEL_168;
                }
                v114 = v107[9];
                v115 = v114 & 7;
                if ( (*(_BYTE *)(LODWORD(v1) + 561) & 2) == 0 )
                {
                  v116 = ((1 << v115) & 0x83) == 0;
                  if ( ((1 << v115) & 0x83) != 0 )
                    v116 = v114 == 7;
                  if ( v116 )
                    goto LABEL_157;
                  goto LABEL_145;
                }
                v117 = v115 == 0;
                if ( (v114 & 7) != 0 )
                  v117 = v114 == 7;
                if ( v117 )
                {
LABEL_157:
                  v2 = 0;
                  *v133 = 1;
                  v119 = v139;
                  *(float *)(LODWORD(v1) + 21320) = v138;
                  *(float *)(LODWORD(v1) + 21324) = v119;
                  *(float *)(LODWORD(v1) + 21328) = this;
                  this = *(float *)(LODWORD(this) + 4);
                  if ( *(_DWORD *)(LODWORD(v1) + 21296) != LODWORD(this) )
                  {
                    LODWORD(this) = LODWORD(v1) + 21292;
                    v2 = 0;
                    *v135 = 0;
                    *v137 = 1;
                  }
                  goto LABEL_168;
                }
                v2 = 0;
                v89 = LODWORD(this);
                if ( v104 )
                  goto LABEL_168;
              }
            }
          }
        }
LABEL_167:
        v2 = 0;
        *(_DWORD *)(LODWORD(v1) + 704) = 0;
      }
LABEL_168:
      *(_BYTE *)(LODWORD(v1) + 664) = v2;
      return this;
  }
}
