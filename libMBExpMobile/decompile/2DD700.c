/*
 * func-name: _ZN15Tactical_window19update_focus_objectEv
 * func-address: 0x2dd700
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0x513d0, 0x516b8, 0x51de4, 0x559d8, 0x5a490, 0x6bc30, 0x70700, 0x7508c, 0x76034, 0x76ab8, 0x76c70, 0xa5254, 0xadc5c, 0xae52c, 0xae7f8, 0xb14b4, 0x1ad754, 0x1d56c4, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x20e318, 0x20e70c, 0x20fe30, 0x213f84, 0x2144e4, 0x2e2510
 */

int __fastcall Tactical_window::update_focus_object(Tactical_window *this)
{
  _BOOL4 v2; // r9
  float v3; // s0
  unsigned int v4; // r1
  __int64 v5; // d17
  float v6; // s0
  _BOOL4 v7; // r0
  float *v8; // r2
  float *v9; // r0
  float *v10; // r1
  float *v11; // r2
  float v12; // s4
  float v13; // s2
  float v14; // s6
  float v15; // s8
  void *v16; // r6
  float v17; // s16
  int v18; // r7
  float v19; // s20
  int v20; // r4
  int v21; // r5
  rglBody_part **v22; // r2
  rglBody_part **v23; // r11
  int v24; // r6
  __int64 v25; // kr08_8
  float v26; // s24
  int v27; // r7
  int v28; // r5
  rglBody_part **v29; // r4
  float v30; // r0
  float v31; // s22
  float v32; // s18
  float v33; // s24
  float v34; // r0
  float v35; // s4
  float v36; // s0
  float v37; // s2
  int v38; // r10
  int v39; // r4
  _DWORD *v40; // r5
  float v41; // s26
  unsigned int v42; // r0
  unsigned int v43; // r1
  unsigned int v44; // r2
  float v45; // s18
  int v46; // r4
  float v47; // s22
  float v48; // s24
  unsigned int v49; // r8
  float v50; // s28
  int v51; // r6
  int v52; // r0
  float v53; // s19
  int v54; // r0
  unsigned int v55; // r6
  int v56; // r5
  int v57; // r1
  int v58; // r2
  int v59; // r1
  int v60; // r7
  unsigned int v61; // r4
  _DWORD *v62; // r1
  int v63; // r2
  int v64; // r0
  bool v65; // zf
  int v66; // r4
  int v67; // r1
  unsigned int v68; // r11
  int v69; // r8
  int v70; // r4
  float *v71; // r9
  int v72; // r7
  float v73; // s21
  float v74; // r0
  float v75; // s0
  int v76; // r0
  unsigned int v77; // r9
  float *v78; // r7
  int v79; // r6
  float v80; // s21
  float v81; // r0
  float v82; // s0
  int v83; // r0
  int v84; // r4
  int v85; // r11
  int v86; // r1
  float v87; // s4
  int v88; // r1
  _BOOL4 is_enemy; // r0
  int v90; // r0
  int v91; // r7
  int v92; // r1
  int v93; // r0
  int v94; // r2
  int v95; // r0
  int v96; // r1
  int v97; // r0
  float v98; // s0
  int v99; // r1
  float *v100; // r0
  int v101; // r1
  int v102; // r5
  int v103; // r1
  unsigned int v104; // r2
  __int16 v105; // r0
  int v106; // r3
  int *name; // r1
  unsigned int v108; // r9
  rglString *v109; // r5
  const char *v110; // r1
  int *v111; // r0
  rglString *v112; // r4
  const char *v113; // r1
  int *text; // r0
  int v115; // r1
  int *v116; // r0
  unsigned __int32 v117; // r7
  int v118; // r0
  _DWORD *v119; // r7
  int v120; // t1
  rglString *v121; // r4
  const char *v122; // r1
  int v123; // r1
  int *v124; // r0
  int *door_name; // r0
  int v126; // r2
  int can_equip; // r0
  unsigned int v128; // r2
  int *v129; // r0
  int *v130; // r0
  int v131; // r4
  int v132; // r5
  int v133; // r2
  int v134; // r5
  int v135; // r1
  int v136; // r3
  int v137; // r1
  int v138; // r2
  int v139; // r0
  float v140; // s0
  int v141; // r0
  float *v142; // r1
  float *v143; // r2
  float *v144; // r7
  float v145; // s2
  char v146; // r1
  float v147; // s2
  float v148; // s4
  int *v150; // r0
  int *v151; // r0
  int *v152; // r0
  int *v153; // r0
  float *v154; // [sp+Ch] [bp-20E74h]
  _BOOL4 v155; // [sp+10h] [bp-20E70h]
  Tactical_window *v156; // [sp+14h] [bp-20E6Ch]
  _BOOL4 v157; // [sp+18h] [bp-20E68h]
  float *v158; // [sp+1Ch] [bp-20E64h]
  int v159; // [sp+20h] [bp-20E60h]
  __int16 v160; // [sp+24h] [bp-20E5Ch]
  int v161; // [sp+28h] [bp-20E58h]
  int v162; // [sp+2Ch] [bp-20E54h]
  int v163; // [sp+30h] [bp-20E50h]
  int v164; // [sp+30h] [bp-20E50h]
  _BYTE v165[144]; // [sp+38h] [bp-20E48h] BYREF
  char v166; // [sp+C8h] [bp-20DB8h] BYREF
  _BYTE v167[144]; // [sp+158h] [bp-20D28h] BYREF
  char v168; // [sp+1E8h] [bp-20C98h] BYREF
  char v169; // [sp+278h] [bp-20C08h] BYREF
  char v170; // [sp+308h] [bp-20B78h] BYREF
  _DWORD v171[2]; // [sp+398h] [bp-20AE8h] BYREF
  char v172; // [sp+3A0h] [bp-20AE0h] BYREF
  char v173; // [sp+430h] [bp-20A50h] BYREF
  _BYTE v174[144]; // [sp+4C0h] [bp-209C0h] BYREF
  char v175; // [sp+550h] [bp-20930h] BYREF
  _BYTE v176[144]; // [sp+5E0h] [bp-208A0h] BYREF
  char v177; // [sp+670h] [bp-20810h] BYREF
  _BYTE v178[144]; // [sp+700h] [bp-20780h] BYREF
  char v179; // [sp+790h] [bp-206F0h] BYREF
  _BYTE v180[144]; // [sp+820h] [bp-20660h] BYREF
  char v181; // [sp+8B0h] [bp-205D0h] BYREF
  int v182; // [sp+944h] [bp-2053Ch] BYREF
  _BYTE v183[144]; // [sp+948h] [bp-20538h] BYREF
  int v184; // [sp+9D8h] [bp-204A8h] BYREF
  int v185; // [sp+A68h] [bp-20418h] BYREF
  float v186[2]; // [sp+AF8h] [bp-20388h] BYREF
  int v187[36]; // [sp+B00h] [bp-20380h] BYREF
  int v188[28]; // [sp+B90h] [bp-202F0h] BYREF
  int v189; // [sp+C24h] [bp-2025Ch] BYREF
  int v190[7414]; // [sp+C28h] [bp-20258h] BYREF
  int v191; // [sp+8C2Ch] [bp-18254h] BYREF
  int v192; // [sp+8C30h] [bp-18250h] BYREF
  _BYTE v193[16]; // [sp+10C30h] [bp-10250h] BYREF
  float v194; // [sp+10C40h] [bp-10240h]
  float v195; // [sp+10C44h] [bp-1023Ch]
  float v196; // [sp+10C48h] [bp-10238h]
  _DWORD v197[8]; // [sp+10C58h] [bp-10228h] BYREF
  __int64 v198; // [sp+10C78h] [bp-10208h]
  __int64 v199; // [sp+10C80h] [bp-10200h]
  int v200; // [sp+10C8Ch] [bp-101F4h]
  int v201; // [sp+10C90h] [bp-101F0h]
  int v202; // [sp+10C94h] [bp-101ECh]
  float v203; // [sp+10C9Ch] [bp-101E4h]
  float v204; // [sp+10CA0h] [bp-101E0h]
  float v205; // [sp+10CA4h] [bp-101DCh]
  float v206; // [sp+10CA8h] [bp-101D8h]
  float v207; // [sp+10CACh] [bp-101D4h]
  float v208; // [sp+10CB0h] [bp-101D0h]
  float v209; // [sp+10CB4h] [bp-101CCh]
  int v210; // [sp+10CB8h] [bp-101C8h]
  __int64 v211; // [sp+10CBCh] [bp-101C4h]
  __int64 v212; // [sp+10CC4h] [bp-101BCh]
  __int64 v213; // [sp+10CCCh] [bp-101B4h]
  __int64 v214; // [sp+10CD4h] [bp-101ACh]
  int v215; // [sp+10CDCh] [bp-101A4h]
  __int64 v216; // [sp+10CE0h] [bp-101A0h] BYREF
  __int64 v217; // [sp+10CE8h] [bp-10198h]
  __int64 v218; // [sp+10CF0h] [bp-10190h] BYREF
  float v219[3]; // [sp+10CF8h] [bp-10188h]
  int v220; // [sp+10D04h] [bp-1017Ch] BYREF
  __int64 v221; // [sp+10D08h] [bp-10178h] BYREF
  int v222; // [sp+10D10h] [bp-10170h]
  int v223; // [sp+10D14h] [bp-1016Ch]
  int v224; // [sp+10D8Ch] [bp-100F4h] BYREF
  _DWORD v225[16284]; // [sp+10D90h] [bp-100F0h] BYREF
  char v226[236]; // [sp+20D94h] [bp-ECh] BYREF

  v2 = 0;
  v3 = *(float *)(*((_DWORD *)this + 114) + 772);
  if ( v3 > -0.001 )
    v2 = v3 < 0.001;
  v157 = 1;
  if ( *((_BYTE *)this + 1448) )
    v157 = (float)((float)(rgl_cur_msec[*((_DWORD *)this + 358)] - *((_QWORD *)this + 180)) / 100000.0) <= 0.3;
  v4 = *(_DWORD *)(cur_mission + 120);
  v160 = v4 & 0xF;
  v159 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v4 >> 2) & 0x3FFFFFFC));
  v158 = (float *)(24240 * (v4 & 0xF) + v159);
  v154 = v158 + 16;
  v5 = *((_QWORD *)v158 + 9);
  v218 = *((_QWORD *)v158 + 8);
  v219[1] = *((float *)&v5 + 1);
  v6 = Agent::get_eye_height((Agent *)v158) + *(float *)&v5;
  v219[0] = v6;
  v7 = 0;
  if ( dword_7B97C0 >= 0 )
    v7 = rgl_keys[dword_7B97C0] != 0;
  if ( dword_7B97C4 < 0 )
  {
    if ( !v7 )
    {
LABEL_12:
      v8 = (float *)(24240 * v160 + v159);
      v9 = v8 + 6052;
      v10 = v8 + 6051;
      v11 = v8 + 6050;
      goto LABEL_14;
    }
  }
  else if ( !v7 && rgl_keys[dword_7B97C4] == 0 )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 296) == 9 )
    goto LABEL_12;
  v9 = (float *)((char *)this + 1068);
  v10 = (float *)((char *)this + 1064);
  v11 = (float *)((char *)this + 1060);
