/*
 * func-name: _ZN7Missile4tickEf
 * func-address: 0xd15e4
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x512bc, 0x513d0, 0x516b8, 0x51de4, 0x843a8, 0x88afc, 0xcd7a0, 0xd0618, 0xd2978, 0xd2aec, 0xd31ec, 0xfa740, 0x141060, 0x14e510, 0x14e77c, 0x14e858, 0x14ea94, 0x14eca8, 0x1aab3c, 0x1ad754, 0x20ba38, 0x20e318, 0x221a84
 */

int __fastcall Missile::tick(Missile *this, float a2)
{
  _DWORD *v3; // r0
  int v4; // r2
  int v5; // t1
  __int64 *v6; // r10
  __int64 v7; // d17
  unsigned int v8; // r8
  __int64 *v9; // r5
  unsigned int v10; // r4
  int v11; // s20
  int v12; // r6
  int v13; // r7
  float v14; // s0
  char *v15; // r5
  float *v16; // r0
  float v17; // s8
  float v18; // s6
  float v19; // s4
  float *v20; // r0
  float v21; // s16
  float v22; // s0
  float v23; // s2
  float v24; // s8
  float v25; // s6
  float v26; // s12
  float v27; // s0
  __int64 v28; // d17
  int v29; // r7
  int v30; // r6
  int v31; // r0
  float v32; // s22
  float v33; // s18
  float v34; // s20
  float v35; // r0
  float v36; // s20
  float v37; // s18
  float v38; // s22
  int v39; // r0
  float *v40; // r1
  float *v41; // r0
  float v42; // s28
  float v43; // s24
  float v44; // s26
  float v45; // r0
  float v46; // s6
  int v47; // r8
  int v48; // r7
  float v49; // s10
  unsigned int v50; // s0
  unsigned int v51; // s2
  __int64 v52; // d17
  __int64 v53; // d17
  int v54; // r2
  int v55; // r10
  bool v56; // zf
  int v57; // r11
  int v58; // r4
  float v59; // s0
  float v60; // s0
  int v61; // r0
  int v62; // r7
  float *v63; // r6
  int v64; // r5
  float v65; // s18
  float v66; // r0
  float v67; // s0
  int v68; // r0
  float *v69; // r2
  float *v70; // r1
  float v71; // s0
  float v72; // s2
  float v73; // s4
  float v74; // s18
  float v75; // s16
  float v76; // s20
  float v77; // s6
  float v78; // s12
  float v79; // s8
  float v80; // s0
  int v81; // r1
  int v82; // r0
  __int64 v83; // d17
  int v84; // r2
  int v85; // r1
  int v86; // r0
  unsigned int v87; // r1
  signed int v88; // s2
  bool v89; // zf
  float v90; // s4
  int v91; // r6
  int v92; // r0
  bool v93; // zf
  int v94; // r1
  int v95; // r1
  int v96; // r3
  int v97; // r1
  __int64 v98; // d17
  char *v99; // r0
  bool v100; // zf
  unsigned int v101; // r2
  float v102; // s0
  int v103; // r5
  float v104; // s0
  float v105; // s0
  int v106; // r1
  unsigned int v107; // r6
  int v108; // r0
  int v109; // r1
  int v110; // r7
  float v111; // r0
  float v112; // s0
  int v113; // r0
  int *v115; // [sp+10h] [bp-470h]
  _DWORD *v116; // [sp+14h] [bp-46Ch]
  unsigned __int64 *v117; // [sp+18h] [bp-468h]
  int v118; // [sp+20h] [bp-460h] BYREF
  int v119; // [sp+24h] [bp-45Ch]
  int v120; // [sp+28h] [bp-458h]
  unsigned __int64 v121; // [sp+2Ch] [bp-454h]
  __int64 v122; // [sp+34h] [bp-44Ch]
  int v123; // [sp+3Ch] [bp-444h]
  int v124; // [sp+40h] [bp-440h]
  int v125; // [sp+24Ch] [bp-234h] BYREF
  int v126; // [sp+250h] [bp-230h] BYREF
  unsigned int v127; // [sp+254h] [bp-22Ch] BYREF
  int v128; // [sp+25Ch] [bp-224h] BYREF
  int v129; // [sp+260h] [bp-220h] BYREF
  int v130; // [sp+264h] [bp-21Ch] BYREF
  int v131; // [sp+268h] [bp-218h] BYREF
  char v132[4]; // [sp+26Ch] [bp-214h] BYREF
  _DWORD v133[6]; // [sp+270h] [bp-210h] BYREF
  __int64 v134; // [sp+288h] [bp-1F8h]
  __int64 v135; // [sp+290h] [bp-1F0h]
  __int64 v136; // [sp+298h] [bp-1E8h]
  __int64 v137; // [sp+2A0h] [bp-1E0h]
  int v138; // [sp+2A8h] [bp-1D8h]
  int v139; // [sp+2ACh] [bp-1D4h]
  int v140; // [sp+2B0h] [bp-1D0h]
  int v141; // [sp+2B4h] [bp-1CCh]
  int v142; // [sp+2B8h] [bp-1C8h]
  int v143; // [sp+2BCh] [bp-1C4h]
  int v144; // [sp+2C0h] [bp-1C0h]
  int v145; // [sp+2C8h] [bp-1B8h]
  char v146; // [sp+2CCh] [bp-1B4h]
  char v147; // [sp+2CDh] [bp-1B3h]
  char v148; // [sp+2CEh] [bp-1B2h]
  int v149; // [sp+2F0h] [bp-190h]
  float v150; // [sp+2F4h] [bp-18Ch] BYREF
  float v151[8]; // [sp+2F8h] [bp-188h] BYREF
  __int64 v152; // [sp+318h] [bp-168h]
  __int64 v153; // [sp+320h] [bp-160h]
  int v154; // [sp+32Ch] [bp-154h]
  int v155; // [sp+330h] [bp-150h]
  int v156; // [sp+334h] [bp-14Ch]
  __int64 v157; // [sp+33Ch] [bp-144h]
  __int64 v158; // [sp+344h] [bp-13Ch]
  unsigned __int64 v159; // [sp+34Ch] [bp-134h]
  __int64 v160; // [sp+354h] [bp-12Ch]
  __int64 v161; // [sp+35Ch] [bp-124h]
  __int64 v162; // [sp+364h] [bp-11Ch]
  unsigned __int64 v163; // [sp+36Ch] [bp-114h]
  __int64 v164; // [sp+374h] [bp-10Ch]
  int v165; // [sp+37Ch] [bp-104h]
  __int64 v166; // [sp+380h] [bp-100h] BYREF
  __int64 v167; // [sp+388h] [bp-F8h]
  float v168; // [sp+390h] [bp-F0h] BYREF
  int v169; // [sp+394h] [bp-ECh] BYREF
  __int64 v170; // [sp+398h] [bp-E8h] BYREF
  int v171; // [sp+3A0h] [bp-E0h]
  int v172; // [sp+3A4h] [bp-DCh]

  v5 = *((_DWORD *)this + 2073);
  v3 = (_DWORD *)((char *)this + 8292);
  v4 = v5;
  if ( v5 )
  {
    *v3 = v4 + 1;
    if ( v4 >= 4 )
      rglStable_vector<Missile>::return_id(cur_mission + 56, *((_DWORD *)this + 2));
    return _stack_chk_guard;
  }
  if ( a2 > 0.0 && !*((_DWORD *)this + 7) )
  {
    v6 = (__int64 *)((char *)this + 156);
    v7 = *(_QWORD *)((char *)this + 148);
    *(_QWORD *)((char *)this + 156) = *(_QWORD *)((char *)this + 140);
    *(_QWORD *)((char *)this + 164) = v7;
    v8 = *((_DWORD *)this + 2062);
    v117 = (unsigned __int64 *)((char *)this + 140);
    v9 = &rgl_cur_msec[*((_DWORD *)this + 2060)];
    v10 = *((_DWORD *)this + 2063);
    v11 = (int)(float)((float)((float)(__int64)(*v9 - __PAIR64__(v10, v8)) / 100000.0) / 0.02);
    v12 = v11;
    *((_DWORD *)this + 4) = v11;
    v13 = v11 + 1;
    *((_DWORD *)this + 5) = v11 + 1;
    v14 = (float)(__int64)(*v9 - __PAIR64__(v10, v8)) / 100000.0;
    if ( v11 >= 499 )
      v12 = 499;
    v15 = (char *)this + 220;
    if ( v11 >= 499 )
    {
      *((_DWORD *)this + 4) = 499;
      *((_DWORD *)this + 5) = 499;
    }
    v16 = (float *)&v15[16 * v12];
    if ( v11 >= 499 )
      v13 = 499;
    v17 = *v16;
    v18 = v16[1];
    v19 = v16[2];
    v20 = (float *)&v15[16 * v13];
    v21 = 1.0;
    v22 = 1.0 - (float)((float)(v14 - (float)((float)v11 * 0.02)) / 0.02);
    v23 = 1.0 - v22;
    v24 = v22 * v17;
    v25 = v22 * v18;
    v26 = (float)(1.0 - v22) * v20[1];
    v27 = (float)(v22 * v19) + (float)((float)(1.0 - v22) * v20[2]);
    *((float *)this + 35) = v24 + (float)(v23 * *v20);
    *((float *)this + 36) = v25 + v26;
    *((float *)this + 37) = v27;
    if ( *((_BYTE *)this + 25) && v27 < *(float *)(cur_mission + 49592) )
    {
      *((_BYTE *)this + 25) = 0;
      v28 = *(_QWORD *)((char *)this + 148);
      *(_QWORD *)&dword_7B2590 = *v117;
      *(_QWORD *)&flt_7B2598 = v28;
      v29 = -1;
      flt_7B2598 = *(float *)(cur_mission + 49592);
      v30 = cur_game;
      v170 = *((int *)this + 2066);
      v169 = 2;
      v172 = 0;
      v171 = 0;
      if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 16020), (const rglString *)(cur_game + 102980)) == 1 )
      {
        v29 = *(_DWORD *)(v30 + 103124) | 0x340000;
      }
      if ( dword_7BACD8 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACD8 + 152),
          0x200000,
          0,
          &v169,
          &v170,
          v29);
    }
    v31 = *((_DWORD *)this + 2055);
    if ( !*(_BYTE *)(v31 + 288)
      && (float)((float)((float)((float)(*((float *)this + 35) - *((float *)this + 31))
                               * (float)(*((float *)this + 35) - *((float *)this + 31)))
                       + (float)((float)(*((float *)this + 36) - *((float *)this + 32))
                               * (float)(*((float *)this + 36) - *((float *)this + 32))))
               + (float)((float)(*((float *)this + 37) - *((float *)this + 33))
                       * (float)(*((float *)this + 37) - *((float *)this + 33)))) > 2.89 )
    {
      *(_BYTE *)(v31 + 288) = 1;
    }
    v32 = *((float *)this + 36) - *((float *)this + 40);
    v33 = *((float *)this + 35) - *((float *)this + 39);
    v34 = *((float *)this + 37) - *((float *)this + 41);
    v35 = sqrtf((float)((float)(v33 * v33) + (float)(v32 * v32)) + (float)(v34 * v34));
    if ( v35 <= 1.0e-10 )
    {
      v37 = 0.0;
      v36 = 0.0;
    }
    else
    {
      v36 = v34 * (float)(1.0 / v35);
      v21 = v32 * (float)(1.0 / v35);
      v37 = v33 * (float)(1.0 / v35);
    }
    v38 = 0.8;
    v39 = *((_DWORD *)this + 2066);
    v115 = (int *)((char *)this + 8264);
    if ( v39 >= 0 )
      v38 = (float)*(int *)(item_kinds + 3120 * v39 + 3080) * 0.01;
    v40 = (float *)&v15[16 * *((_DWORD *)this + 4)];
    v41 = (float *)&v15[16 * *((_DWORD *)this + 5)];
    v43 = (float)(v41[1] - v40[1]) * 50.0;
    v44 = (float)(v41[2] - v40[2]) * 50.0;
    v42 = (float)(*v41 - *v40) * 50.0;
    *((float *)&v166 + 1) = v43;
    *(float *)&v167 = v44;
    v45 = sqrtf((float)((float)(v42 * v42) + (float)(v43 * v43)) + (float)(v44 * v44));
    if ( v45 <= 1.0e-10 )
    {
      v46 = 0.0;
      v166 = 0x3F80000000000000LL;
    }
    else
    {
      v46 = v44 * (float)(1.0 / v45);
      *(float *)&v166 = v42 * (float)(1.0 / v45);
      *((float *)&v166 + 1) = v43 * (float)(1.0 / v45);
    }
    v47 = -1;
    *(float *)&v167 = v46;
    v48 = 0;
    v49 = *((float *)this + 37);
    *(float *)&v50 = (float)(v37 * v38) + *((float *)this + 35);
    *(float *)&v51 = (float)(v21 * v38) + *((float *)this + 36);
    v151[1] = NAN;
    LODWORD(v151[2]) = 8;
    v151[3] = NAN;
    v151[4] = 2.3122e-35;
    v151[5] = 2.3122e-35;
    v151[6] = -1.7929e35;
    v151[7] = -1.7929e35;
    v154 = 0;
    v155 = 0;
    v156 = 0;
    v152 = 0;
    v153 = 0;
    LODWORD(v151[0]) = off_3D1938;
    v165 = 1008981770;
    v52 = *(_QWORD *)((char *)this + 164);
    v161 = *v6;
    v162 = v52;
    v163 = __PAIR64__(v51, v50);
    *(float *)&v164 = (float)(v36 * v38) + v49;
    v53 = *(_QWORD *)((char *)this + 164);
    v157 = *v6;
    v158 = v53;
    v159 = __PAIR64__(v51, v50);
    v160 = v164;
    v133[0] = 0;
    v133[1] = -1;
    memset(&v133[2], 0, 12);
    v134 = 1065353216;
    LODWORD(v135) = 0;
    v136 = 1065353216;
    v137 = v135;
    v138 = 0;
    v140 = 0;
    v143 = 0;
    v144 = -1;
    v145 = 0;
    v141 = 0;
    v142 = 0;
    v146 = 0;
    v149 = 0;
    v139 = 1;
    v147 = 0;
    v148 = 0;
    v54 = *((_DWORD *)this + 2057);
    v116 = (_DWORD *)((char *)this + 8228);
    if ( v54 >= 0
      && *(_DWORD *)(cur_mission + 8) > v54
      && *(_DWORD *)(24240 * (*((_DWORD *)this + 2057) & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 2057) >> 2) & 0x3FFFFFFC))
                   + 4) )
    {
      v47 = Mission::check_attack_clsn(cur_mission, v116, (char *)this + 8256, this, v133, (char *)this + 8296, v132);
      v55 = 1;
      if ( (unsigned int)(v47 - 3) < 2 )
        goto LABEL_43;
      v56 = v47 == 9;
      if ( v47 != 9 )
        v56 = v47 == 8;
      if ( v56 )
      {
LABEL_43:
        v57 = *((_DWORD *)this + 2064);
        if ( v57 >= 0 )
        {
          v58 = item_kinds;
          if ( *(_BYTE *)(item_kinds + 3120 * v57 + 3016) == 0xA || (v57 = *v115, *v115 >= 0) )
          {
            if ( !*((_BYTE *)this + 24)
              && *(float *)(cur_mission + 49560) <= *(float *)v117
              && *(float *)v117 < *(float *)(cur_mission + 49568) )
            {
              v59 = *((float *)this + 36);
              if ( *(float *)(cur_mission + 49564) <= v59 && v59 < *(float *)(cur_mission + 49572) )
              {
                v60 = *((float *)this + 37);
                if ( v60 >= -20.0 && v60 < 999.0 )
                {
                  v61 = item_kinds + 3120 * v57;
                  v62 = *(_DWORD *)(v61 + 3108);
                  if ( v62 >= 1 )
                  {
                    v63 = *(float **)(v61 + 3112);
                    v64 = 0;
                    while ( 1 )
                    {
                      v65 = *v63;
                      v66 = floorf(*v63);
                      v67 = v65 - v66;
                      v68 = (int)v66;
                      if ( v67 > 0.5 )
                        ++v68;
                      if ( v68 == -52 )
                        break;
                      ++v64;
                      v63 += 44;
                      if ( v64 >= v62 )
                        goto LABEL_83;
                    }
                    v83 = *(_QWORD *)((char *)this + 148);
                    *(_QWORD *)&dword_7B2590 = *v117;
                    *(_QWORD *)&flt_7B2598 = v83;
                    *(_QWORD *)&dword_7B2570 = v166;
                    *(_QWORD *)&dword_7B2578 = v167;
                    dword_7B2580 = 0;
                    dword_7B2584 = 0;
                    dword_7B2588 = 1065353216;
                    rglMat3::ortogonalize((rglMat3 *)&dword_7B2560);
                    v84 = v47;
                    LODWORD(qword_7B2060) = *v116;
                    qword_7B2060 = (int)qword_7B2060;
                    v85 = *((unsigned __int8 *)this + 25);
                    if ( *((_BYTE *)this + 25) )
                      v85 = v47 >> 31;
                    else
                      v84 = 10;
                    LODWORD(qword_7B2068) = v84;
                    HIDWORD(qword_7B2068) = v85;
                    Simple_trigger_list::tick((Simple_trigger_list *)(v58 + 3120 * v57 + 3108), -52);
                  }
                }
              }
            }
          }
        }
        goto LABEL_83;
      }
      if ( v47 == 1 )
      {
        v55 = 0;
        v47 = 1;
        goto LABEL_43;
      }
      v48 = v47;
      if ( v47 )
        v48 = 1;
    }
    v55 = Missile::missile_collides_world((int)this, v151, (float *)&v166, &v150);
    if ( v55 || v48 == 1 )
      goto LABEL_43;
    v55 = 0;
    if ( *((_DWORD *)this + 2070) != 1 )
      goto LABEL_83;
    v69 = (float *)&v15[16 * *((_DWORD *)this + 4)];
    v70 = (float *)&v15[16 * *((_DWORD *)this + 5)];
    v71 = (float)(*v70 - *v69) * 50.0;
    v72 = (float)(v70[1] - v69[1]) * 50.0;
    v73 = (float)(v70[2] - v69[2]) * 50.0;
    v74 = (float)(v71 * 0.23) + *((float *)this + 35);
    v75 = (float)(v72 * 0.23) + *((float *)this + 36);
    v76 = *((float *)this + 37) + (float)(v73 * 0.23);
    v77 = *(float *)(cur_mission + 49880) - v74;
    v78 = *(float *)(cur_mission + 49888);
    v79 = *(float *)(cur_mission + 49884) - v75;
    if ( (float)((float)((float)(v77 * *(float *)&v166) + (float)(v79 * *((float *)&v166 + 1)))
               + (float)((float)(v78 - v76) * *(float *)&v167)) >= 0.0
      || v76 <= (float)(v78 + -1.0)
      || (*((_DWORD *)this + 2070) = 3,
          (float)((float)((float)(v77 * v77) + (float)(v79 * v79)) + (float)((float)(v78 - v76) * (float)(v78 - v76))) >= 400.0) )
    {
LABEL_83:
      if ( *((_DWORD *)this + 7) || *((_DWORD *)this + 4) != 499 )
      {
        v89 = *((_BYTE *)this + 24) == 0;
        if ( !*((_BYTE *)this + 24) )
          v89 = v55 == 1;
        if ( v89 )
        {
          v90 = *(float *)(cur_mission + 49884) - *((float *)this + 36);
          if ( sqrtf(
                 (float)((float)((float)(*(float *)(cur_mission + 49880) - *((float *)this + 35))
                               * (float)(*(float *)(cur_mission + 49880) - *((float *)this + 35)))
                       + (float)(v90 * v90))
               + (float)((float)(*(float *)(cur_mission + 49888) - *((float *)this + 37))
                       * (float)(*(float *)(cur_mission + 49888) - *((float *)this + 37)))) < 40.0 )
          {
            v91 = -1;
            v129 = -1;
            v92 = *((_DWORD *)this + 2070);
            v93 = v92 == 3;
            if ( v92 != 3 )
              v93 = v92 == 1;
            if ( v93 || !v92 && (v94 = *(_DWORD *)(cur_mission + 120), v94 >= 0) && *v116 == v94 )
            {
              v95 = *((_DWORD *)this + 2064);
              v96 = *(unsigned __int8 *)(item_kinds + 3120 * v95 + 3016);
              if ( v96 == 8 )
              {
                v91 = 61;
                if ( v92 == 1 )
                  v91 = 54;
              }
              else if ( v96 == 9 )
              {
                v91 = 62;
                if ( v92 == 1 )
                  v91 = 55;
              }
              else
              {
                v97 = *(_DWORD *)(item_kinds + 3120 * v95 + 3024) & 0xFF000;
                if ( v97 != 0x30000 )
                {
                  if ( v97 != 0x20000 )
                  {
                    if ( v97 != 0x10000 )
                    {
                      if ( v97 != 0x40000 )
                      {
                        v91 = 67;
                        if ( v92 == 1 )
                          v91 = 60;
                      }
                      else
                      {
                        v91 = 63;
                        if ( v92 == 1 )
                          v91 = 56;
                      }
                    }
                    else
                    {
                      v91 = 64;
                      if ( v92 == 1 )
                        v91 = 57;
                    }
                  }
                  else
                  {
                    v91 = 66;
                    if ( v92 == 1 )
                      v91 = 59;
                  }
                }
                else
                {
                  v91 = 65;
                  if ( v92 == 1 )
                    v91 = 58;
                }
              }
              v129 = v91;
            }
            if ( *((int *)this + 2071) >= 0
              && *((float *)this + 2072) > (float)((float)((float)rgl_cur_msec[0] / 100000.0) + -0.6) )
            {
              rglSound_manager::stop_sound((rglSound_manager *)&rgl_sound_manager, *((_DWORD *)this + 2071));
              v91 = v129;
            }
            if ( v91 >= 0 )
            {
              v118 = 0;
              v119 = -1;
              v120 = 0;
              v124 = 0;
              v98 = *(_QWORD *)((char *)this + 148);
              v121 = *v117;
              v122 = v98;
              *(float *)&v123 = 1.0;
              v128 = 0;
              Game_sounds::play_sound_code((int)game_sounds, &v129, (int **)&v118, &v128);
            }
          }
        }
      }
      else
      {
        *((_DWORD *)this + 7) = 1;
        Missile::update_entity_frame(this);
      }
      goto LABEL_129;
    }
    v80 = sqrtf((float)((float)(v71 * v71) + (float)(v72 * v72)) + (float)(v73 * v73));
    v131 = 53;
    v81 = *((_DWORD *)this + 2064);
    v82 = *(unsigned __int8 *)(item_kinds + 3120 * v81 + 3016);
    if ( v82 == 8 )
    {
      v131 = 47;
LABEL_82:
      v55 = 0;
      v88 = ((((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF)
          % 0x3DC9;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v119 = -1;
      v120 = 0;
      v124 = 0;
      v130 = 0;
      *(float *)&v123 = (float)((float)(v80 * 0.01) + 0.92) + (float)((float)((float)v88 / 15817.0) * 0.08);
      v121 = __PAIR64__(LODWORD(v75), LODWORD(v74));
      *(float *)&v122 = v76;
      v118 = (int)this + 8284;
      Game_sounds::play_sound_code((int)game_sounds, &v131, (int **)&v118, &v130);
      *((float *)this + 2072) = (float)rgl_cur_msec[0] / 100000.0;
      goto LABEL_83;
    }
    if ( v82 == 9 )
    {
      v86 = 48;
    }
    else
    {
      v87 = *(_DWORD *)(item_kinds + 3120 * v81 + 3024) & 0xFF000;
      if ( v87 >> 17 )
      {
        if ( v87 != 0x20000 )
        {
          if ( v87 != 0x30000 )
          {
            if ( v87 != 0x40000 )
              goto LABEL_82;
            v86 = 49;
          }
          else
          {
            v86 = 51;
          }
        }
        else
        {
          v86 = 52;
        }
      }
      else
      {
        if ( v87 != 0x10000 )
          goto LABEL_82;
        v86 = 50;
      }
    }
    v131 = v86;
    goto LABEL_82;
  }
LABEL_129:
  Missile::update_entity_frame(this);
  v99 = (char *)off_7B8FDC;
  v100 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v99 = (char *)*((_DWORD *)this + 7);
    v100 = v99 == 0;
  }
  if ( !v100 )
  {
    if ( v99 == (_BYTE *)&dword_0 + 2 )
    {
      v101 = *(unsigned __int8 *)(item_kinds + 3120 * *((_DWORD *)this + 2066) + 3016);
      if ( v101 <= 0xA && ((1 << v101) & 0x460) != 0 )
      {
        *((_DWORD *)this + 7) = 1;
        v102 = *((float *)this + 23);
        v103 = cur_mission;
        if ( *(float *)(cur_mission + 49560) <= v102 && v102 < *(float *)(cur_mission + 49568) )
        {
          v104 = *((float *)this + 24);
          if ( *(float *)(cur_mission + 49564) <= v104 && v104 < *(float *)(cur_mission + 49572) )
          {
            v105 = *((float *)this + 25);
            if ( v105 >= -20.0 && v105 < 999.0 )
            {
              v106 = *((_DWORD *)this + 2066);
              v107 = *((_DWORD *)this + 2067);
              v108 = 0;
              v127 = v107;
              v126 = v106;
              if ( v106 >= 0 )
              {
                v109 = item_kinds + 3120 * v106;
                v110 = *(_DWORD *)(v109 + 3084);
                if ( v110 )
                {
                  if ( (v107 & 0xFF000000) == 0x2A000000 )
                  {
                    v111 = floorf((float)v110 * 0.13);
                    v112 = (float)((float)v110 * 0.13) - v111;
                    v113 = (int)v111;
                    if ( v112 > 0.5 )
                      ++v113;
                    if ( v113 < 1 )
                      v113 = 1;
                    v108 = v113 + v110;
                  }
                  else
                  {
                    v108 = *(_DWORD *)(v109 + 3084);
                  }
                }
              }
              v127 = v107 & 0xFFFFFF00 | (v108 - 1);
              v125 = -1;
              v118 = 7;
              v168 = (float)SLODWORD(flt_45139C);
              Mission::add_mission_object(v103, (int)&v118, (int)&v126, (int)&v127, (int)this + 44, &v125, &v168);
            }
          }
        }
      }
    }
    if ( off_7B8FDC )
    {
      MPL_event::MPL_event((MPL_event *)&v118);
      switch ( *((_DWORD *)this + 7) )
      {
        case 1:
          Network_manager::get_missile_make_invisible_event(
            (Network_manager *)&network_manager,
            (MPL_event *)&v118,
            (const int *)this + 2);
          break;
        case 2:
          Network_manager::get_missile_stick_on_static_event((int)&network_manager, (int)&v118, (int *)this + 2);
          break;
        case 3:
          Network_manager::get_missile_stick_on_agent_event(
            (int)&network_manager,
            (int)&v118,
            (int *)this + 2,
            (int)this + 36,
            (int)this + 40,
            (int)this + 44);
          break;
        case 4:
          Network_manager::get_missile_stick_on_mission_object_event(
            (int)&network_manager,
            (int)&v118,
            (int *)this + 2,
            (int)this + 32,
            (int)this + 44);
          break;
        case 5:
          Network_manager::get_missile_stick_on_shield_event(
            (int)&network_manager,
            (int)&v118,
            (int *)this + 2,
            (int)this + 36,
            (int)this + 44);
          break;
        default:
          break;
      }
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)&v118);
    }
    Missile::stick_and_remove_missile(this);
  }
  return _stack_chk_guard;
}
