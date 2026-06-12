/*
 * func-name: _ZN5Agent20tick_action_channelsEf
 * func-address: 0x9bff0
 * export-type: decompile
 * callers: 0x9b918
 * callees: 0x50ec0, 0x5113c, 0x512bc, 0x51b8c, 0x51c88, 0x728ec, 0x72a6c, 0x753c8, 0xa64d4, 0xa6b20, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2131cc
 */

int __fastcall Agent::tick_action_channels(Agent *this, float a2, int a3, int a4)
{
  int i; // r0
  float v7; // s0
  int v8; // r6
  rglString *v9; // r5
  int v10; // r0
  const char *v11; // r0
  float v12; // s0
  int v13; // r6
  rglString *v14; // r5
  int v15; // r0
  const char *v16; // r0
  float v17; // s0
  rglSkeleton *v18; // r0
  int v19; // r0
  _DWORD *v20; // r2
  int v21; // r1
  bool v22; // zf
  bool v23; // zf
  int v24; // r1
  int v25; // r0
  int v26; // r2
  bool v27; // cc
  char *v28; // r2
  int v29; // r12
  rglMeta_mesh *v30; // r6
  int v31; // r3
  _BOOL4 v32; // r7
  _BOOL4 v33; // r5
  bool v34; // zf
  rglSkeleton *v35; // r5
  int v36; // r7
  int v37; // r7
  int v38; // r4
  unsigned int v39; // r7
  rglSkeleton *v40; // r11
  int v41; // r0
  float v42; // s0
  float v43; // s2
  int v44; // r0
  __int64 *v45; // r0
  int v46; // r2
  int v47; // r1
  int v48; // r2
  unsigned int v49; // r2
  int v50; // r1
  int v51; // r2
  bool v52; // cc
  char *v53; // r2
  int v54; // r1
  rglMeta_mesh *v55; // r6
  int v56; // r3
  int v57; // r2
  int v58; // r7
  __int64 *v59; // r3
  __int64 v60; // d16
  __int64 v61; // d17
  __int64 *v62; // r1
  __int64 *v63; // r0
  __int64 v64; // d20
  __int64 v65; // d21
  __int64 v66; // d23
  __int64 v67; // d18
  __int64 v68; // d19
  int v69; // r6
  rglString *v70; // r5
  int v71; // r0
  const char *v72; // r0
  int v73; // r0
  char *v74; // r2
  int v75; // r1
  int v76; // r0
  int v77; // r1
  float v78; // s0
  int v79; // r2
  int v80; // r3
  float v81; // s0
  _DWORD *v82; // r3
  int v83; // r2
  int j; // r1
  _DWORD *v85; // r2
  int v86; // r0
  bool v87; // zf
  int v88; // r3
  int v89; // r7
  float v90; // s0
  int v91; // r3
  int v92; // r2
  bool v93; // zf
  int v94; // r0
  int v95; // r11
  char *v96; // r1
  int v97; // r0
  bool v98; // zf
  int v99; // r1
  int v100; // r0
  int v101; // r2
  bool v102; // cc
  char *v103; // r2
  int v104; // r1
  rglMeta_mesh *v105; // r6
  rglSkeleton *v106; // r5
  int v107; // r3
  int v108; // r2
  int v109; // r3
  int v110; // r4
  unsigned int v111; // r3
  int v112; // r2
  const unsigned int *v113; // r3
  int v114; // r0
  bool v115; // zf
  _DWORD *v116; // r0
  char *v117; // r2
  int v118; // r0
  float v119; // s0
  int v120; // r0
  char *v121; // r0
  int v122; // r0
  char v123; // r1
  _BOOL4 v124; // r12
  int v125; // r11
  _DWORD *v126; // r6
  int v127; // r3
  char v128; // r0
  int v129; // r2
  int v130; // r1
  int v131; // r0
  int v132; // r0
  int v133; // r6
  int v134; // r0
  int *v135; // r7
  int v136; // r5
  int v137; // r3
  int v138; // r6
  int v139; // r1
  int v140; // r0
  bool v141; // zf
  int v142; // r1
  char *v143; // r1
  int v144; // r0
  float v145; // s18
  float *v146; // r10
  int v147; // r2
  int v148; // r1
  int v149; // r4
  int v150; // r0
  float v151; // s0
  int v152; // r0
  int v153; // r0
  float v154; // r0
  float v155; // s0
  int v156; // r0
  int v157; // r2
  float v158; // s0
  int v159; // r0
  int v160; // r11
  float v161; // r6
  float v162; // r5
  float v163; // r6
  int v164; // r0
  int v165; // r1
  int v166; // r0
  int v167; // r2
  int v168; // r4
  float v169; // s30
  float v170; // s28
  float v171; // s24
  float v172; // r0
  float v173; // s0
  float v174; // s2
  float v175; // s2
  int v176; // r0
  int v177; // r1
  int v178; // r1
  int v179; // r2
  int v180; // r6
  int v181; // r4
  int v182; // r2
  int v183; // r1
  int v184; // r1
  int v185; // r2
  int v186; // r6
  int v187; // r4
  int v188; // r2
  int v189; // r1
  int v190; // r1
  int v191; // r2
  int v192; // r6
  int v193; // r4
  int v194; // r2
  int v195; // r1
  int v196; // r1
  int v197; // r2
  int v198; // r6
  int v199; // r4
  int v200; // r2
  int v201; // r1
  int v202; // r2
  int v203; // r0
  int v204; // r5
  float *v205; // r0
  float v206; // s0
  float v207; // s0
  _DWORD *v208; // r1
  float v209; // s2
  int v210; // r1
  unsigned int v211; // r0
  int v212; // r6
  int v213; // r7
  float v214; // s0
  float v215; // s16
  int v216; // r0
  int v217; // r2
  unsigned int v218; // r3
  bool v219; // cc
  float v220; // s0
  float v221; // s22
  float v222; // s18
  int v223; // r0
  int v224; // r1
  float *v225; // r5
  float *v226; // r3
  float v227; // s2
  float v228; // s20
  float v229; // s24
  float v230; // s0
  float v231; // s0
  float v232; // s0
  float v233; // s26
  float v234; // s28
  float v235; // s0
  float v236; // s0
  bool v237; // zf
  float *v238; // r0
  float v239; // r5
  float v240; // s16
  float v241; // r10
  float v242; // r5
  float v243; // r6
  float v244; // r7
  float v245; // r9
  float v246; // r6
  float v247; // s18
  float v248; // s20
  float v249; // r5
  float v250; // s8
  int v251; // r0
  float *v252; // r2
  float v253; // s7
  float v254; // s22
  float v255; // s11
  float v256; // s2
  float v257; // s4
  float v258; // s9
  float v259; // s15
  float v260; // s5
  float v261; // s20
  float v262; // s19
  float v263; // s28
  float v264; // s24
  float v265; // s11
  float v266; // s5
  float v267; // s30
  float v268; // s18
  float v269; // s1
  float v270; // s13
  float v271; // s15
  float v272; // s10
  float v273; // s8
  float v274; // s16
  float v275; // s14
  float v276; // s3
  float v277; // s12
  float v278; // s7
  float v279; // s1
  float v280; // s9
  float v281; // s11
  float v282; // s13
  int v283; // r2
  int v284; // r2
  float *v285; // r3
  int v286; // r2
  int v287; // r1
  int v288; // r2
  int v289; // r0
  int v290; // r2
  __int16 v291; // r0
  int v292; // r1
  int v293; // r2
  float v294; // s4
  float v295; // s6
  float v296; // s2
  float v297; // s0
  float v298; // s2
  int v299; // r0
  int v300; // r0
  float v301; // s4
  float *v302; // r0
  float v303; // s4
  int v304; // r0
  float *v305; // r2
  int v306; // r0
  int v307; // r1
  int v308; // r7
  const float *v310; // [sp+0h] [bp-368h]
  float *v311; // [sp+1Ch] [bp-34Ch]
  __int64 v312[8]; // [sp+20h] [bp-348h] BYREF
  int v313; // [sp+60h] [bp-308h] BYREF
  int v314; // [sp+64h] [bp-304h] BYREF
  __int64 v315[8]; // [sp+68h] [bp-300h] BYREF
  int v316; // [sp+ACh] [bp-2BCh] BYREF
  __int64 v317[8]; // [sp+B0h] [bp-2B8h] BYREF
  int v318; // [sp+F0h] [bp-278h] BYREF
  int v319; // [sp+F4h] [bp-274h] BYREF
  _BYTE v320[144]; // [sp+F8h] [bp-270h] BYREF
  _BYTE v321[120]; // [sp+188h] [bp-1E0h] BYREF
  _BYTE v322[144]; // [sp+218h] [bp-150h] BYREF
  __int64 v323[6]; // [sp+2A8h] [bp-C0h] BYREF
  __int64 v324; // [sp+2D8h] [bp-90h]
  __int64 v325; // [sp+2E0h] [bp-88h]
  int v326; // [sp+2ECh] [bp-7Ch] BYREF
  char v327; // [sp+2F2h] [bp-76h]
  bool v328; // [sp+2F3h] [bp-75h]
  int v329; // [sp+2F4h] [bp-74h]
  int v330; // [sp+2F8h] [bp-70h]

  if ( *((_DWORD *)this + 5992) )
    return _stack_chk_guard;
  v326 = 0;
  for ( i = 0; i < 2; v326 = i )
  {
    v20 = (_DWORD *)((char *)this + 48 * i);
    v21 = v20[208];
    v22 = v21 == -1;
    if ( v21 != -1 )
    {
      a4 = v20[210];
      v22 = a4 == -1;
    }
    if ( !v22
      && (LOBYTE(a4) = *(_BYTE *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v21 + 144) + 284 * a4 + 7), (a4 & 4) != 0) )
    {
      *((_BYTE *)this + 932) = 0;
      v40 = *(rglSkeleton **)(*((_DWORD *)this + 318) + 696);
      v41 = *((_DWORD *)v40 + 18) + 200 * i;
      v42 = *(float *)(v41 + 32);
      v43 = v42 - *(float *)(v41 + 36);
      a4 = (int)(float)(v43 + 0.99);
      if ( a4 >= (int)(float)(v42 + 0.99) )
      {
        if ( v21 != v20[209] || (int)(float)(v43 + 0.01) < (int)(float)(v42 + 0.01) )
        {
          v50 = *((_DWORD *)this + 304);
          if ( v50 >= 0 )
          {
            v19 = (int)this + 8 * v50;
            v51 = *(_DWORD *)(v19 + 1124);
            v52 = v51 < 0;
            if ( v51 >= 0 )
            {
              v19 = *(_DWORD *)(v19 + 1124);
              v52 = v19 < 0;
            }
            if ( !v52 )
            {
              v53 = (char *)this + 4 * v50;
              v54 = *((_DWORD *)v53 + 309);
              v55 = (rglMeta_mesh *)*((_DWORD *)v53 + 246);
              if ( v55 )
              {
                v56 = *((_DWORD *)v40 + 1);
                v57 = *(_DWORD *)(v56 + 7940);
                a4 = *(_DWORD *)(v56 + 7944);
                if ( a4 != v57 )
                {
                  v58 = 0;
                  a4 = (a4 - v57) >> 2;
                  while ( *(rglMeta_mesh **)(v57 + 4 * v58) != v55 )
                  {
                    if ( ++v58 >= (unsigned int)a4 )
                      goto LABEL_78;
                  }
                  v318 = 19;
                  if ( v54 )
                    v19 += (*(_DWORD *)(item_kinds + 3120 * v19 + 3016) >> 29) & 1;
                  Item_kind::get_weapon_frame((float *)v317, item_kinds + 3120 * v19);
                  rglSkeleton::reloc_meta_mesh_to_bone(v40, &v318, v55, v317);
                }
              }
            }
          }
        }
      }
      else
      {
        v44 = *((_DWORD *)this + 304);
        if ( v44 >= 0 )
        {
          v45 = (__int64 *)*((_DWORD *)this + v44 + 246);
          if ( v45 )
          {
            v46 = *((_DWORD *)v40 + 1);
            a4 = 10604;
            v47 = *(_DWORD *)(v46 + 10600);
            v48 = *(_DWORD *)(v46 + 10604);
            if ( v48 != v47 )
            {
              a4 = 0;
              v49 = (v48 - v47) >> 2;
              while ( *(__int64 **)(v47 + 4 * a4) != v45 )
              {
                if ( ++a4 >= v49 )
                  goto LABEL_78;
              }
              v59 = v45 + 19;
              v60 = v45[17];
              v61 = v45[18];
              v62 = v45 + 15;
              v63 = v45 + 21;
              v64 = *v59;
              v65 = v59[1];
              v66 = v63[1];
              v67 = *v62;
              v68 = v62[1];
              v324 = *v63;
              v325 = v66;
              v323[4] = v64;
              v323[5] = v65;
              v323[2] = v60;
              v323[3] = v61;
              v323[0] = v67;
              v323[1] = v68;
              rglString::rglString((rglString *)v322, "musket_left_hand_x_dif");
              v69 = -1;
              v70 = (rglString *)&game_variables_ini;
              do
              {
                if ( ++v69 >= (int)off_7B1498 )
                {
                  v7 = 0.0;
                  goto LABEL_4;
                }
                v71 = rglString::same_as(v70, (const rglString *)v322);
                v70 = (rglString *)((char *)v70 + 288);
              }
              while ( v71 != 1 );
              if ( v69 < 0 )
              {
                v7 = 0.0;
              }
              else
              {
                v72 = (const char *)rglString::char_p((rglString *)((char *)v70 - 144));
                v7 = strtod(v72, 0);
              }
LABEL_4:
              *(float *)&v324 = v7;
              rglString::~rglString((rglString *)v322);
              rglString::rglString((rglString *)v321, "musket_left_hand_y_dif");
              v8 = -1;
              v9 = (rglString *)&game_variables_ini;
              do
              {
                if ( ++v8 >= (int)off_7B1498 )
                {
                  v12 = 0.0;
                  goto LABEL_11;
                }
                v10 = rglString::same_as(v9, (const rglString *)v321);
                v9 = (rglString *)((char *)v9 + 288);
              }
              while ( v10 != 1 );
              if ( v8 < 0 )
              {
                v12 = 0.0;
              }
              else
              {
                v11 = (const char *)rglString::char_p((rglString *)((char *)v9 - 144));
                v12 = strtod(v11, 0);
              }
LABEL_11:
              *((float *)&v324 + 1) = v12;
              rglString::~rglString((rglString *)v321);
              rglString::rglString((rglString *)v320, "musket_left_hand_z_dif");
              v13 = -1;
              v14 = (rglString *)&game_variables_ini;
              do
              {
                if ( ++v13 >= (int)off_7B1498 )
                {
                  v17 = 0.0;
                  goto LABEL_18;
                }
                v15 = rglString::same_as(v14, (const rglString *)v320);
                v14 = (rglString *)((char *)v14 + 288);
              }
              while ( v15 != 1 );
              if ( v13 < 0 )
              {
                v17 = 0.0;
              }
              else
              {
                v16 = (const char *)rglString::char_p((rglString *)((char *)v14 - 144));
                v17 = strtod(v16, 0);
              }
LABEL_18:
              *(float *)&v325 = v17;
              rglString::~rglString((rglString *)v320);
              v18 = *(rglSkeleton **)(*((_DWORD *)this + 318) + 696);
              v319 = 14;
              rglSkeleton::reloc_meta_mesh_to_bone(
                v18,
                &v319,
                *((rglMeta_mesh **)this + *((_DWORD *)this + 304) + 246),
                v323);
            }
          }
        }
      }
    }
    else
    {
      v23 = *((_BYTE *)this + 932) == 0;
      if ( !*((_BYTE *)this + 932) )
        v23 = i == 1;
      if ( v23 )
      {
        v24 = *((_DWORD *)this + 304);
        if ( v24 >= 0 )
        {
          v25 = (int)this + 8 * v24;
          v26 = *(_DWORD *)(v25 + 1124);
          v27 = v26 < 0;
          if ( v26 >= 0 )
          {
            v25 = *(_DWORD *)(v25 + 1124);
            v27 = v25 < 0;
          }
          if ( !v27 )
          {
            v28 = (char *)this + 4 * v24;
            v29 = *((_DWORD *)v28 + 309);
            v30 = (rglMeta_mesh *)*((_DWORD *)v28 + 246);
            if ( v30 )
            {
              v31 = v25;
              if ( v29 )
                v31 = ((*(_DWORD *)(item_kinds + 3120 * v25 + 3016) >> 29) & 1) + v25;
              a4 = *(_DWORD *)(item_kinds + 3120 * v31 + 3016);
              if ( (a4 & 0xF00) == 0x200 )
                goto LABEL_315;
              if ( (a4 & 0xF00) == 0 )
              {
                a4 = (unsigned __int8)a4;
                if ( (unsigned __int8)a4 != 8 )
                {
                  v32 = (unsigned int)(unsigned __int8)a4 - 2 < 3
                     || (unsigned __int8)a4 == 9
                     || (unsigned __int8)a4 == 10
                     || (unsigned __int8)a4 == 16;
                  v33 = (unsigned __int8)a4 == 17;
                  v34 = !v32 && !v33;
                  if ( v32 || v33 )
                    v34 = (unsigned __int8)a4 == 7;
                  if ( !v34 )
                  {
LABEL_315:
                    v35 = *(rglSkeleton **)(*((_DWORD *)this + 318) + 696);
                    v36 = *((_DWORD *)v35 + 1);
                    a4 = *(_DWORD *)(v36 + 7940);
                    v37 = *(_DWORD *)(v36 + 7944);
                    if ( v37 != a4 )
                    {
                      v38 = 0;
                      v39 = (v37 - a4) >> 2;
                      while ( *(rglMeta_mesh **)(a4 + 4 * v38) != v30 )
                      {
                        if ( ++v38 >= v39 )
                          goto LABEL_77;
                      }
                      v316 = 19;
                      if ( v29 )
                        v25 += (*(_DWORD *)(item_kinds + 3120 * v25 + 3016) >> 29) & 1;
                      Item_kind::get_weapon_frame((float *)v315, item_kinds + 3120 * v25);
                      rglSkeleton::reloc_meta_mesh_to_bone(v35, &v316, v30, v315);
                    }
                  }
                }
              }
            }
          }
        }
LABEL_77:
        *((_BYTE *)this + 932) = 1;
      }
    }
LABEL_78:
    i = v326 + 1;
  }
  v73 = 0;
  v326 = 0;
  do
  {
    v74 = (char *)this + 48 * v73;
    v75 = *((_DWORD *)v74 + 213);
    if ( (v75 & 0x100000) != 0 )
    {
      v76 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * v73;
      v77 = *(_DWORD *)(v76 + 156);
      v78 = *(float *)(v76 + 32);
      if ( v77 != 20 && v78 >= 1.0 )
      {
        v78 = 1.0;
        if ( v77 == 22 )
        {
          v78 = 1.0;
          *(_DWORD *)(v76 + 160) = 0;
        }
      }
      *(_DWORD *)(v76 + 148) = *((_DWORD *)v74 + 216);
      *(float *)(v76 + 32) = v78;
      *(_DWORD *)(v76 + 36) = 0;
      v73 = v326;
      v75 = *((_DWORD *)this + 12 * v326 + 213);
    }
    if ( (v75 & 0x6000000) != 0 )
    {
      v79 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * v73;
      v80 = *(_DWORD *)(v79 + 156);
      v81 = *(float *)(v79 + 32);
      if ( (unsigned int)(v80 - 21) >= 2 )
      {
        if ( v80 == 20 && (float)(v81 - *(float *)(v79 + 36)) >= 0.0 )
          goto LABEL_96;
      }
      else if ( v81 < 1.0 )
      {
        goto LABEL_96;
      }
      if ( (v75 & 0x4000000) != 0 )
        goto LABEL_96;
    }
    v82 = (_DWORD *)((char *)this + 48 * v73);
    v83 = v82[209];
    if ( v83 == v82[208] )
    {
      v82[213] = 0;
      if ( v75 < 0 )
      {
        v314 = v83 + 1;
        Agent::set_action_channel(this, &v326, &v314);
        v73 = v326;
      }
    }
LABEL_96:
    v326 = ++v73;
  }
  while ( v73 < 2 );
  v326 = 0;
  for ( j = 0; j < 2; v326 = j )
  {
    v85 = (_DWORD *)((char *)this + 48 * j);
    v86 = v85[209];
    v87 = v86 == -1;
    if ( v86 != -1 )
      v87 = v86 == v85[208];
    if ( !v87 )
    {
      v95 = Agent::select_action_alternative(this, j);
      j = v326;
LABEL_113:
      v96 = (char *)this + 48 * j;
      v97 = *((_DWORD *)v96 + 208);
      v98 = v97 == -1;
      if ( v97 != -1 )
      {
        v96 = (char *)*((_DWORD *)v96 + 210);
        v98 = v96 + 1 == 0;
      }
      if ( !v98
        && (*(_BYTE *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v97 + 144) + 284 * (_DWORD)v96 + 7) & 4) != 0 )
      {
        v99 = *((_DWORD *)this + 304);
        if ( v99 >= 0 )
        {
          v100 = (int)this + 8 * v99;
          v101 = *(_DWORD *)(v100 + 1124);
          v102 = v101 < 0;
          if ( v101 >= 0 )
          {
            v100 = *(_DWORD *)(v100 + 1124);
            v102 = v100 < 0;
          }
          if ( !v102 )
          {
            v103 = (char *)this + 4 * v99;
            v104 = *((_DWORD *)v103 + 309);
            v105 = (rglMeta_mesh *)*((_DWORD *)v103 + 246);
            if ( v105 )
            {
              v106 = *(rglSkeleton **)(*((_DWORD *)this + 318) + 696);
              v107 = *((_DWORD *)v106 + 1);
              v108 = *(_DWORD *)(v107 + 7940);
              v109 = *(_DWORD *)(v107 + 7944);
              if ( v109 != v108 )
              {
                v110 = 0;
                v111 = (v109 - v108) >> 2;
                while ( *(rglMeta_mesh **)(v108 + 4 * v110) != v105 )
                {
                  if ( ++v110 >= v111 )
                    goto LABEL_130;
                }
                v313 = 19;
                if ( v104 )
                  v100 += (*(_DWORD *)(item_kinds + 3120 * v100 + 3016) >> 29) & 1;
                Item_kind::get_weapon_frame((float *)v312, item_kinds + 3120 * v100);
                rglSkeleton::reloc_meta_mesh_to_bone(v106, &v313, v105, v312);
              }
            }
          }
        }
      }
LABEL_130:
      j = v326;
      if ( v95 != -1 )
      {
        v112 = *((_DWORD *)this + 12 * v326 + 209);
        if ( v112 != -1 )
        {
          v113 = **(const unsigned int ***)(*((_DWORD *)this + 318) + 696);
          v114 = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * v112 + 144);
          if ( v113 != (const unsigned int *)(-1227133513
                                            * ((*(_DWORD *)(*(_DWORD *)(v114 + 284 * v95 + 28) + 164)
                                              - *(_DWORD *)(*(_DWORD *)(v114 + 284 * v95 + 28) + 160)) >> 2)) )
            rgl_error("Incorrect skeleton type for anim %d", *((_DWORD *)this + 12 * v326 + 209));
          Agent::setup_anim_parameters(this, v326, (Anim_rec *)(v114 + 284 * v95), v113, v310);
          j = v326;
          v115 = v326 == 0;
          if ( !v326 )
            j = 1065353216;
          v116 = (_DWORD *)((char *)this + 48 * v326);
          v116[210] = v95;
          v116[219] = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * v116[209] + 300);
          if ( v115 )
          {
            *((_DWORD *)this + 5905) = j;
            j = 0;
          }
        }
      }
      goto LABEL_138;
    }
    v88 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * j;
    v89 = *(_DWORD *)(v88 + 156);
    v90 = *(float *)(v88 + 32);
    if ( (unsigned int)(v89 - 21) >= 2 )
    {
      if ( v89 == 20 && (float)(v90 - *(float *)(v88 + 36)) >= 0.0 )
        goto LABEL_138;
    }
    else if ( v90 < 1.0 )
    {
      goto LABEL_138;
    }
    v91 = v85[208];
    if ( v91 != -1 )
    {
      v92 = v85[210];
      v93 = v92 == -1;
      if ( v92 != -1 )
        v93 = v86 == -1;
      if ( !v93 && (*(_BYTE *)(*(_DWORD *)(**((_DWORD **)this + 232) + 308 * v91 + 144) + 284 * v92 + 7) & 0x10) != 0 )
      {
        v94 = Agent::select_action_alternative(this, j);
        j = v326;
        v95 = v94;
        if ( v94 != *((_DWORD *)this + 12 * v326 + 210) )
          goto LABEL_113;
      }
    }