LABEL_14:
  v12 = *v10;
  v13 = *v9;
  v14 = *v11;
  if ( v157 )
  {
    v15 = 100.5;
    if ( v2 )
      v15 = 10.5;
  }
  else
  {
    v15 = 1000.5;
  }
  *(float *)&v216 = *(float *)&v218 + (float)(v14 * v15);
  *((float *)&v216 + 1) = (float)(v12 * v15) + *((float *)&v218 + 1);
  *(float *)&v218 = (float)(v14 * 0.05) + *(float *)&v218;
  *(float *)&v217 = (float)(v13 * v15) + v6;
  *((float *)&v218 + 1) = (float)(v12 * 0.05) + *((float *)&v218 + 1);
  v219[0] = (float)(v13 * 0.05) + v6;
  v197[1] = -1;
  v197[2] = 8;
  v197[3] = -1;
  v197[4] = 100000000;
  v197[5] = 100000000;
  v197[6] = -100000000;
  v197[7] = -100000000;
  v200 = 0;
  v201 = 0;
  v202 = 0;
  v198 = 0;
  v199 = 0;
  v197[0] = off_3D1938;
  v215 = 953267991;
  v211 = v218;
  v212 = *(_QWORD *)v219;
  v213 = v216;
  v214 = v217;
  v206 = v219[1];
  v210 = HIDWORD(v217);
  v203 = (float)((float)(*(float *)&v218 + (float)(*((float *)&v218 + 1) * 0.0)) + (float)(v219[0] * 0.0)) + 0.0;
  v204 = (float)((float)((float)(*(float *)&v218 * 0.0) + *((float *)&v218 + 1)) + (float)(v219[0] * 0.0)) + 0.0;
  v205 = (float)(v219[0] + (float)((float)(*(float *)&v218 * 0.0) + (float)(*((float *)&v218 + 1) * 0.0))) + 0.0;
  v207 = (float)((float)(*(float *)&v216 + (float)(*((float *)&v216 + 1) * 0.0)) + (float)(*(float *)&v217 * 0.0)) + 0.0;
  v208 = (float)((float)((float)(*(float *)&v216 * 0.0) + *((float *)&v216 + 1)) + (float)(*(float *)&v217 * 0.0)) + 0.0;
  v209 = (float)(*(float *)&v217 + (float)((float)(*(float *)&v216 * 0.0) + (float)(*((float *)&v216 + 1) * 0.0))) + 0.0;
  v16 = &loc_200100;
  v17 = *(float *)(*((_DWORD *)this + 114) + 1124);
  if ( v2 && v157 )
    v16 = &loc_200110;
  v156 = this;
  v18 = *(_DWORD *)cur_mission;
  rglScene_map::get_grid_points_on_ray(*(_DWORD *)cur_mission, (float *)&v218, (float *)&v216, v225, &v224);
  v19 = 1000000000.0;
  v191 = 0;
  v20 = v224;
  if ( v224 < 1 )
  {
    v155 = v2;
  }
  else
  {
    v155 = v2;
    v21 = -(int)v225;
    v22 = (rglBody_part **)&v192;
    do
    {
      v23 = v22;
      rglGrid_node::merge_body_parts_with_exclusion(
        *(_DWORD *)(*(_DWORD *)(v18 + 40) + 4 * *(_DWORD *)-v21) + 36 * *(_DWORD *)(4 - v21),
        (int)v16,
        v22,
        &v191);
      v21 -= 8;
      --v20;
      v22 = v23;
    }
    while ( v20 );
    v24 = v191;
    if ( v191 < 1 )
    {
      v19 = 1000000000.0;
    }
    else
    {
      v25 = v218;
      v26 = v219[0];
      v27 = 0;
      v19 = 1000000000.0;
      do
      {
        v28 = (int)v22[v27];
        v29 = v22;
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v28 + 8))(v28) == 2 )
        {
          if ( rgl_intersect_bodies(v28, (int)v197, 1, (int)v193) )
          {
            v30 = sqrtf(
                    (float)((float)((float)(v194 - *(float *)&v25) * (float)(v194 - *(float *)&v25))
                          + (float)((float)(v195 - *((float *)&v25 + 1)) * (float)(v195 - *((float *)&v25 + 1))))
                  + (float)((float)(v196 - v26) * (float)(v196 - v26)));
            if ( v30 < v19 )
            {
              v17 = v30;
              v19 = v30;
            }
          }
        }
        ++v27;
        v22 = v29;
      }
      while ( v27 < v24 );
    }
  }
  v31 = v208 - v204;
  v32 = v207 - v203;
  v33 = v209 - v205;
  v34 = sqrtf((float)((float)(v32 * v32) + (float)(v31 * v31)) + (float)(v33 * v33));
  if ( v34 <= 1.0e-10 )
  {
    v37 = 0.0;
    v36 = 0.1;
    v35 = 0.0;
  }
  else
  {
    v35 = (float)(v33 * (float)(1.0 / v34)) * 0.1;
    v36 = (float)(v31 * (float)(1.0 / v34)) * 0.1;
    v37 = (float)(v32 * (float)(1.0 / v34)) * 0.1;
  }
  v215 = 1036831949;
  v203 = v37 + v203;
  v204 = v36 + v204;
  v205 = v35 + v205;
  (*(void (__fastcall **)(_DWORD *))(v197[0] + 60))(v197);
  v38 = -1;
  v39 = *(_DWORD *)cur_mission;
  v40 = *(_DWORD **)(*(_DWORD *)cur_mission + 144);
  if ( (unsigned int)v40 < *(_DWORD *)(*(_DWORD *)cur_mission + 148) )
  {
    v163 = 0;
    v41 = v19 + 0.49;
    do
    {
      v42 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v40 + 8))(*v40);
      if ( v42 == 9 )
        goto LABEL_44;
      v43 = 9;
      if ( (v42 & 1) != 0 )
      {
        do
        {
          v44 = v42 ^ v43;
          v43 >>= 1;
          v42 >>= 1;
        }
        while ( ((v44 >> 1) & 1) == 0 );
        if ( !v43 )
LABEL_44:
          v190[++v163] = *v40;
      }
      ++v40;
    }
    while ( (unsigned int)v40 < *(_DWORD *)(v39 + 148) );
    if ( v163 >= 1 )
    {
      v45 = v17;
      v46 = 0;
      v47 = *(float *)&v218;
      v38 = -1;
      v48 = *((float *)&v218 + 1);
      v49 = -1;
      v50 = v219[0];
      while ( 1 )
      {
        v51 = v190[v46 + 1];
        v52 = *(_DWORD *)(v51 + 152);
        if ( v52 )
        {
          if ( rgl_intersect_bodies(v52, (int)v197, 1, (int)v193) )
          {
            v53 = (float)((float)((float)(v194 - v47) * (float)(v194 - v47))
                        + (float)((float)(v195 - v48) * (float)(v195 - v48)))
                + (float)((float)(v196 - v50) * (float)(v196 - v50));
            if ( v53 <= (float)(v41 * v41) )
              break;
          }
        }
LABEL_112:
        if ( ++v46 == v163 )
          goto LABEL_115;
      }
      v54 = *(_DWORD *)(v51 + 16);
      if ( v54 != 12 )
      {
        if ( v54 == 11 )
        {
          v60 = v46;
          v61 = *(_DWORD *)(v51 + 12);
          v62 = (_DWORD *)(24240 * (v61 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v61 >> 2) & 0x3FFFFFFC)));
          v63 = v62[10];
          if ( v63 == 1 )
          {
            if ( *(_BYTE *)(item_kinds + 3120 * v62[163] + 3016) == 1 )
            {
              v64 = v62[69];
              v65 = v64 == -1;
              if ( v64 == -1 )
                v65 = v62[12] == 1;
              if ( v65 && v62[5981] == 2 )
              {
                v41 = sqrtf(
                        (float)((float)((float)(v194 - v47) * (float)(v194 - v47))
                              + (float)((float)(v195 - v48) * (float)(v195 - v48)))
                      + (float)((float)(v196 - v50) * (float)(v196 - v50)));
                v38 = 2;
                v19 = sqrtf(
                        (float)((float)((float)(*(float *)(v51 + 136) - v47) * (float)(*(float *)(v51 + 136) - v47))
                              + (float)((float)(*(float *)(v51 + 140) - v48) * (float)(*(float *)(v51 + 140) - v48)))
                      + (float)((float)(*(float *)(v51 + 144) - v50) * (float)(*(float *)(v51 + 144) - v50)));
                v49 = v61;
              }
            }
          }
          else if ( !v63 && v61 != *(_DWORD *)(cur_mission + 120) && !Agent::is_enemy(v158, v62) )
          {
            v49 = *(_DWORD *)(v51 + 12);
            v41 = sqrtf(v53);
            v38 = 1;
            v19 = sqrtf(
                    (float)((float)((float)(*(float *)(v51 + 136) - v47) * (float)(*(float *)(v51 + 136) - v47))
                          + (float)((float)(*(float *)(v51 + 140) - v48) * (float)(*(float *)(v51 + 140) - v48)))
                  + (float)((float)(*(float *)(v51 + 144) - v50) * (float)(*(float *)(v51 + 144) - v50)));
          }
          if ( v41 < v17 )
            v17 = v41;
          v46 = v60;
        }
        goto LABEL_112;
      }
      v55 = *(_DWORD *)(v51 + 12);
      v162 = v46;
      v161 = cur_mission;
      v56 = 664 * (v55 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v55 >> 2) & 0x3FFFFFFC));
      v57 = *(_DWORD *)(v56 + 432);
      v58 = *(_DWORD *)(v56 + 428);
      v190[0] = v58;
      if ( !v58 )
        goto LABEL_69;
      if ( v58 == 5 )
      {
        if ( dword_7B9714 >= 1 )
        {
          v59 = *(_DWORD *)(v56 + 584);
          if ( v59 >= 0 && v59 < *(_DWORD *)(game_menus + 608 * dword_7B9714 + 596) )
          {
            v49 = v55;
            v38 = 6;
          }
        }
        goto LABEL_106;
      }
      if ( v58 != 10 )
      {
        if ( Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, v190) )
        {
          v49 = v55;
          v38 = 7;
        }
      }
      else
      {
LABEL_69:
        v66 = 5;
        v67 = *(unsigned __int8 *)(mob_kinds + 240 * v57 + 144);
        if ( v67 == 5 )
          goto LABEL_107;
        if ( v67 == 10 )
        {
          v66 = 8;
          if ( v53 < 16.0 )
            goto LABEL_107;
        }
        else
        {
          v68 = v49;
          v69 = mob_kinds + 240 * *(_DWORD *)(v56 + 432);
          v70 = *(_DWORD *)(v69 + 228);
          if ( v70 < 1 )
          {
            v49 = v68;
          }
          else
          {
            v71 = *(float **)(v69 + 232);
            v72 = 0;
            while ( 1 )
            {
              v73 = *v71;
              v74 = floorf(*v71);
              v75 = v73 - v74;
              v76 = (int)v74;
              if ( v75 > 0.5 )
                ++v76;
              if ( v76 == -44 )
                break;
              ++v72;
              v71 += 44;
              if ( v72 >= v70 )
                goto LABEL_93;
            }
            if ( dword_451414 | (unsigned int)off_7B8FDC )
            {
              if ( (float)((float)(rgl_cur_msec[*(_DWORD *)(v56 + 408)] - *(_QWORD *)(v56 + 416)) / 100000.0) >= 0.0 )
              {
                v49 = v68;
                if ( *(int *)(v161 + 120) >= 0
                  && Agent::can_use_item(
                       (Agent *)(24240 * (*(_DWORD *)(v161 + 120) & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(v161 + 24) + ((*(_DWORD *)(v161 + 120) >> 2) & 0x3FFFFFFC))),
                       v55) )
                {
                  v49 = v55;
                  v38 = 9;
                }
              }
              else
              {
                v49 = v68;
              }
              goto LABEL_106;
            }
LABEL_93:
            v77 = v55;
            v78 = *(float **)(v69 + 232);
            v79 = 0;
            v49 = v68;
            while ( 1 )
            {
              v80 = *v78;
              v81 = floorf(*v78);
              v82 = v80 - v81;
              v83 = (int)v81;
              if ( v82 > 0.5 )
                ++v83;
              if ( v83 == -42 )
                break;
              ++v79;
              v78 += 44;
              if ( v79 >= v70 )
                goto LABEL_106;
            }
            v66 = 10;
            v55 = v77;
            if ( *(float *)(v56 + 612) > 0.0 )
              goto LABEL_107;
          }
        }
      }