LABEL_138:
    v117 = (char *)this + 48 * j;
    v118 = *((_DWORD *)v117 + 209);
    *((_DWORD *)v117 + 208) = v118;
    v119 = *((float *)v117 + 218);
    if ( v119 >= 0.0 )
    {
      if ( v119 > 1.0 )
        v119 = 1.0;
      v120 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * j;
      *(float *)(v120 + 32) = v119;
      *(_DWORD *)(v120 + 36) = 0;
      j = v326;
      v121 = (char *)this + 48 * v326;
      *((_DWORD *)v121 + 218) = -1082130432;
      v118 = *((_DWORD *)v121 + 208);
    }
    if ( v118 >= 0 && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * v118 + 306) & 1) != 0 )
    {
      v122 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * j;
      v123 = 1;
    }
    else
    {
      v122 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * j;
      v123 = 0;
    }
    *(_BYTE *)(v122 + 29) = v123;
    j = v326 + 1;
  }
  v124 = 0;
  v125 = 0;
  v326 = 0;
  if ( *((_DWORD *)this + 208) != -1 )
    v125 = *((_DWORD *)this + 210) != -1;
  v327 = v125;
  if ( *((_DWORD *)this + 220) != -1 )
    v124 = *((_DWORD *)this + 222) != -1;
  v126 = (_DWORD *)((char *)this + 832);
  v127 = -1;
  v128 = v125;
  v129 = 0;
  v328 = v124;
  v326 = 0;
  while ( 1 )
  {
    if ( v128 )
    {
      v130 = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * *v126 + 152);
      if ( (v130 & 0x100) != 0 )
      {
        v131 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 8) + 180);
      }
      else if ( (v130 & 0x200) != 0 )
      {
        v131 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 8) + 184);
      }
      else
      {
        v131 = 0;
        if ( (v130 & 0x400) != 0 )
          v131 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 8) + 188);
      }
      *(&v329 + v129) = v131 & v127;
      v127 &= ~v131;
    }
    else
    {
      *(&v329 + v129) = 0;
    }
    v326 = v129 + 1;
    if ( v129 + 1 > 1 )
      break;
    v128 = *(&v328 + v129);
    v126 += 12;
    ++v129;
  }
  v132 = 1;
  v326 = 1;
  if ( v124 )
    v132 = v330;
  v133 = 0;
  v326 = 0;
  if ( v124 )
  {
    v330 = v132 | v127;
    v127 = 0;
  }
  if ( v125 )
    v329 |= v127;
  do
  {
    v134 = *(&v329 + v133);
    v135 = *(int **)(*((_DWORD *)this + 318) + 696);
    v136 = *v135;
    if ( *v135 >= 1 )
    {
      v137 = 1;
      v138 = v134 ^ *((_DWORD *)this + 12 * v133 + 211);
      v139 = 0;
      v140 = 520;
      do
      {
        v141 = (v137 & v138) == 0;
        ++v139;
        if ( (v137 & v138) != 0 )
          v136 = v135[1];
        v137 *= 2;
        if ( !v141 )
          *(_DWORD *)(v136 + v140) = 0;
        v140 += 532;
        if ( !v141 )
          v136 = *v135;
      }
      while ( v139 < v136 );
      v133 = v326;
      v134 = *(&v329 + v326);
      v135 = *(int **)(*((_DWORD *)this + 318) + 696);
    }
    v142 = v135[18] + 200 * v133;
    *(_DWORD *)(v142 + 8) = v134;
    *(_DWORD *)(v142 + 12) = 0;
    v143 = (char *)this + 48 * v133;
    *((_DWORD *)v143 + 211) = v134;
    v144 = *((_DWORD *)v143 + 212);
    if ( v144 != -1 )
    {
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * v133 + 52) = v144;
      v133 = v326;
    }
    v326 = ++v133;
  }
  while ( v133 < 2 );
  v145 = -0.5;
  v326 = 0;
  v311 = (float *)((char *)this + 24208);
  v146 = (float *)((char *)this + 23604);
  v147 = 0;
  v148 = 0;
  while ( 2 )
  {
    if ( !(_BYTE)v125 )
    {
      v149 = v147;
      goto LABEL_215;
    }
    v150 = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * *((_DWORD *)this + 12 * v148 + 208) + 152);
    if ( (v150 & 1) != 0 && *((int *)this + 68) >= 0 )
    {
      v151 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                      + 860);
      if ( v151 >= 0.0 )
      {
        if ( v151 > 1.0 )
          v151 = 1.0;
      }
      else
      {
        v151 = 0.0;
      }
      v152 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200 * v148;
      *(float *)(v152 + 32) = v151;
      *(_DWORD *)(v152 + 36) = 0;
      v148 = v326;
      v150 = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * *((_DWORD *)this + 12 * v326 + 208) + 152);
    }
    v149 = v150 & 0x300000;
    if ( (v150 & 0x300000) == 0 )
      v149 = v147;
    if ( (v150 & 0x1000) != 0 )
    {
      v154 = asinf(*v311 + *((float *)this + 30));
      v155 = -1.3659;
      if ( (float)(v154 + v154) >= -1.3659 )
      {
        v155 = v154 + v154;
        if ( (float)(v154 + v154) > 1.2566 )
          v155 = 1.2566;
      }
      v156 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v157 = *((_DWORD *)this + 12 * v326 + 219);
      if ( v155 <= 0.0 )
      {
        v158 = v155 / -1.3659;
        *(_DWORD *)(*(_DWORD *)(v156 + 72) + 200 * v326 + 192) = -v157;
        *(_DWORD *)(*(_DWORD *)(v156 + 72) + 200 * v326 + 184) = 0;
        v159 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
        if ( v158 < 0.0 )
        {
          v158 = 0.0;
          goto LABEL_208;
        }
      }
      else
      {
        v158 = v155 / 1.2566;
        *(_DWORD *)(*(_DWORD *)(v156 + 72) + 200 * v326 + 192) = v157;
        *(_DWORD *)(*(_DWORD *)(v156 + 72) + 200 * v326 + 184) = 0;
        v159 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
        if ( v158 < 0.0 )
        {
          v158 = 0.0;
LABEL_208:
          *(float *)(*(_DWORD *)(v159 + 72) + 200 * v326 + 184) = v158;
          *(float *)(*(_DWORD *)(v159 + 72) + 200 * v326 + 180) = 1.0 - v158;
          goto LABEL_209;
        }
      }
      if ( v158 > 1.0 )
        v158 = 1.0;
      goto LABEL_208;
    }
    v153 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
    *(_DWORD *)(*(_DWORD *)(v153 + 72) + 200 * v148 + 184) = 0;
    *(_DWORD *)(*(_DWORD *)(v153 + 72) + 200 * v326 + 180) = 1065353216;
LABEL_209:
    v148 = v326;
    if ( *((_DWORD *)this + 10)
      && (*(_BYTE *)(**((_DWORD **)this + 232) + 308 * *((_DWORD *)this + 12 * v326 + 208) + 153) & 0x80) == 0 )
    {
      v160 = v149;
      v161 = *v146 * -0.5;
      v162 = sinf(v161);
      v163 = cosf(v161);
      v164 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v165 = *(_DWORD *)(*(_DWORD *)(v164 + 72) + 200 * v326 + 88);
      *(float *)v165 = v163;
      *(float *)(v165 + 4) = v162;
      *(_DWORD *)(v165 + 8) = 0;
      *(_DWORD *)(v165 + 12) = 0;
      v166 = *(_DWORD *)(v164 + 72) + 200 * v326;
      v167 = dword_3D912C;
      v168 = *(_DWORD *)(v166 + 20);
      *(_DWORD *)(v166 + 16) |= rgl_two_to_the_power_table;
      *(_DWORD *)(v166 + 20) = v168 | v167;
      v169 = *v146;
      v170 = 1.0 - cosf(*v146);
      v171 = v163;
      v172 = sinf(COERCE_FLOAT(*(_DWORD *)v146 ^ 0x80000000));
      if ( v169 >= 0.0 )
      {
        v173 = -0.99;
        v174 = -0.89;
      }
      else
      {
        v173 = 1.59;
        v174 = -0.79;
      }
      v175 = v172 * v174;
      v176 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v177 = *(_DWORD *)(v176 + 72) + 200 * v326;
      *(_DWORD *)(v177 + 92) = 0;
      *(float *)(v177 + 96) = v170 * v173;
      *(float *)(v177 + 100) = v175;
      v178 = v326;
      v179 = *(_DWORD *)(v176 + 72) + 200 * v326;
      v180 = dword_3D912C;
      v181 = *(_DWORD *)(v179 + 20);
      *(_DWORD *)(v179 + 16) |= rgl_two_to_the_power_table;
      *(_DWORD *)(v179 + 20) = v181 | v180;
      v182 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v183 = *(_DWORD *)(*(_DWORD *)(v182 + 72) + 200 * v178 + 88);
      *(_QWORD *)(v183 + 136) = 0;
      *(float *)(v183 + 128) = v171;
      *(float *)(v183 + 132) = -v162;
      v184 = v326;
      v185 = *(_DWORD *)(v182 + 72) + 200 * v326;
      v186 = dword_3D916C;
      v187 = *(_DWORD *)(v185 + 20);
      *(_DWORD *)(v185 + 16) |= dword_3D9168;
      *(_DWORD *)(v185 + 20) = v187 | v186;
      v188 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v189 = *(_DWORD *)(*(_DWORD *)(v188 + 72) + 200 * v184 + 88);
      *(_QWORD *)(v189 + 216) = 0;
      *(float *)(v189 + 208) = v171;
      *(float *)(v189 + 212) = -v162;
      v190 = v326;
      v191 = *(_DWORD *)(v188 + 72) + 200 * v326;
      v192 = dword_3D9194;
      v193 = *(_DWORD *)(v191 + 20);
      *(_DWORD *)(v191 + 16) |= dword_3D9190;
      *(_DWORD *)(v191 + 20) = v193 | v192;
      v194 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v195 = *(_DWORD *)(*(_DWORD *)(v194 + 72) + 200 * v190 + 88);
      *(_QWORD *)(v195 + 296) = 0;
      *(float *)(v195 + 288) = v171;
      *(float *)(v195 + 292) = -v162;
      v196 = v326;
      v197 = *(_DWORD *)(v194 + 72) + 200 * v326;
      v198 = dword_3D91BC;
      v199 = *(_DWORD *)(v197 + 20);
      *(_DWORD *)(v197 + 16) |= dword_3D91B8;
      *(_DWORD *)(v197 + 20) = v199 | v198;
      v149 = v160;
      v200 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      v201 = *(_DWORD *)(*(_DWORD *)(v200 + 72) + 200 * v196 + 88);
      *(_QWORD *)(v201 + 360) = 0;
      *(float *)(v201 + 352) = v171;
      *(float *)(v201 + 356) = -v162;
      v148 = v326;
      v202 = *(_DWORD *)(v200 + 72) + 200 * v326;
      v203 = dword_3D91DC;
      v204 = *(_DWORD *)(v202 + 20);
      *(_DWORD *)(v202 + 16) |= (unsigned int)off_3D91D8;
      *(_DWORD *)(v202 + 20) = v204 | v203;
    }