LABEL_106:
      v66 = v38;
      v55 = v49;
      if ( v38 < 0 )
      {
LABEL_108:
        v46 = v162;
        if ( v41 < v17 )
          v17 = v41;
        if ( v41 < v45 )
          v45 = v41;
        goto LABEL_112;
      }
LABEL_107:
      v19 = sqrtf(v53);
      v38 = v66;
      v49 = v55;
      v41 = v19;
      goto LABEL_108;
    }
  }
  v49 = -1;
  v45 = v17;
LABEL_115:
  v84 = 0;
  if ( v19 > 10.5 )
    v38 = -1;
  if ( v38 == -1 )
  {
LABEL_122:
    if ( *(_DWORD *)(24240 * v160 + v159 + 272) == -1
      || *((float *)v156 + 274) >= -0.96591
      || fabsf(*(float *)(24240 * v160 + v159 + 688)) >= 0.0001 )
    {
      v85 = 0;
      v84 = 0;
      if ( v38 == -1 )
      {
        if ( (*v154 <= (float)(*(float *)(cur_mission + 49584) + -0.5) || *(float *)(24240 * v160 + v159 + 24200) <= 0.5)
          && ((v86 = 24240 * v160 + v159,
               v87 = *(float *)(v86 + 68),
               v87 <= (float)(*(float *)(cur_mission + 49588) + -0.5))
           || *(float *)(v86 + 24204) <= 0.5)
          && (*v154 >= (float)(*(float *)(cur_mission + 49576) + 0.5) || *(float *)(24240 * v160 + v159 + 24200) >= -0.5)
          && (v87 >= (float)(*(float *)(cur_mission + 49580) + 0.5) || *(float *)(24240 * v160 + v159 + 24204) >= -0.5) )
        {
          v85 = 0;
          v84 = 0;
        }
        else
        {
          v84 = 0;
          v38 = 8;
          v85 = 0;
        }
      }
      else
      {
        switch ( v38 )
        {
          case 1:
            goto LABEL_138;
          case 2:
            goto LABEL_144;
          case 4:
            goto LABEL_151;
          case 5:
            goto LABEL_153;
          case 6:
            goto LABEL_155;
          case 7:
            goto LABEL_157;
          case 9:
            goto LABEL_159;
          case 10:
            v84 = 0;
            v38 = 10;
            if ( (v49 & 0x80000000) != 0 )
            {
              v85 = 0;
            }
            else
            {
              v84 = 0;
              if ( *(_DWORD *)(cur_mission + 49960) <= (signed int)v49 )
              {
                v85 = 0;
              }
              else
              {
                v84 = 0;
                v97 = 664 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v49 >> 2) & 0x3FFFFFFC));
                if ( *(_DWORD *)(v97 + 4) )
                {
                  v84 = 0;
                  v85 = (v19 < 3.6) & (*(unsigned __int8 *)(mob_kinds + 240 * *(_DWORD *)(v97 + 432) + 145) >> 7);
                }
                else
                {
                  v85 = 0;
                }
              }
            }
            break;
          default:
            break;
        }
      }
    }
    else
    {
      v84 = 0;
      v38 = 3;
      v85 = 0;
    }
  }
  else
  {
    v85 = 0;
    switch ( v38 )
    {
      case 1:
LABEL_138:
        v88 = cur_mission;
        if ( *(_BYTE *)(cur_mission + 50388) )
        {
          is_enemy = Agent::is_enemy(
                       (_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                            + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
                       (_DWORD *)(24240 * (v49 & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v49 >> 2) & 0x3FFFFFFC))));
          v88 = cur_mission;
          if ( !is_enemy )
            goto LABEL_168;
        }
        if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(v88 + 46032) + 288) & 2) != 0
          || (*(_BYTE *)(v88 + 49556) & 1) != 0 )
        {
          v84 = 1;
          v90 = cur_game;
          if ( !*(_BYTE *)(cur_game + 82796) )
            goto LABEL_167;
        }
        else
        {
          v90 = cur_game;
        }
        v84 = 1;
        if ( *((_BYTE *)&stru_14368.st_value + v90 + 1) )
        {
LABEL_167:
          v38 = 1;
          v85 = 0;
          break;
        }