LABEL_215:
    v326 = ++v148;
    if ( v148 <= 1 )
    {
      v147 = v149;
      LOBYTE(v125) = *(&v327 + v148);
      continue;
    }
    break;
  }
  if ( v149 )
  {
    v205 = (float *)((char *)this + 24160);
    v206 = *((float *)this + 6040) + (float)((float)((float)(1.0 - *((float *)this + 6040)) * 10.0) * a2);
  }
  else
  {
    v205 = (float *)((char *)this + 24160);
    v207 = (float)(a2 * -10.0) + 1.0;
    if ( v207 < 0.0 )
      v207 = 0.0;
    v206 = v207 * *v205;
  }
  *v205 = v206;
  v208 = (_DWORD *)((char *)this + 24160);
  if ( v206 >= 0.0 )
  {
    if ( v206 > 1.0 )
    {
      v206 = 1.0;
      *v208 = 1065353216;
    }
  }
  else
  {
    v206 = 0.0;
    *v208 = 0;
  }
  v209 = *((float *)this + 6041);
  if ( v209 < 0.0 )
  {
    v210 = 0;
    goto LABEL_229;
  }
  if ( v209 > 1.0 )
  {
    v210 = 1065353216;
LABEL_229:
    *((_DWORD *)this + 6041) = v210;
  }
  v211 = *((_DWORD *)this + 220);
  v212 = 0;
  v213 = -1;
  if ( v211 >> 1 > 0xEE )
  {
    switch ( v211 )
    {
      case 0x1DEu:
      case 0x1E4u:
LABEL_234:
        v212 = 3;
        v213 = 0;
        break;
      case 0x1DFu:
      case 0x1E5u:
LABEL_235:
        v212 = 3;
        goto LABEL_240;
      case 0x1E9u:
LABEL_236:
        v213 = 0;
        v212 = 0;
        break;
      case 0x1EAu:
LABEL_240:
        v213 = 1;
        break;
      default:
        break;
    }
  }
  else
  {
    switch ( v211 )
    {
      case 0xC8u:
      case 0xDCu:
      case 0xFFu:
      case 0x10Eu:
      case 0x118u:
      case 0x131u:
        v212 = 1;
        v213 = 0;
        break;
      case 0xC9u:
      case 0xDDu:
      case 0x100u:
      case 0x10Fu:
      case 0x119u:
      case 0x132u:
        v213 = 1;
        v212 = 1;
        break;
      case 0xCDu:
      case 0xE1u:
      case 0x104u:
      case 0x113u:
      case 0x11Du:
      case 0x12Cu:
        v212 = 2;
        v213 = 0;
        break;
      case 0xCEu:
      case 0xE2u:
      case 0x105u:
      case 0x114u:
      case 0x11Eu:
      case 0x12Du:
        v212 = 2;
        goto LABEL_240;
      case 0xD2u:
      case 0xEBu:
      case 0x109u:
      case 0x122u:
        goto LABEL_234;
      case 0xD3u:
      case 0xECu:
      case 0x10Au:
      case 0x123u:
        goto LABEL_235;
      case 0xD7u:
      case 0xE6u:
      case 0xF0u:
      case 0xF5u:
      case 0xFAu:
      case 0x127u:
        goto LABEL_236;
      case 0xD8u:
      case 0xE7u:
      case 0xF1u:
      case 0xF6u:
      case 0xFBu:
      case 0x128u:
        goto LABEL_240;
      default:
        break;
    }
  }
  if ( v206 <= 0.01 )
  {
    v214 = *((float *)this + 5898);
    if ( v214 >= -0.001 && v214 <= 0.001 )
    {
      v223 = 0;
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 4) + 4048) = 0;
      *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 4) + 4580) = 0;
      v224 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 4);