LABEL_168:
        if ( *(_BYTE *)(v88 + 50388) )
          v98 = 5.0;
        else
          v98 = 3.5;
        v84 = 1;
        v38 = 1;
        v85 = 0;
        if ( v19 < v98 )
        {
          v84 = 1;
          v38 = 1;
          v85 = 1;
        }
        break;
      case 2:
LABEL_144:
        v84 = 0;
        v38 = 2;
        if ( *(_DWORD *)(24240 * v160 + v159 + 272) == -1 )
        {
          v84 = 0;
          v91 = 0;
          v92 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4));
          v93 = *(_DWORD *)(24240 * (v49 & 0xF) + v92 + 652);
          if ( v93 >= 0 )
          {
            v91 = 0;
            v94 = item_kinds + 3120 * v93;
            v95 = *(_DWORD *)(v94 + 3052);
            if ( v95 )
            {
              v96 = *(unsigned __int8 *)(24240 * (v49 & 0xF) + v92 + 659);
              if ( *(_BYTE *)(v94 + 3016) != 1 )
              {
                switch ( v96 )
                {
                  case 17:
                    v91 = v95 + 4;
                    break;
                  case 19:
                    v91 = v95 + 2;
                    break;
                  case 18:
                    v91 = v95 + 1;
                    break;
                  default:
                    v91 = *(_DWORD *)(v94 + 3052);
                    break;
                }
              }
              else
              {
                switch ( v96 )
                {
                  case ' ':
                    v91 = v95 + 1;
                    break;
                  case '$':
                    v91 = v95 + 2;
                    break;
                  case '!':
                    v91 = v95 - 1;
                    break;
                  default:
                    v91 = *(_DWORD *)(v94 + 3052);
                    break;
                }
              }
            }
          }
          v189 = 24;
          if ( v91 <= Game::troop_get_skill_level((Game *)cur_game, (const int *)(cur_game + 1756), &v189, 1) )
          {
            v84 = 0;
            v99 = 24240 * v160 + v159;
            v100 = (float *)(24240 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4)));
            if ( (float)((float)((float)((float)(v100[16] - *v154) * (float)(v100[16] - *v154))
                               + (float)((float)(v100[17] - *(float *)(v99 + 68))
                                       * (float)(v100[17] - *(float *)(v99 + 68))))
                       + (float)((float)(v100[18] - *(float *)(v99 + 72)) * (float)(v100[18] - *(float *)(v99 + 72)))) >= 1.69 )
            {
              v85 = 0;
            }
            else
            {
LABEL_190:
              v85 = 1;
              v84 = 0;
            }
          }
          else
          {
            v85 = 0;
          }
        }
        else
        {
          v85 = 0;
        }
        break;
      case 3:
      case 8:
        break;
      case 4:
LABEL_151:
        v84 = 0;
        v38 = 4;
        if ( v19 < 2.5 )
          goto LABEL_190;
        v85 = 0;
        break;
      case 5:
LABEL_153:
        v84 = 0;
        v38 = 5;
        if ( v19 < 5.0 )
          goto LABEL_190;
        v85 = 0;
        break;
      case 6:
LABEL_155:
        v84 = 0;
        v38 = 6;
        if ( v19 < 2.7 )
          goto LABEL_190;
        v85 = 0;
        break;
      case 7:
LABEL_157:
        v84 = 0;
        v38 = 7;
        if ( v19 < 2.7 )
          goto LABEL_190;
        v85 = 0;
        break;
      case 9:
LABEL_159:
        v84 = 0;
        v38 = 9;
        v85 = (dword_451414 | (unsigned int)off_7B8FDC) != 0 && v19 < 2.7;
        break;
      case 10:
        goto LABEL_122;
      default:
        v85 = 0;
        break;
    }
  }
  rglString::rglString((rglString *)v188);
  rglString::rglString((rglString *)v187);
  v101 = HIDWORD(rgl_cur_msec[dword_3E6C70]);
  LODWORD(qword_3E6C78) = rgl_cur_msec[dword_3E6C70];
  HIDWORD(qword_3E6C78) = v101;
  if ( dword_3E6C6C )
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
  v102 = 900;
  dword_3EA8E4 = -1;
  dword_3EA8E8 = -15724528;
  do
  {
    rglString::operator=(&rgl_window_manager[v102], "");
    v65 = v102 == 3744;
    v102 += 36;
  }
  while ( !v65 );
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  v186[0] = 0.5;
  v186[1] = 0.23;
  rglWindow_manager::set_overlay_mesh_position((int)rgl_window_manager, v186, 1);
  if ( v84 == 1 )
  {
    if ( *(_BYTE *)(cur_mission + 47369) )
    {
      v103 = *(_DWORD *)(cur_mission + 24);
      v104 = v49 >> 4;
      v105 = v49 & 0xF;
      v106 = *(_DWORD *)(24240 * (v49 & 0xF) + *(_DWORD *)(v103 + 4 * (v49 >> 4)) + 56);
      if ( v106 >= 0 )
      {
        name = (int *)((char *)&multiplayer_data[15463] + v106 * (_DWORD)&stru_101D8);
LABEL_211:
        rglString::operator=(v188, name);
        if ( v85 )
        {
          if ( *(_BYTE *)(cur_mission + 50388) )
          {
            v112 = (rglString *)&v185;
            v113 = "ui_duel";
          }
          else
          {
            v112 = (rglString *)&v184;
            v113 = "ui_talk";
          }
          rglString::rglString(v112, v113);
          text = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v112);
          rglString::operator=(v187, text);
          rglString::~rglString(v112);
        }
        v164 = v38;
        if ( Agent::is_enemy(
               (_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                    + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
               (_DWORD *)(24240 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4)))) )
        {
          v108 = -3121072;
        }
        else
        {
          v108 = -1;
          if ( Agent::is_friend(
                 (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                     + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
                 (const Agent *)(24240 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4)))) )
          {
            v108 = -10432432;
          }
        }
        goto LABEL_220;
      }
    }
    else
    {
      v103 = *(_DWORD *)(cur_mission + 24);
      v105 = v49 & 0xF;
      v104 = v49 >> 4;
    }
    name = (int *)Troop::get_name((Troop *)(*(_DWORD *)(&stru_140C8.st_info + cur_game)
                                          + 4040 * *(_DWORD *)(24240 * v105 + *(_DWORD *)(v103 + 4 * v104) + 648)));
    goto LABEL_211;
  }
  switch ( v38 )
  {
    case 2:
      Item::get_name(
        (Item *)(24240 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4)) + 652),
        v226);
      rglString::operator=(v188, v226);
      if ( v85 )
      {
        rglString::rglString((rglString *)v183, "ui_mount");
        v111 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v183);
        rglString::operator=(v187, v111);
        rglString::~rglString((rglString *)v183);
        v108 = -1;
        v164 = 2;
        goto LABEL_256;
      }
      v108 = -1;
      v164 = v38;
      if ( *(_DWORD *)(24240 * v160 + v159 + 272) != -1 )
        break;
      v133 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (v49 >> 4));
      v134 = 0;
      v135 = *(_DWORD *)(24240 * (v49 & 0xF) + v133 + 652);
      if ( v135 >= 0 )
      {
        v136 = item_kinds + 3120 * v135;
        v137 = *(_DWORD *)(v136 + 3052);
        if ( v137 )
        {
          v138 = *(unsigned __int8 *)(24240 * (v49 & 0xF) + v133 + 659);
          if ( *(_BYTE *)(v136 + 3016) != 1 )
          {
            switch ( v138 )
            {
              case 17:
                v134 = v137 + 4;
                break;
              case 19:
                v134 = v137 + 2;
                break;
              case 18:
                v134 = v137 + 1;
                break;
              default:
                v134 = *(_DWORD *)(v136 + 3052);
                break;
            }
          }
          else
          {
            switch ( v138 )
            {
              case ' ':
                v134 = v137 + 1;
                break;
              case '$':
                v134 = v137 + 2;
                break;
              case '!':
                v134 = v137 - 1;
                break;
              default:
                v134 = *(_DWORD *)(v136 + 3052);
                break;
            }
          }
        }
      }
      v182 = 24;
      if ( v134 <= Game::troop_get_skill_level((Game *)cur_game, (const int *)(24240 * v160 + v159 + 648), &v182, 1) )
        break;
      v109 = (rglString *)&v181;
      v110 = "ui_riding_skill_not_adequate_to_mount";
      goto LABEL_300;
    case 3:
      rglString::rglString((rglString *)v180, "ui_dismount");
      v116 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v180);
      rglString::operator=(v187, v116);
      rglString::~rglString((rglString *)v180);
      v108 = -1;
      v164 = 3;
      goto LABEL_256;
    case 4:
      v164 = v38;
      v115 = -1;
      if ( *(_BYTE *)(cur_mission + 47369) )
        goto LABEL_261;
      v117 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
           + 17576 * *(_DWORD *)(cur_mission + 46036)
           + 4 * v49;
      v120 = *(_DWORD *)(v117 + 780);
      v119 = (_DWORD *)(v117 + 780);
      v118 = v120;
      if ( v120 <= *(_DWORD *)(cur_game + 82220) )
      {
        v108 = -1;
        if ( v118 >= 0 )
        {
          rglString::rglString((rglString *)v178, "ui_door_to");
          v150 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v178);
          rglString::operator=(v188, v150);
          rglString::~rglString((rglString *)v178);
          rglString::append(
            (rglString *)v188,
            (const rglString *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v119 + 176));
          rglString::replace_underscores_with_spaces((int)v188);
          if ( v85 )
          {
            v109 = (rglString *)&v177;
            v110 = "ui_open";
            goto LABEL_300;
          }
        }
      }
      else
      {
        v121 = (rglString *)&v179;
        v122 = "ui_exit";
LABEL_283:
        rglString::rglString(v121, v122);
        v151 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v121);
        rglString::operator=(v187, v151);
        rglString::~rglString(v121);
        v108 = -1;
      }
      break;
    case 5:
      v164 = v38;
      v115 = -1;
      if ( *(_BYTE *)(cur_mission + 47369) )
        goto LABEL_261;
      v123 = *(_DWORD *)(664 * (v49 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v49 >> 2) & 0x3FFFFFFC))
                       + 580);
      if ( v123 >= 0
        && v123 < *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                            + 17576 * *(_DWORD *)(cur_mission + 46036)
                            + 912) )
      {
        rglString::rglString((rglString *)v174, "ui_chest");
        v152 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v174);
        rglString::operator=(v188, v152);
        rglString::~rglString((rglString *)v174);
        v108 = -1;
        if ( !v85 )
          break;
        v109 = (rglString *)&v173;
        v110 = "ui_open";
      }
      else
      {
        rglString::rglString((rglString *)v176, "ui_baggage");
        v124 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v176);
        rglString::operator=(v188, v124);
        rglString::~rglString((rglString *)v176);
        v108 = -1;
        if ( !v85 )
          break;
        v109 = (rglString *)&v175;
        v110 = "ui_access_inventory";
      }