LABEL_297:
      *(_DWORD *)(v224 + 8304) = 0;
      v287 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
      goto LABEL_298;
    }
  }
  v215 = asinf(*v311 + *((float *)this + 30));
  v216 = *((_DWORD *)this + 68);
  if ( v216 < 0 )
  {
    v222 = v215;
  }
  else if ( *(_DWORD *)(cur_mission + 8) <= v216 )
  {
    v222 = v215;
  }
  else
  {
    v217 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v216 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(24240 * (*((_DWORD *)this + 68) & 0xF) + v217 + 4) )
    {
      v218 = *((_DWORD *)this + 220) & 0xFFFFFFFE;
      v219 = v218 > 0x84;
      if ( v218 != 132 )
        v219 = (unsigned int)v213 > 1;
      if ( v219 )
      {
        v222 = v215;
      }
      else
      {
        v220 = 0.5;
        if ( v213 < 0 )
        {
          v221 = 0.45;
        }
        else
        {
          switch ( v212 )
          {
            case 1:
              v220 = 0.9;
              v145 = -1.3;
              v221 = 0.55;
              break;
            case 3:
              v221 = 1.0;
              break;
            case 2:
              v220 = 1.3;
              v145 = -1.4;
              v221 = 0.55;
              break;
            default:
              v221 = 0.67;
              break;
          }
        }
        v22 = v218 == 132;
        v225 = &flt_9D960;
        v226 = &flt_9D968;
        if ( v22 )
        {
          v225 = &flt_9D964;
          v226 = &flt_9D96C;
        }
        v227 = (float)(*((float *)this + 5898) + -0.2) - *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF) + v217 + 660);
        v228 = *v225;
        v229 = *v226;
        if ( v227 <= 0.0 && v145 < v227 )
        {
          v230 = v227 - v145;
          goto LABEL_272;
        }
        if ( v227 < 0.0 )
        {
          v222 = *v226;
        }
        else if ( v220 <= v227 )
        {
          v222 = *v226;
        }
        else
        {
          v230 = v220 - v227;
LABEL_272:
          v231 = v230 + v230;
          if ( v231 > 1.0 )
            v231 = 1.0;
          v232 = 1.0 - v231;
          if ( v232 >= 0.0 )
          {
            v233 = *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF) + v217 + 23604);
            v234 = (float)(cosf(v232 * 3.1416) + 1.0) * 4.0;
            v235 = cosf(v232 * 3.1416);
            v216 = *((_DWORD *)this + 68);
            v236 = v221 * (float)(v235 + 1.0);
            if ( v234 > 1.0 )
              v234 = 1.0;
            v222 = v236 + (float)(v229 - (float)(v233 * v234));
            if ( v229 > v222 )
              v222 = v229;
          }
          else
          {
            v222 = *v226;
          }
        }
        if ( v216 >= 0 )
        {
          v237 = *((_BYTE *)this + 24232) == 0;
          if ( !*((_BYTE *)this + 24232) )
            v237 = (unsigned int)v213 >> 31 == 0;
          if ( v237 && (unsigned int)(v212 - 1) <= 1 )
            v215 = v215 + -0.5;
        }
        if ( v215 >= v222 )
        {
          v222 = v215;
          if ( v215 > v228 )
            v222 = v228;
        }
      }
    }
    else
    {
      v222 = v215;
    }
  }
  v238 = &flt_9DE18;
  v239 = *((float *)this + 5898);
  if ( v149 == 0x100000 )
    v238 = &flt_9DE1C;
  v240 = *v238;
  v241 = sinf(*((float *)this + 5898));
  v242 = cosf(v239);
  v243 = v240 * *((float *)this + 5898);
  v244 = sinf(v243);
  v245 = cosf(v243);
  v246 = (float)(v240 * v222) * *((float *)this + 6040);
  v247 = v241 + (float)(v242 * 0.0);
  v248 = v242 - (float)(v241 * 0.0);
  v249 = sinf(v246);
  v250 = cosf(v246);
  v251 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  v252 = *(float **)(v251 + 4);
  v253 = v248 * v249;
  v254 = (float)(v248 * v247) * (float)(1.0 - v250);
  v255 = (float)(v247 * 0.0) * (float)(1.0 - v250);
  v256 = (float)(v245 * 0.0) - v244;
  v257 = v244 + (float)(v245 * 0.0);
  v258 = v254 - (float)(v249 * 0.0);
  v259 = v250 + (float)((float)(v248 * v248) * (float)(1.0 - v250));
  v260 = v248 * 0.0;
  v261 = v247 * v249;
  v262 = (float)(v249 * 0.0) + v254;
  v263 = v253 + v255;
  v264 = v260 * (float)(1.0 - v250);
  v265 = v255 - v253;
  v266 = (float)(v256 * v259) + (float)((float)(v245 - (float)(v244 * 0.0)) * v258);
  v267 = v264 - (float)(v247 * v249);
  v268 = v250 + (float)((float)(v247 * v247) * (float)(1.0 - v250));
  v269 = (float)((float)(v245 + (float)(v244 * 0.0)) * v259) + (float)(v257 * v258);
  v270 = v259 * 0.0;
  v271 = v250 + (float)((float)(1.0 - v250) * 0.0);
  v272 = (float)(v244 * 0.0) + (float)(v245 * 0.0);
  v273 = (float)(v245 * 0.0) - (float)(v244 * 0.0);
  v274 = (float)(v267 * 0.0) + (float)(v263 * 0.0);
  v275 = (float)(v272 * v265) + (float)((float)((float)(v245 + (float)(v244 * 0.0)) * v262) + (float)(v257 * v268));
  v276 = (float)(v273 * v271) + (float)((float)(v256 * v267) + (float)((float)(v245 - (float)(v244 * 0.0)) * v263));
  v277 = (float)(v272 * v271) + (float)((float)((float)(v245 + (float)(v244 * 0.0)) * v267) + (float)(v257 * v263));
  v278 = (float)(v272 * (float)(v261 + v264)) + v269;
  v279 = (float)(v261 + v264) + (float)(v270 + (float)(v258 * 0.0));
  v280 = (float)(v273 * v265) + (float)((float)(v256 * v262) + (float)((float)(v245 - (float)(v244 * 0.0)) * v268));
  v281 = v265 + (float)((float)(v262 * 0.0) + (float)(v268 * 0.0));
  v282 = (float)(v273 * (float)(v261 + v264)) + v266;
  v252[1000] = v278;
  v252[1001] = v275;
  v252[1002] = v277;
  v252[1004] = v282;
  v252[1005] = v280;
  v252[1006] = v276;
  v252[1008] = v279;
  v252[1009] = v281;
  v252[1010] = v271 + v274;
  v283 = *(_DWORD *)(v251 + 4);
  v223 = 1;
  *(_DWORD *)(v283 + 4048) = 1;
  v284 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  v285 = *(float **)(v284 + 4);
  v285[1133] = v278;
  v285[1134] = v275;
  v285[1135] = v277;
  v285[1137] = v282;
  v285[1138] = v280;
  v285[1139] = v276;
  v285[1141] = v279;
  v285[1142] = v281;
  v285[1143] = v271 + v274;
  *(_DWORD *)(*(_DWORD *)(v284 + 4) + 4580) = 1;
  v286 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  v224 = *(_DWORD *)(v286 + 4);
  if ( v149 != 0x200000 )
  {
    v223 = 0;
    goto LABEL_297;
  }
  *(float *)(v224 + 8256) = v278;
  *(float *)(v224 + 8260) = v275;
  *(float *)(v224 + 8264) = v277;
  *(float *)(v224 + 8272) = v282;
  *(float *)(v224 + 8276) = v280;
  *(float *)(v224 + 8280) = v276;
  *(float *)(v224 + 8288) = v279;
  *(float *)(v224 + 8292) = v281;
  *(float *)(v224 + 8296) = v271 + v274;
  *(_DWORD *)(*(_DWORD *)(v286 + 4) + 8304) = 1;
  v287 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  v288 = *(_DWORD *)(v287 + 4);
  *(float *)(v288 + 5064) = v245 + (float)(v244 * 0.0);
  *(float *)(v288 + 5068) = v257;
  *(float *)(v288 + 5072) = v272;
  *(float *)(v288 + 5080) = v256;
  *(float *)(v288 + 5084) = v245 - (float)(v244 * 0.0);
  *(float *)(v288 + 5088) = v273;
  *(_DWORD *)(v288 + 5096) = 0;
  *(_DWORD *)(v288 + 5100) = 0;
  *(_DWORD *)(v288 + 5104) = 1065353216;