LABEL_300:
      rglString::rglString(v109, v110);
      v153 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, v109);
      rglString::operator=(v187, v153);
      rglString::~rglString(v109);
      break;
    case 6:
      v164 = v38;
      v115 = -1;
      if ( *(_BYTE *)(cur_mission + 47369) )
        goto LABEL_261;
      door_name = (int *)Game_menu_item::get_door_name((Game_menu_item *)(*(_DWORD *)(game_menus
                                                                                    + 608 * dword_7B9714
                                                                                    + 600)
                                                                        + 744
                                                                        * *(_DWORD *)(664 * (v49 & 0xF)
                                                                                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976)
                                                                                                + ((v49 >> 2)
                                                                                                 & 0x3FFFFFFC))
                                                                                    + 584)));
      rglString::operator=(v188, door_name);
      v108 = -1;
      if ( !v85 )
        break;
      v109 = (rglString *)&v172;
      v110 = "ui_go";
      goto LABEL_300;
    case 7:
      v164 = v38;
      v126 = 664 * (v49 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v49 >> 2) & 0x3FFFFFFC));
      v171[0] = *(_DWORD *)(v126 + 432);
      v171[1] = *(_DWORD *)(v126 + 580);
      can_equip = Agent::can_equip(
                    (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                        + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))),
                    (const Item *)v171);
      v115 = -1;
      if ( can_equip != 1 )
        goto LABEL_261;
      v128 = *(unsigned __int8 *)(item_kinds + 3120 * v171[0] + 3016) - 5;
      if ( v128 <= 0xD && ((0x2023u >> v128) & 1) != 0 )
      {
        v129 = (int *)Item_kind::get_name((Item_kind *)(item_kinds + 3120 * v171[0]));
        rglString::operator=(v188, v129);
      }
      else
      {
        Item::get_name((Item *)v171, (char *)&v221);
        rglString::operator=(v188, (char *)&v221);
      }
      rglString::replace_underscores_with_spaces((int)v188);
      v108 = -1;
      if ( !v85 )
        break;
      v109 = (rglString *)&v170;
      v110 = "ui_equip";
      goto LABEL_300;
    case 8:
      v164 = v38;
      v115 = -1;
      if ( *(_BYTE *)(cur_mission + 47369) )
        goto LABEL_261;
      rglString::operator=(v188, "");
      if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0 )
      {
        v121 = (rglString *)&v169;
        v122 = "ui_retreat_battle";
      }
      else
      {
        v121 = (rglString *)&v168;
        v122 = "ui_leave_area";
      }
      goto LABEL_283;
    case 9:
      rglString::operator=(v188, "");
      if ( !v85 )
      {
        v108 = -1;
        v164 = 9;
        goto LABEL_256;
      }
      rglString::rglString((rglString *)v167, "ui_use");
      v130 = (int *)Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v167);
      rglString::operator=(dword_7B4520, v130);
      rglString::~rglString((rglString *)v167);
      v131 = -1;
      v132 = cur_game;
      v221 = (int)v49;
      v222 = 0;
      v223 = 0;
      v220 = 2;
      if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
        && rglString::same_as((rglString *)(LODWORD(script_manager) + 12940), (const rglString *)(cur_game + 102980)) )
      {
        v131 = *(_DWORD *)(v132 + 103124) | 0x2A0000;
      }
      v164 = v38;
      if ( dword_7BACB0 >= 0 )
        Statement_block::run_aux(
          (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACB0 + 152),
          0x200000,
          0,
          &v220,
          &v221,
          v131);
      rglString::operator=(v187, dword_7B4520);
      v108 = -1;
      break;
    default:
      v108 = -1;
      v164 = v38;
      if ( (v49 & 0x80000000) != 0 )
        break;
      if ( v38 != 10 )
        break;
      if ( (*(_BYTE *)(mob_kinds
                     + 240
                     * *(_DWORD *)(664 * (v49 & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v49 >> 2) & 0x3FFFFFFC))
                                 + 432)
                     + 145)
          & 0x80) == 0 )
        break;
      rglString::operator=(v188, "");
      if ( !v85 )
        break;
      v109 = (rglString *)&v166;
      v110 = "ui_destructible_target";
      goto LABEL_300;
  }