LABEL_298:
  *(_DWORD *)(*(_DWORD *)(v287 + 4) + 5112) = v223;
  if ( !*((_DWORD *)this + 10) )
  {
    v289 = *((_DWORD *)this + 68);
    if ( v289 < 0 )
    {
      v297 = 0.0;
      v296 = 0.0;
    }
    else
    {
      v290 = ((unsigned int)v289 >> 2) & 0x3FFFFFFC;
      v291 = v289 & 0xF;
      v292 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v290);
      v293 = 24240 * v291 + v292;
      v294 = *(float *)(v293 + 632);
      v295 = *(float *)(v293 + 23604);
      v296 = 0.0;
      v297 = (float)((float)(v294 * 1.6) - (float)(*((float *)this + 158) * 1.6)) + 0.0;
      if ( v295 > -0.05 && v294 > 1.0 )
      {
        v298 = (float)((float)(v295 + 0.05) * 0.35) * *(float *)(24240 * v291 + v292 + 688);
        if ( v298 > 0.16 )
          v298 = 0.16;
        v296 = v298 + 0.0;
      }
    }
    v299 = *((_DWORD *)this + 208);
    if ( v299 < 0 )
    {
      v303 = 0.0;
    }
    else
    {
      v300 = **((_DWORD **)this + 232) + 308 * v299;
      if ( (*(_BYTE *)(v300 + 153) & 0x40) != 0 )
      {
        v301 = *((float *)this + 215);
        v302 = (float *)(*(_DWORD *)(v300 + 144) + 284 * *((_DWORD *)this + 210));
        v296 = v296 - (float)(v302[67] * v301);
        v297 = v297 - (float)(v302[68] * v301);
        v303 = 0.0 - (float)(v302[66] * v301);
      }
      else
      {
        v303 = 0.0;
      }
    }
    v304 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
    v305 = *(float **)(v304 + 72);
    v305[23] = v303;
    v305[24] = v296;
    v305[25] = v297;
    v306 = *(_DWORD *)(v304 + 72);
    v307 = dword_3D912C;
    v308 = *(_DWORD *)(v306 + 20);
    *(_DWORD *)(v306 + 16) |= rgl_two_to_the_power_table;
    *(_DWORD *)(v306 + 20) = v308 | v307;
  }
  return _stack_chk_guard;
}