LABEL_220:
  v115 = -1;
  if ( v164 != -1 )
  {
LABEL_256:
    if ( v188[3] )
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v188,
        0.027,
        v108,
        1);
    if ( v187[3] )
    {
      rglString::rglString((rglString *)v165, " ");
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v165,
        0.01,
        0xFFFF9D10,
        1);
      rglString::~rglString((rglString *)v165);
      rglWindow_manager::add_overlay_mesh_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)v187,
        0.035,
        0xFFFF9D10,
        1);
    }
    v115 = v164;
  }
LABEL_261:
  *((_DWORD *)v156 + 299) = v85;
  *((_DWORD *)v156 + 296) = v115;
  *((_DWORD *)v156 + 297) = v49;
  rglString::~rglString((rglString *)v187);
  rglString::~rglString((rglString *)v188);
  v139 = *((_DWORD *)v156 + 114);
  if ( v155 )
  {
    *(_DWORD *)(v139 + 776) = 0;
  }
  else
  {
    v140 = v17 / *(float *)(v139 + 1124);
    if ( v140 >= 0.0 )
    {
      if ( v140 >= 1.0 )
        v140 = 1.0;
    }
    else
    {
      v140 = 0.0;
    }
    *(float *)(v139 + 776) = v140;
  }
  if ( !v157 )
  {
    v141 = *((_DWORD *)v156 + 363);
    if ( v141 )
    {
      if ( v45 >= 1000.5 )
      {
        v146 = 0;
      }
      else
      {
        v142 = (float *)(24240 * v160 + v159);
        v143 = v142 + 6052;
        v144 = v142 + 6050;
        v145 = v142[6051];
        v146 = 1;
        v147 = (float)(v45 * v145) + *((float *)&v218 + 1);
        v148 = (float)(v45 * *v143) + v219[0];
        *(float *)(v141 + 136) = (float)(v45 * *v144) + *(float *)&v218;
        *(float *)(v141 + 140) = v147;
        *(float *)(v141 + 144) = v148;
        v141 = *((_DWORD *)v156 + 363);
      }
      *(_BYTE *)(v141 + 288) = v146;
    }
  }
  return _stack_chk_guard;
}
