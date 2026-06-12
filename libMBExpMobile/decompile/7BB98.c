/*
 * func-name: _ZN5Agent23handle_movement_actionsERKfRKb
 * func-address: 0x7bb98
 * export-type: decompile
 * callers: 0x95c68, 0xf79ec
 * callees: 0x50ec0, 0x5113c, 0x512b0, 0x512bc, 0x516b8, 0x51de4, 0x59e48, 0x5a020, 0x6d310, 0x6dc38, 0x6ddb0, 0x703dc, 0x753c8, 0x77158, 0x77ba0, 0x78c68, 0x7e85c, 0x7ec08, 0x7ef68, 0xadec4, 0x13f970, 0x141060, 0x14c4b4, 0x14d424, 0x14d578, 0x14fbd8, 0x221a84, 0x221ad4
 */

int __fastcall Agent::handle_movement_actions(Agent *this, const float *a2, const bool *a3)
{
  float v5; // s16
  float v6; // s0
  float v7; // s2
  float v8; // s2
  int v9; // r5
  float v10; // s0
  float v11; // s2
  int v12; // r4
  float v13; // r0
  float *v14; // r1
  float *v15; // r10
  int v16; // r0
  int v17; // r1
  bool v18; // cc
  int v19; // r1
  int *v20; // r11
  int *v21; // r0
  int v22; // r1
  int v23; // r0
  int v24; // r1
  int v25; // r3
  int v26; // r1
  int v27; // r2
  int v28; // r1
  int v29; // r3
  __int16 v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r5
  _BOOL4 v34; // r3
  _BOOL4 v35; // r7
  float v36; // r1
  float v37; // r0
  int v38; // r3
  float v39; // s2
  int v40; // r3
  float v41; // s14
  float v42; // s0
  float v43; // s2
  float v44; // s6
  float v45; // s0
  float v46; // s6
  float v47; // s4
  float v48; // s8
  float v49; // s6
  float v50; // s18
  int v51; // r0
  float v52; // s20
  int v53; // r0
  int v54; // r1
  unsigned int v55; // r0
  float v56; // s0
  float v57; // s4
  int v58; // r0
  int v59; // r0
  float v60; // s2
  float v61; // s0
  float v62; // s4
  float v63; // s2
  float v64; // s4
  float v65; // s0
  float v66; // s0
  float v67; // s2
  float v68; // r5
  float v69; // r0
  float v70; // s2
  float v71; // s0
  int v72; // r1
  _DWORD *v73; // r11
  int v74; // r0
  int v75; // r7
  int v76; // r0
  int v77; // r0
  float v78; // s0
  float v79; // s2
  int v80; // r0
  int v81; // r0
  float v82; // s0
  float v83; // s4
  int v84; // r0
  int v85; // r0
  float v86; // s0
  float v87; // s0
  int v88; // r0
  int v89; // r0
  float v90; // s0
  int v91; // r0
  float v92; // s16
  int v93; // r0
  float v94; // s10
  float v95; // s6
  float v96; // s8
  float v97; // s4
  float v98; // s10
  float v99; // s2
  float v100; // s0
  float v101; // s1
  float v102; // s3
  float v103; // s6
  float v104; // s10
  float v105; // s18
  float v106; // r0
  float v107; // s0
  float v108; // s0
  float v109; // s2
  float v110; // s0
  float v111; // s0
  bool v112; // nf
  float v113; // s0
  float v114; // s0
  float v115; // s16
  int v116; // r0
  const int *v117; // r1
  int *v118; // r2
  __int64 v119; // r6
  _DWORD *v120; // r5
  float v121; // s0
  float v122; // s0
  int v123; // r1
  float v124; // s0
  float v125; // s0
  bool v126; // zf
  unsigned int v127; // r1
  int v128; // r2
  int v129; // r3
  int v130; // r1
  int v131; // r2
  const int *v132; // r1
  int *v133; // r2
  int v134; // r2
  int v135; // r2
  int v136; // r3
  int v137; // r6
  _DWORD *v138; // r10
  int *v139; // r5
  _QWORD *v140; // r11
  bool v141; // zf
  unsigned int v142; // r2
  float v143; // s0
  int v144; // r0
  Agent *v145; // r1
  __int64 v146; // r0
  int v147; // r2
  float v148; // s0
  float v149; // s2
  float v150; // s16
  float v151; // s18
  float v152; // r0
  __int64 v153; // r0
  int v154; // r2
  bool v155; // zf
  unsigned int v156; // r0
  _DWORD *v157; // r5
  bool v158; // zf
  int horse_to_mount; // r10
  unsigned int v160; // r0
  int v161; // r5
  _DWORD *v162; // r5
  int v163; // t1
  _DWORD *v164; // r6
  int v165; // r7
  int v166; // r4
  int v167; // r6
  int v168; // r0
  unsigned int v169; // r1
  int v170; // r2
  _DWORD *v171; // r2
  int v172; // t1
  int v173; // r3
  _DWORD *v174; // r3
  int v175; // t1
  int v176; // r5
  _DWORD *v177; // r5
  int v178; // t1
  _DWORD *v179; // r6
  int v180; // r7
  int v181; // r4
  int v182; // r1
  int v183; // r0
  int v184; // r2
  bool v185; // cc
  int v186; // r1
  char *v187; // r0
  int v188; // r0
  float *v190; // [sp+14h] [bp-C84h]
  bool v192; // [sp+23h] [bp-C75h] BYREF
  int v193; // [sp+24h] [bp-C74h] BYREF
  int v194; // [sp+28h] [bp-C70h] BYREF
  int v195; // [sp+2Ch] [bp-C6Ch] BYREF
  int v196; // [sp+30h] [bp-C68h] BYREF
  int v197; // [sp+34h] [bp-C64h] BYREF
  int v198; // [sp+38h] [bp-C60h] BYREF
  int v199; // [sp+3Ch] [bp-C5Ch] BYREF
  int v200; // [sp+40h] [bp-C58h] BYREF
  int v201; // [sp+44h] [bp-C54h] BYREF
  int v202; // [sp+48h] [bp-C50h] BYREF
  int v203; // [sp+4Ch] [bp-C4Ch] BYREF
  int v204; // [sp+50h] [bp-C48h] BYREF
  int v205; // [sp+54h] [bp-C44h] BYREF
  _BYTE v206[556]; // [sp+58h] [bp-C40h] BYREF
  int v207; // [sp+284h] [bp-A14h] BYREF
  _BYTE v208[376]; // [sp+288h] [bp-A10h] BYREF
  int v209; // [sp+4B4h] [bp-7E4h] BYREF
  int v210; // [sp+4B8h] [bp-7E0h] BYREF
  int v211; // [sp+4BCh] [bp-7DCh] BYREF
  int v212; // [sp+4C0h] [bp-7D8h] BYREF
  int v213; // [sp+4C4h] [bp-7D4h] BYREF
  int v214; // [sp+4C8h] [bp-7D0h] BYREF
  bool v215; // [sp+4CFh] [bp-7C9h] BYREF
  float v216; // [sp+4D0h] [bp-7C8h] BYREF
  int v217; // [sp+4D4h] [bp-7C4h] BYREF
  int v218; // [sp+4D8h] [bp-7C0h] BYREF
  bool v219; // [sp+4DFh] [bp-7B9h] BYREF
  int v220; // [sp+4E0h] [bp-7B8h] BYREF
  int v221; // [sp+4E4h] [bp-7B4h] BYREF
  int v222; // [sp+4E8h] [bp-7B0h] BYREF
  int v223; // [sp+4ECh] [bp-7ACh] BYREF
  char v224; // [sp+4F3h] [bp-7A5h] BYREF
  unsigned int v225; // [sp+4F4h] [bp-7A4h] BYREF
  _BYTE v226[520]; // [sp+4F8h] [bp-7A0h] BYREF
  float v227; // [sp+720h] [bp-578h] BYREF
  int v228; // [sp+724h] [bp-574h] BYREF
  int v229; // [sp+728h] [bp-570h] BYREF
  bool v230; // [sp+72Fh] [bp-569h] BYREF
  float v231; // [sp+730h] [bp-568h] BYREF
  int v232; // [sp+734h] [bp-564h] BYREF
  int v233; // [sp+738h] [bp-560h] BYREF
  bool v234; // [sp+73Fh] [bp-559h] BYREF
  int v235; // [sp+740h] [bp-558h] BYREF
  int v236; // [sp+744h] [bp-554h] BYREF
  _BYTE v237[184]; // [sp+748h] [bp-550h] BYREF
  float v238; // [sp+970h] [bp-328h] BYREF
  int v239; // [sp+974h] [bp-324h] BYREF
  int v240; // [sp+978h] [bp-320h] BYREF
  bool v241; // [sp+97Fh] [bp-319h] BYREF
  int v242; // [sp+980h] [bp-318h] BYREF
  int v243; // [sp+984h] [bp-314h] BYREF
  int v244; // [sp+988h] [bp-310h] BYREF
  bool v245; // [sp+98Fh] [bp-309h] BYREF
  int v246; // [sp+990h] [bp-308h] BYREF
  int v247; // [sp+994h] [bp-304h] BYREF
  _BYTE v248[360]; // [sp+998h] [bp-300h] BYREF
  int v249; // [sp+BC0h] [bp-D8h] BYREF
  int v250; // [sp+BC4h] [bp-D4h] BYREF
  int v251; // [sp+BC8h] [bp-D0h] BYREF
  int v252; // [sp+BCCh] [bp-CCh] BYREF
  int v253; // [sp+BD0h] [bp-C8h] BYREF
  int v254; // [sp+BD4h] [bp-C4h] BYREF
  int v255; // [sp+BD8h] [bp-C0h] BYREF
  int v256; // [sp+BDCh] [bp-BCh] BYREF
  int v257; // [sp+BE0h] [bp-B8h] BYREF
  int v258; // [sp+BE4h] [bp-B4h] BYREF
  int v259; // [sp+BE8h] [bp-B0h] BYREF
  int v260; // [sp+BECh] [bp-ACh] BYREF
  int v261; // [sp+BF0h] [bp-A8h] BYREF
  bool v262; // [sp+BF7h] [bp-A1h] BYREF
  int v263; // [sp+BF8h] [bp-A0h] BYREF
  int v264; // [sp+BFCh] [bp-9Ch] BYREF
  int v265; // [sp+C00h] [bp-98h] BYREF
  int v266; // [sp+C04h] [bp-94h] BYREF
  int v267; // [sp+C08h] [bp-90h] BYREF
  int v268; // [sp+C0Ch] [bp-8Ch] BYREF
  int v269; // [sp+C10h] [bp-88h] BYREF
  int v270; // [sp+C14h] [bp-84h] BYREF
  int v271; // [sp+C18h] [bp-80h] BYREF
  int v272; // [sp+C1Ch] [bp-7Ch] BYREF
  int v273; // [sp+C20h] [bp-78h] BYREF
  int v274; // [sp+C24h] [bp-74h] BYREF
  int v275; // [sp+C28h] [bp-70h] BYREF
  int v276; // [sp+C2Ch] [bp-6Ch] BYREF
  int v277; // [sp+C30h] [bp-68h] BYREF
  int v278; // [sp+C34h] [bp-64h] BYREF
  int v279; // [sp+C38h] [bp-60h] BYREF
  int v280; // [sp+C3Ch] [bp-5Ch] BYREF
  _DWORD v281[2]; // [sp+C40h] [bp-58h] BYREF
  int v282; // [sp+C48h] [bp-50h] BYREF
  int v283; // [sp+C4Ch] [bp-4Ch] BYREF
  int v284; // [sp+C50h] [bp-48h] BYREF

  v5 = 1.0;
  v190 = (float *)((char *)this + 23624);
  *((float *)this + 5906) = *((float *)this + 5906) * (float)((float)(*a2 * -5.0) + 1.0);
  v6 = *((float *)this + 150);
  v7 = *((float *)this + 151) + (float)((float)(v6 * -0.2) * *a2);
  *((float *)this + 151) = v7;
  v8 = (float)(v7 * (float)((float)(*a2 * -4.0) + 1.0)) * 0.9;
  *((float *)this + 150) = v6 + v8;
  *((float *)this + 151) = v8;
  if ( !*a3 && *((_DWORD *)this + 10) != 1 && (*((_WORD *)this + 450) & 0xFFF) == 0 )
  {
    v283 = 1;
    v282 = -16777217;
    Agent::set_action_channel(this, &v283, &v282);
  }
  v9 = *((_DWORD *)this + 10);
  if ( v9 )
  {
    if ( v9 == 1 && (*((_DWORD *)this + 213) & 0xFFEu) >= 0x22 )
      goto LABEL_10;
  }
  else if ( (*((_DWORD *)this + 213) & 0xFFFu) > 0x20 )
  {
LABEL_10:
    *((_DWORD *)this + 171) = 0;
    *((_DWORD *)this + 172) = 0;
    return _stack_chk_guard;
  }
  if ( (*((_BYTE *)this + 292) & 1) == 0
    || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39)) / 100000.0) < 0.0 )
  {
    goto LABEL_332;
  }
  *((_DWORD *)this + 80) = -1;
  if ( v9 )
  {
    v10 = *((float *)this + 18);
    v11 = *(float *)(cur_mission + 49592);
    if ( v10 >= v11 )
    {
      v12 = *(_DWORD *)(cur_mission + 49800);
      v13 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
      v14 = &flt_7BFC4;
      if ( v12 == 1 )
        v14 = &flt_7BFC8;
      v5 = *v14;
      if ( v13 < 4.0 || v13 >= 20.0 )
        v5 = v5 * 0.9;
    }
    else
    {
      v5 = (float)((float)(v11 - v10) * -0.6) + 1.0;
      if ( v5 < 0.3 )
        v5 = 0.3;
    }
  }
  v15 = (float *)*((_DWORD *)this + 201);
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    goto LABEL_30;
  v16 = *((_DWORD *)this + 2);
  v17 = *(_DWORD *)(cur_mission + 120);
  if ( v17 == v16 )
    goto LABEL_30;
  v18 = v17 <= 0;
  if ( v17 >= 0 )
    v18 = *(_DWORD *)(cur_mission + 8) <= v17;
  if ( !v18 )
  {
    v19 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v19 + 4) )
    {
      if ( *(_DWORD *)(v19 + 272) == v16 )
      {
LABEL_30:
        v20 = (int *)((char *)this + 23628);
        *(_QWORD *)((char *)this + 23628) = 0;
        *((_DWORD *)this + 5909) = 0;
        v21 = (int *)((char *)this + 23636);
        if ( *((_DWORD *)this + 10) )
        {
          if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5968)] - *((_QWORD *)this + 2985))
                     / 100000.0) >= 0.0 )
          {
            v26 = *((_DWORD *)this + 6057);
            if ( (v26 & 0x40) != 0 )
            {
              *v20 = -2;
              v23 = -1;
            }
            else
            {
              v23 = 0;
              if ( (v26 & 0x80) != 0 )
              {
                *v20 = 2;
                v23 = 1;
              }
            }
          }
          else
          {
            v22 = 2 * *((_DWORD *)this + 5980);
            *v20 = v22;
            v23 = v22 >> 1;
          }
          v28 = *((_DWORD *)this + 69);
          if ( v28 >= 0 && *(_DWORD *)(cur_mission + 8) > v28 )
          {
            v29 = ((unsigned int)v28 >> 2) & 0x3FFFFFFC;
            v30 = v28 & 0xF;
            v31 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v29);
            v32 = 24240 * v30 + v31;
            if ( *(_DWORD *)(v32 + 4) )
            {
              v33 = *(_DWORD *)(v32 + 880);
              v34 = 0;
              v35 = 0;
              if ( (v33 & 0xFFFFFFFE) == 0x84 )
                v35 = (*(_DWORD *)(24240 * v30 + v31 + 884) & 0xFFFFFFFE) == 132;
              if ( v33 == 476 )
                v34 = *(_DWORD *)(24240 * v30 + v31 + 884) == 476;
              if ( (v35 || v34)
                && *(float *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(24240 * v30 + v31 + 1272) + 696) + 72) + 200) > 0.1 )
              {
                *v20 = v23;
              }
            }
          }
        }
        else
        {
          v24 = *((_DWORD *)this + 6057);
          if ( (v24 & 1) != 0 )
          {
            v25 = 1;
          }
          else if ( (v24 & 2) != 0 )
          {
            v25 = -1;
          }
          else
          {
            v25 = 0;
          }
          *((_DWORD *)this + 5908) = v25;
          v27 = -1;
          if ( (v24 & 4) != 0 )
          {
            *v21 = 1;
            v27 = 0;
          }
          if ( (v24 & 8) != 0 )
            *v21 = v27;
        }
      }
    }
  }
  if ( !*((_DWORD *)this + 10) && *((_DWORD *)this + 68) == -1 )
  {
    Agent::get_ideal_speed_human((Agent *)v281, (int)this);
    v36 = *(float *)v281;
    v37 = *(float *)&v281[1];
    *((_DWORD *)this + 173) = v281[0];
    *((float *)this + 174) = v37;
    v38 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162);
    v39 = (float)*(int *)(v38 + 628);
    v40 = (unsigned __int8)*(_DWORD *)(v38 + 652) >> 4;
    if ( v40 > dword_2783B88 )
      v40 = dword_2783B88;
    v41 = *((float *)this + 316);
    v42 = (float)(40.0 / (float)(v41 + 40.0)) * (float)((float)((float)(v39 + 2.0) / 15.0) + (float)((float)v40 / 6.0));
    v43 = *((float *)this + 172);
    v44 = v42 + 1.0;
    v45 = *((float *)this + 171);
    v46 = (float)((float)(*a2 * 5.0) * (float)(70.0 / (float)(v41 + 70.0))) * v44;
    v47 = v46;
    if ( (float)(v36 - v45) <= v46 )
    {
      if ( (float)(v36 - v45) >= (float)-v46 )
      {
        v47 = v36 - v45;
      }
      else
      {
        v47 = v36 - v45;
        if ( v15[51] > 0.4 )
          v47 = -v46;
      }
    }
    v48 = v37 - v43;
    if ( (float)(v37 - v43) <= v46 )
    {
      v49 = -v46;
      if ( v48 < v49 && v15[51] > 0.4 )
        v48 = v49;
    }
    else
    {
      v48 = v46;
    }
    *((float *)this + 171) = v47 + v45;
    *((float *)this + 172) = v48 + v43;
    if ( !*a3 && off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
      Agent::set_human_walk_animation((int)this, (float *)this + 171, (float *)this + 6035);
  }
  v50 = 5.0;
  v51 = *((_DWORD *)this + 69);
  v52 = 1.0;
  if ( v51 >= 0 && *(_DWORD *)(cur_mission + 8) > v51 )
  {
    v53 = 24240 * (*((_DWORD *)this + 69) & 0xF)
        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(v53 + 4) )
    {
      v54 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v53 + 648) + 652) & 0xF;
      if ( v54 > dword_27839C4 )
        v54 = dword_27839C4;
      v50 = (float)v54;
      v52 = (float)((float)v54 + 25.0) / 27.0;
    }
  }
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v55 = *((_DWORD *)this + 5907) + 2;
    if ( v55 > 4 )
      v56 = 0.0;
    else
      v56 = flt_3A2C50[v55];
    v57 = 1.0;
    v58 = *((_DWORD *)this + 163);
    if ( v58 >= 0 )
    {
      v59 = *(_DWORD *)(item_kinds + 3120 * v58 + 3056);
      if ( v59 )
      {
        switch ( *((_BYTE *)this + 659) )
        {
          case 0x1E:
            v59 -= 5;
            break;
          case 0x1F:
            v59 -= 2;
            break;
          case 0x23:
            ++v59;
            break;
          case 0x24:
            v59 += 2;
            break;
          default:
            break;
        }
        v57 = (float)(v59 + 1);
        if ( v59 < 1 )
          v57 = 2.0;
      }
    }
    v60 = v56 * *a2;
    v61 = 4.0;
    v62 = v60 * v57;
    v63 = *((float *)this + 172);
    v64 = v52 * v62;
    if ( v63 > 4.0 )
      v61 = *((float *)this + 172);
    v65 = (float)(v64 / v61) + *v190;
    *v190 = v65;
    *((float *)this + 151) = *((float *)this + 151) + (float)(*a2 * (float)((float)(v65 * v63) * -0.007));
    v66 = *((float *)this + 8) + (float)(v65 * *a2);
    if ( v66 <= 3.1416 )
    {
      if ( v66 >= -3.1416 )
        goto LABEL_101;
      v67 = 6.2832;
    }
    else
    {
      v67 = -6.2832;
    }
    v66 = v66 + v67;
LABEL_101:
    *((float *)this + 8) = v66;
    if ( v66 < -3.1416 )
    {
      do
        v66 = v66 + 6.2832;
      while ( v66 < -3.1416 );
      *((float *)this + 8) = v66;
    }
    if ( v66 > 3.1416 )
    {
      do
        v66 = v66 + -6.2832;
      while ( v66 > 3.1416 );
      *((float *)this + 8) = v66;
    }
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 1065353216;
    *((_DWORD *)this + 6) = 0;
    v68 = sinf(v66);
    v69 = cosf(v66);
    v70 = *((float *)this + 5);
    v71 = *((float *)this + 4);
    *((float *)this + 4) = (float)(v69 * v71) - (float)(v68 * v70);
    *((float *)this + 5) = (float)(v68 * v71) + (float)(v69 * v70);
    v73 = (_DWORD *)((char *)this + 24228);
    v72 = *((_DWORD *)this + 6057);
    v74 = *((_DWORD *)this + 176);
    v75 = v74 & 7;
    if ( (v72 & 0x10) != 0 )
    {
      if ( *((_DWORD *)this + 10) != 1 )
        goto LABEL_165;
      if ( (v74 & 0x30) != 0 )
      {
        if ( (v74 & 0x10) != 0 )
        {
          v76 = *((_DWORD *)this + 163);
          if ( v76 < 0 )
          {
            v83 = 0.0;
          }
          else
          {
            v77 = *(_DWORD *)(item_kinds + 3120 * v76 + 3056);
            if ( v77 )
            {
              switch ( *((_BYTE *)this + 659) )
              {
                case 0x1E:
                  v77 -= 5;
                  break;
                case 0x1F:
                  v77 -= 2;
                  break;
                case 0x23:
                  ++v77;
                  break;
                case 0x24:
                  v77 += 2;
                  break;
                default:
                  break;
              }
              v83 = (float)v77;
              if ( v77 < 1 )
                v83 = 1.0;
            }
            else
            {
              v83 = 0.0;
            }
          }
          *((float *)this + 172) = *((float *)this + 172)
                                 + (float)((float)((float)((float)((float)(v50 + 3.0)
                                                                 * (float)(18.0 - *((float *)this + 172)))
                                                         * 0.0006)
                                                 * v83)
                                         * *a2);
          goto LABEL_165;
        }
        if ( (v74 & 0x20) == 0 )
          goto LABEL_165;
        v82 = *a2 + *((float *)this + 172);
        *((float *)this + 172) = v82;
        if ( v82 <= -0.9 )
          goto LABEL_165;
LABEL_164:
        *((_DWORD *)this + 172) = 0;
        goto LABEL_165;
      }
      v79 = -1.0;
      *((_DWORD *)this + 176) = v74 | 0x10;
      v80 = *((_DWORD *)this + 163);
      if ( v80 >= 0 )
      {
        v81 = *(_DWORD *)(item_kinds + 3120 * v80 + 3056);
        if ( v81 )
        {
          switch ( *((_BYTE *)this + 659) )
          {
            case 0x1E:
              v81 -= 5;
              break;
            case 0x1F:
              v81 -= 2;
              break;
            case 0x23:
              ++v81;
              break;
            case 0x24:
              v81 += 2;
              break;
            default:
              break;
          }
          v79 = (float)(v81 - 1);
          if ( v81 < 1 )
            v79 = 0.0;
        }
      }
      *((float *)this + 172) = (float)(v52 * 0.04) * v79;
    }
    else if ( (v72 & 0x20) != 0 )
    {
      if ( !*a3 && *v190 >= -0.1 && *v190 <= 0.1 && v75 != 1 )
      {
        v280 = 1;
        v279 = 566;
        Agent::set_action_channel(this, &v280, &v279);
        v74 = *((_DWORD *)this + 176);
      }
      if ( (v74 & 0x30) == 0 )
      {
        *((_DWORD *)this + 176) = v74 | 0x20;
        *((_DWORD *)this + 172) = -1083808154;
        goto LABEL_165;
      }
      if ( (v74 & 0x20) != 0 )
      {
        *((float *)this + 172) = *((float *)this + 172) + (float)(*a2 * -0.5);
        goto LABEL_165;
      }
      if ( (v74 & 0x10) != 0 )
      {
        v84 = *((_DWORD *)this + 163);
        if ( v84 < 0 )
        {
          v86 = 0.0;
        }
        else
        {
          v85 = *(_DWORD *)(item_kinds + 3120 * v84 + 3056);
          if ( v85 )
          {
            switch ( *((_BYTE *)this + 659) )
            {
              case 0x1E:
                v85 -= 5;
                break;
              case 0x1F:
                v85 -= 2;
                break;
              case 0x23:
                ++v85;
                break;
              case 0x24:
                v85 += 2;
                break;
              default:
                break;
            }
            v86 = (float)v85 * 0.08;
            if ( v85 < 1 )
              v86 = 0.08;
          }
          else
          {
            v86 = 0.0;
          }
        }
        v87 = *((float *)this + 172) - (float)(v86 * *a2);
        *((float *)this + 172) = v87;
        if ( v87 < 0.9 )
          goto LABEL_164;
      }
    }
    else
    {
      v78 = *((float *)this + 172) * (float)((float)(*a2 * -0.01) + 1.0);
      if ( fabsf(v78) < 0.9 )
        v78 = 0.0;
      *((float *)this + 172) = v78;
      if ( v78 == 0.0 )
        *((_DWORD *)this + 176) = v74 & 0xFFFFFFCF;
    }
LABEL_165:
    v88 = *((_DWORD *)this + 163);
    if ( v88 < 0 )
    {
      v90 = 0.19;
    }
    else
    {
      v89 = *(_DWORD *)(item_kinds + 3120 * v88 + 3060);
      if ( v89 )
      {
        switch ( *((_BYTE *)this + 659) )
        {
          case 0x1E:
            v89 -= 10;
            break;
          case 0x1F:
            v89 -= 4;
            break;
          case 0x23:
            v89 += 2;
            break;
          case 0x24:
            v89 += 4;
            break;
          default:
            break;
        }
        v90 = (float)(v89 + 1) * 0.19;
        if ( v89 < 1 )
          v90 = 0.38;
      }
      else
      {
        v90 = 0.19;
      }
    }
    v91 = *((_DWORD *)this + 69);
    v92 = (float)((float)(v50 * 0.02) + 1.0) * (float)(v5 * v90);
    if ( v91 >= 0 && *(_DWORD *)(cur_mission + 8) > v91 )
    {
      v93 = 24240 * (*((_DWORD *)this + 69) & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v93 + 4) )
        v92 = v92 * *(float *)(v93 + 1268);
    }
    v94 = *((float *)this + 172);
    v95 = v94 * *((float *)this + 38);
    v96 = *((float *)this + 37) * v94;
    v97 = v15[51];
    v98 = v94 * *((float *)this + 39);
    v99 = v15[50];
    v100 = v15[49];
    v101 = v98 * v99;
    v102 = v95 * v97;
    v103 = (float)(v96 * v99) - (float)(v95 * v100);
    v104 = (float)(v98 * v100) - (float)(v96 * v97);
    v105 = (float)(v100 * v104) - (float)(v99 * (float)(v102 - v101));
    v106 = sqrtf(
             (float)(v105 * v105)
           + (float)((float)((float)((float)(v99 * v103) - (float)(v97 * v104))
                           * (float)((float)(v99 * v103) - (float)(v97 * v104)))
                   + (float)((float)((float)(v97 * (float)(v102 - v101)) - (float)(v100 * v103))
                           * (float)((float)(v97 * (float)(v102 - v101)) - (float)(v100 * v103)))));
    if ( v106 > 1.0e-10 )
    {
      v107 = v105 * (float)(1.0 / v106);
      if ( v107 <= 0.01 )
      {
        if ( v107 < -0.27 )
        {
          v92 = v92 * (float)((float)((float)(-0.27 - v107) * -1.3) + 1.0);
          v111 = v15[51];
          if ( v111 < 0.8 && (*(_DWORD *)(*((_DWORD *)this + 201) + 8) & (unsigned int)&off_80010) != 0 )
          {
            v112 = (float)(v111 + -0.25) < 0.0;
            v113 = (float)(v111 + -0.25) * 1.6667;
            if ( v112 )
              v113 = 0.0;
            v110 = v113 + 0.05;
            goto LABEL_193;
          }
        }
      }
      else
      {
        v92 = v92 * (float)(1.0 - (float)(v107 * 0.9));
        v108 = v15[51];
        if ( v108 < 0.9 && (*(_DWORD *)(*((_DWORD *)this + 201) + 8) & (unsigned int)&off_80010) != 0 )
        {
          v109 = v108 + -0.5;
          v110 = (float)(v108 + -0.5) * 1.8519;
          if ( v109 < 0.0 )
            v110 = 0.0;
LABEL_193:
          v92 = v92 * v110;
        }
      }
    }
    v114 = *((float *)this + 172);
    if ( v114 >= -1.0 )
    {
      if ( v114 > v92 )
      {
        v114 = v92;
        *((float *)this + 172) = v92;
      }
    }
    else
    {
      v114 = -1.0;
      *((_DWORD *)this + 172) = -1082130432;
    }
    v115 = *((float *)this + 158);
    if ( v114 <= flt_3A1AB8[2 * v75 + 1] )
    {
      if ( v114 < flt_3A1AB8[2 * v75] )
      {
        if ( !v75 )
        {
          v116 = *(unsigned __int8 *)a3;
LABEL_226:
          v75 = 0;
          if ( !v116 )
          {
            v75 = 0;
            v269 = 558;
            v270 = 0;
            Agent::set_action_channel(this, &v270, &v269);
            v115 = *((float *)this + 158);
          }
LABEL_236:
          v124 = fabsf(*((float *)this + 172)) / v115;
          *((float *)this + 175) = v124;
          if ( !*a3 )
          {
            if ( v124 <= 0.001 )
              *((_DWORD *)this + 216) = 1065353216;
            else
              *((float *)this + 216) = 1.0 / v124;
          }
          *((_DWORD *)this + 176) = *((_DWORD *)this + 176) & 0xFFFFFFF8 | v75;
          if ( !*a3 )
          {
            if ( *v190 >= -0.1 )
            {
              if ( *v190 <= 0.1 )
              {
                v126 = (*v73 & 0x20) == 0;
                if ( (*v73 & 0x20) != 0 )
                  v126 = v75 == 1;
                if ( v126 )
                {
                  v254 = 1;
                  v253 = -1;
                  Agent::set_action_channel(this, &v254, &v253);
                }
                v125 = *((float *)this + 165) * 0.97;
              }
              else
              {
                v256 = 1;
                v255 = 565;
                Agent::set_action_channel(this, &v256, &v255);
                v125 = (float)(*((float *)this + 165) * 0.97) + 0.006;
              }
            }
            else
            {
              v258 = 1;
              v257 = 564;
              Agent::set_action_channel(this, &v258, &v257);
              v125 = (float)(*((float *)this + 165) * 0.97) + -0.006;
            }
            *((float *)this + 165) = v125;
          }
          goto LABEL_252;
        }
        --v75;
      }
    }
    else
    {
      ++v75;
    }
    if ( v75 > 5 )
      v75 = 5;
    switch ( v75 )
    {
      case 2:
        if ( !*a3 )
        {
          v272 = 0;
          v271 = 554;
          Agent::set_action_channel(this, &v272, &v271);
          v115 = *((float *)this + 158);
        }
        v75 = 2;
        v115 = v115 * 1.7;
        break;
      case 3:
        if ( !*a3 )
        {
          v274 = 0;
          v273 = 555;
          Agent::set_action_channel(this, &v274, &v273);
          v115 = *((float *)this + 158);
        }
        v115 = v115 + v115;
        v75 = 3;
        break;
      case 4:
        if ( !*a3 )
        {
          v276 = 0;
          v275 = 556;
          Agent::set_action_channel(this, &v276, &v275);
          v115 = *((float *)this + 158);
        }
        v75 = 4;
        v115 = v115 * 3.0;
        break;
      case 5:
        if ( !*a3 )
        {
          v278 = 0;
          v277 = 557;
          Agent::set_action_channel(this, &v278, &v277);
          if ( *((_DWORD *)this + 69) == *(_DWORD *)(cur_mission + 120) )
          {
            v119 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5956)];
            if ( (float)((float)(v119 - *((_QWORD *)this + 2979)) / 100000.0) > 1.2 )
              *((_QWORD *)this + 2979) = v119;
          }
        }
        v75 = 5;
        v115 = *((float *)this + 158) * 4.8;
        break;
      default:
        v116 = *(unsigned __int8 *)a3;
        if ( !v75 )
          goto LABEL_226;
        if ( !*a3 )
        {
          if ( *v190 >= -0.1 )
          {
            if ( *v190 <= 0.1 )
            {
              v264 = 0;
              v263 = 553;
              v117 = &v264;
              v118 = &v263;
            }
            else
            {
              v266 = 0;
              v265 = 563;
              v117 = &v266;
              v118 = &v265;
            }
          }
          else
          {
            v268 = 0;
            v117 = &v268;
            v267 = 562;
            v118 = &v267;
          }
          Agent::set_action_channel(this, v117, v118);
          v120 = (_DWORD *)((char *)this + 23824);
          v121 = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5956)] - *((_QWORD *)this + 2979))
               / 100000.0;
          if ( v121 > 1.2 )
          {
            if ( v121 > 30.2
              || (v122 = (float)(((((unsigned int)&loc_269EC0
                                  + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                  + 3) >> 16)
                                & 0x7FFF)
                               % 0x3DC9)
                       / 15817.0,
                  vc_rand_seed = (int)&loc_269EC0
                               + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                               + 3,
                  v122 < 0.05) )
            {
              v262 = 0;
              v259 = 0;
              v261 = 108;
              v260 = 108;
              Agent::make_sound(this, &v262, &v261, &v260, (const float *)&v259);
            }
            v123 = rgl_cur_msec[2 * *v120 + 1];
            *((_DWORD *)this + 5958) = rgl_cur_msec[2 * *v120];
            *((_DWORD *)this + 5959) = v123;
          }
        }
        break;
    }
    goto LABEL_236;
  }
LABEL_252:
  if ( dword_4513C8 && off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v127 = *((_DWORD *)this + 273);
    if ( off_7B8FDC )
    {
      if ( v127 > 0xFA )
        v127 = 250;
    }
    else if ( v127 > 7 )
    {
      v127 = 7;
    }
    v128 = *((_DWORD *)this + 274);
    if ( v128 < 0 )
    {
      v129 = *((_DWORD *)this + 162);
      v128 = 0;
      if ( v129 >= 0 )
        v128 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v129 + 716);
    }
    v130 = *(_DWORD *)(*(_DWORD *)(cur_mission + 16 * v127 + 41620) + 4280 * v128 + 156);
    if ( *((_BYTE *)this + 296) )
    {
      v131 = *((_DWORD *)this + 6056);
      if ( (*((_DWORD *)this + 6057) & ((unsigned int)&loc_14000C + 3)) != 0
        || (v131 & 0x30000013) != 0
        || *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120) && v130 == 1 )
      {
        *((_BYTE *)this + 296) = 0;
        if ( (v131 & 0x20000000) != 0 )
        {
          v252 = 0;
          v251 = 124;
          v132 = &v252;
          v133 = &v251;
LABEL_270:
          Agent::set_action_channel(this, v132, v133);
        }
      }
    }
    else if ( !*((_DWORD *)this + 10) && *((_DWORD *)this + 68) == -1 )
    {
      v134 = *((_DWORD *)this + 6056);
      if ( (v134 & 0x20000000) != 0
        && (*((_DWORD *)this + 6057) & ((unsigned int)&loc_14000C + 3)) == 0
        && (v134 & 0x10000013) == 0 )
      {
        v135 = *(_DWORD *)(cur_mission + 120);
        v136 = *((_DWORD *)this + 2);
        if ( v136 != v135 && v130 > 1 || v136 == v135 )
        {
          *((_BYTE *)this + 296) = 1;
          v132 = &v250;
          v133 = &v249;
          v250 = 0;
          v249 = 123;
          goto LABEL_270;
        }
      }
    }
  }
  v137 = *((_DWORD *)this + 6056);
  if ( (v137 & 0x10) != 0 )
  {
    v138 = (_DWORD *)((char *)this + 23808);
    v139 = &rgl_cur_msec[2 * *((_DWORD *)this + 5952)];
    v140 = (_QWORD *)((char *)this + 23816);
    if ( (float)((float)(__int64)(*(_QWORD *)v139 - *((_QWORD *)this + 2977)) / 100000.0) >= 0.0 )
    {
      if ( *((_DWORD *)this + 10) )
      {
        v143 = *((float *)this + 172);
        if ( v143 > 3.5 || ((unsigned int)off_7B8FDC & 0xFFFFFFFD) == 1 && *((_DWORD *)this + 152) != 2 && v143 > 3.0 )
        {
          *((_DWORD *)this + 73) &= ~1u;
          *((float *)this + 5884) = *((float *)this + 5884) + 0.0;
          *((float *)this + 5885) = *((float *)this + 5885) + 0.0;
          *((float *)this + 5886) = *((float *)this + 5886) + 6.0;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
          {
            MPL_event::MPL_event((MPL_event *)v237);
            Network_manager::get_add_jump_event(
              (Network_manager *)&network_manager,
              (MPL_event *)v237,
              (const int *)this + 2);
            v144 = *((_DWORD *)this + 69);
            v145 = this;
            if ( v144 >= 0 )
            {
              v145 = this;
              if ( *(_DWORD *)(cur_mission + 8) > v144 )
              {
                v145 = this;
                if ( *(_DWORD *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC))
                               + 4) )
                  v145 = (Agent *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                             + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC)));
              }
            }
            Server_network::broadcast_event_to_players_on_map_except_player(
              (Server_network *)&unk_3D97A8,
              (const MPL_event *)v237,
              (const int *)v145 + 14);
            v146 = *(_QWORD *)&rgl_cur_msec[2 * *v138];
            if ( *((_DWORD *)this + 69) != *(_DWORD *)(cur_mission + 120) )
            {
              v147 = 360000;
LABEL_317:
              *v140 = v146 + (unsigned int)v147;
              if ( *a3 )
                goto LABEL_332;
              v235 = 560;
              v236 = 0;
              Agent::set_action_channel(this, &v236, &v235);
              if ( *((float *)this + 18) >= *(float *)(cur_mission + 49592) )
              {
                v228 = 33;
                v229 = 33;
                v230 = 0;
                v227 = 0.1;
                Agent::make_sound(this, &v230, &v229, &v228, &v227);
              }
              else
              {
                v232 = 35;
                v233 = 35;
                v234 = 0;
                v231 = 0.1;
                Agent::make_sound(this, &v234, &v233, &v232, &v231);
              }
              goto LABEL_327;
            }
          }
          else
          {
            v146 = *(_QWORD *)v139;
          }
          v147 = 400000;
          goto LABEL_317;
        }
      }
      else if ( *((_DWORD *)this + 68) == -1 )
      {
        *((_DWORD *)this + 73) &= ~1u;
        v148 = *((float *)this + 172);
        v149 = *((float *)this + 171);
        if ( v148 < -0.1 )
          v148 = -0.1;
        v150 = (float)(v148 * *((float *)this + 38)) + (float)(v149 * *((float *)this + 34));
        v151 = (float)(*((float *)this + 37) * v148) + (float)(*((float *)this + 33) * v149);
        if ( (float)((float)(v151 * v151) + (float)(v150 * v150)) > 0.36 )
        {
          v152 = sqrtf((float)(v151 * v151) + (float)(v150 * v150));
          v150 = v150 * (float)(0.6 / v152);
          v151 = v151 * (float)(0.6 / v152);
        }
        *((float *)this + 5884) = v151 + *((float *)this + 5884);
        *((float *)this + 5885) = v150 + *((float *)this + 5885);
        *((float *)this + 5886) = *((float *)this + 5886) + 4.5;
        if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
        {
          MPL_event::MPL_event((MPL_event *)v248);
          Network_manager::get_add_jump_event(
            (Network_manager *)&network_manager,
            (MPL_event *)v248,
            (const int *)this + 2);
          Server_network::broadcast_event_to_players_on_map_except_player(
            (Server_network *)&unk_3D97A8,
            (const MPL_event *)v248,
            (const int *)this + 14);
          v153 = *(_QWORD *)&rgl_cur_msec[2 * *v138];
          if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
            v154 = 200000;
          else
            v154 = 170000;
        }
        else
        {
          v154 = 200000;
          v153 = *(_QWORD *)&rgl_cur_msec[2 * *v138];
        }
        *v140 = v153 + (unsigned int)v154;
        if ( *a3 )
          goto LABEL_332;
        v246 = 3;
        v247 = 0;
        Agent::set_action_channel(this, &v247, &v246);
        if ( *((float *)this + 18) >= *(float *)(cur_mission + 49592) )
        {
          v240 = 29;
          v239 = 29;
          v238 = 0.1;
          v241 = 0;
          Agent::make_sound(this, &v241, &v240, &v239, &v238);
        }
        else
        {
          v244 = 31;
          v243 = 31;
          v245 = 0;
          v242 = 1036831949;
          Agent::make_sound(this, &v245, &v244, &v243, (const float *)&v242);
        }
      }
LABEL_327:
      if ( !*a3 )
      {
        v155 = (*((_BYTE *)this + 24224) & 4) == 0;
        if ( (*((_BYTE *)this + 24224) & 4) != 0 )
          v155 = *((_DWORD *)this + 10) == 0;
        if ( !v155 )
        {
          v225 = 4;
          v224 = 1;
          Agent::setup_sound_sample((int)this, &v225, (const bool *)&v224);
          v222 = 559;
          v223 = 0;
          Agent::set_action_channel(this, &v223, &v222);
        }
      }
      goto LABEL_332;
    }
  }
  v141 = *((_BYTE *)this + 23256) == 0;
  if ( *((_BYTE *)this + 23256) )
    v141 = (v137 & 0x10000000) == 0;
  if ( v141
    || Mission::kick_clear((Mission *)cur_mission, *((_DWORD *)this + 2)) != 1
    || off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
    || *((_DWORD *)this + 10)
    || *((_DWORD *)this + 68) != -1 )
  {
    goto LABEL_327;
  }
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v226);
    Network_manager::get_add_kick_event((Network_manager *)&network_manager, (MPL_event *)v226, (const int *)this + 2);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v226);
    if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) )
      LOWORD(v142) = -16608;
    else
      LOWORD(v142) = 28927;
    HIWORD(v142) = 2;
    *((_QWORD *)this + 2977) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5952)] + v142;
  }
  if ( !*a3 )
  {
    Agent::throw_kick(this);
    *((_DWORD *)this + 5813) = 1;
    goto LABEL_327;
  }
LABEL_332:
  v156 = (unsigned int)off_7B8FDC;
  if ( !*a3 && off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && *((int *)this + 68) >= 0 )
  {
    Agent::set_human_ride_animation(this);
    v156 = (unsigned int)off_7B8FDC;
  }
  if ( (v156 & 0xFFFFFFFE) == 2 )
  {
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v220 = 2;
      v221 = 0;
      v219 = 0;
      Multiplayer_data::set_server_value(
        (Multiplayer_data *)&multiplayer_data,
        &v221,
        (const int *)this + 2,
        &v220,
        (const float *)this + 172,
        &v219);
    }
    else
    {
      v218 = 0;
      v216 = 0.0;
      v215 = 0;
      v217 = 2;
      Multiplayer_data::set_server_value(
        (Multiplayer_data *)&multiplayer_data,
        &v218,
        (const int *)this + 2,
        &v217,
        &v216,
        &v215);
    }
  }
  if ( !*a3 )
  {
    v157 = (_DWORD *)((char *)this + 24224);
    v158 = (*((_BYTE *)this + 24224) & 8) == 0;
    if ( (*((_BYTE *)this + 24224) & 8) != 0 )
      v158 = (*((_BYTE *)this + 704) & 0x10) == 0;
    if ( !v158
      && !*((_DWORD *)this + 10)
      && *((int *)this + 68) >= 0
      && *(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                  + 688) < 5.2 )
    {
      v213 = 135;
      v214 = 0;
      Agent::set_action_channel(this, &v214, &v213);
    }
    if ( *((_DWORD *)this + 12) != 1 )
      goto LABEL_361;
    if ( (*v157 & 1) != 0
      && *((int *)this + 68) >= 0
      && fabsf(*(float *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC))
                        + 688)) < 0.0001
      && !*((_BYTE *)this + 23768) )
    {
      *(_QWORD *)((char *)this + 23188) = 0;
      *((_DWORD *)this + 5898) = 0;
      *((_QWORD *)this + 2970) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5938)] + 200000LL;
      *((_BYTE *)this + 23768) = 1;
      if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
      {
        qword_7B2060 = *((int *)this + 2);
        qword_7B2068 = *((int *)this + 68);
        v161 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v163 = *(_DWORD *)(v161 + 460);
        v162 = (_DWORD *)(v161 + 460);
        if ( v163 >= 1 )
        {
          v164 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
          v165 = 0;
          v166 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v164 + v165), -56);
            v165 += 376;
            ++v166;
          }
          while ( v166 < *v162 );
        }
        v211 = 141;
        v212 = 0;
        Agent::set_action_channel(this, &v212, &v211);
        v209 = -16777249;
        v210 = 1;
        Agent::set_action_channel(this, &v210, &v209);
        v167 = 24240 * (*((_DWORD *)this + 68) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
        *(_DWORD *)(v167 + 24228) = 0;
        *(_DWORD *)(v167 + 276) = -1;
        *(_DWORD *)(v167 + 1404) = 0;
        *(_DWORD *)(v167 + 1392) = 1092616192;
        v168 = rgl_cur_msec[2 * *(_DWORD *)(v167 + 1376)];
        *(_DWORD *)(v167 + 1388) = rgl_cur_msec[2 * *(_DWORD *)(v167 + 1376) + 1];
        *(_DWORD *)(v167 + 1384) = v168;
        *(float *)(v167 + 24236) = (float)qword_7B18C0 / 100000.0;
        if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
        {
          MPL_event::MPL_event((MPL_event *)v208);
          v207 = -1;
          Network_manager::get_change_horse_agent_id_event(
            (Network_manager *)&network_manager,
            (MPL_event *)v208,
            (const int *)this + 2,
            &v207,
            (const int *)this + 25,
            (const int *)this + 26,
            (const int *)this + 27);
          Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v208);
          MPL_event::MPL_event((MPL_event *)v206);
          v205 = -1;
          Network_manager::get_change_rider_agent_id_event(
            (Network_manager *)&network_manager,
            (MPL_event *)v206,
            (const int *)this + 68,
            &v205);
          Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v206);
        }
        *((_DWORD *)this + 68) = -1;
        Agent::refresh_label_banner(this);
      }
      goto LABEL_403;
    }
    if ( (*v157 & 2) == 0 || *((_DWORD *)this + 68) != -1 )
    {
LABEL_361:
      if ( (*((_BYTE *)this + 24230) & 0x10) != 0
        && !*((_DWORD *)this + 10)
        && *((_DWORD *)this + 220) != 442
        && *((int *)this + 5989) <= 2 )
      {
        v193 = 442;
        v194 = 1;
        Agent::set_action_channel(this, &v194, &v193);
        ++*((_DWORD *)this + 5989);
        v192 = 1;
        v160 = *((_DWORD *)this + 11);
        if ( dword_27321F4 <= v160 )
        {
          v284 = -1;
        }
        else
        {
          v284 = *(_DWORD *)(dword_27321E8 + 736 * v160 + 712);
          if ( v284 >= 0 )
            Agent::make_voice_sound(this, &v192, &v284, 0);
        }
      }
      goto LABEL_403;
    }
    *(_QWORD *)((char *)this + 23188) = 0;
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
      || (*((_DWORD *)this + 152) != 2
        ? (horse_to_mount = Agent::get_horse_to_mount(this))
        : (horse_to_mount = *((_DWORD *)this + 383)),
          horse_to_mount < 0
       || (v169 = (unsigned int)horse_to_mount >> 4,
           v170 = 24240 * (horse_to_mount & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)horse_to_mount >> 4)),
           v172 = *(_DWORD *)(v170 + 276),
           v171 = (_DWORD *)(v170 + 276),
           v172 != -1)
       || *(_DWORD *)(24240 * (horse_to_mount & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * ((unsigned int)horse_to_mount >> 4))
                    + 23924) != 2) )
    {
LABEL_403:
      if ( *((_BYTE *)this + 23768)
        && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5938)] - *((_QWORD *)this + 2970))
                 / 100000.0) >= 0.0 )
      {
        *((_BYTE *)this + 23768) = 0;
      }
      return _stack_chk_guard;
    }
    *v171 = *((_DWORD *)this + 2);
    v173 = 24240 * (horse_to_mount & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v169);
    v175 = *(_DWORD *)(v173 + 23940);
    v174 = (_DWORD *)(v173 + 23940);
    if ( v175 >= 1 )
    {
      *v174 = 0;
      *(_DWORD *)(24240 * (horse_to_mount & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v169) + 1404) = 0;
    }
    *((_DWORD *)this + 68) = horse_to_mount;
    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
    {
      MPL_event::MPL_event((MPL_event *)v208);
      Network_manager::get_change_horse_agent_id_event(
        (Network_manager *)&network_manager,
        (MPL_event *)v208,
        (const int *)this + 2,
        (const int *)this + 68,
        (const int *)this + 25,
        (const int *)this + 26,
        (const int *)this + 27);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v208);
      MPL_event::MPL_event((MPL_event *)v206);
      Network_manager::get_change_rider_agent_id_event(
        (Network_manager *)&network_manager,
        (MPL_event *)v206,
        (const int *)this + 68,
        (const int *)this + 2);
      Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v206);
    }
    LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
    qword_7B2060 = (int)qword_7B2060;
    qword_7B2068 = horse_to_mount;
    v176 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v178 = *(_DWORD *)(v176 + 460);
    v177 = (_DWORD *)(v176 + 460);
    if ( v178 >= 1 )
    {
      v179 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v180 = 0;
      v181 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v179 + v180), -55);
        v180 += 376;
        ++v181;
      }
      while ( v181 < *v177 );
    }
    v203 = 140;
    v204 = 0;
    Agent::set_action_channel(this, &v204, &v203);
    v201 = -16777249;
    v202 = 1;
    Agent::set_action_channel(this, &v202, &v201);
    Agent::refresh_label_banner(this);
    v182 = *((_DWORD *)this + 304);
    if ( v182 >= 0 )
    {
      v183 = (int)this + 8 * v182;
      v184 = *(_DWORD *)(v183 + 1124);
      v185 = v184 < 0;
      if ( v184 >= 0 )
      {
        v183 = *(_DWORD *)(v183 + 1124);
        v185 = v183 < 0;
      }
      if ( !v185 )
      {
        if ( !*((_DWORD *)this + v182 + 309) || (*(_BYTE *)(item_kinds + 3120 * v183 + 3019) & 0x20) == 0 )
        {
LABEL_391:
          if ( (*(_BYTE *)(item_kinds + 3120 * v183 + 3019) & 0x10) != 0 )
          {
            v199 = -1;
            v200 = 0;
            Agent::set_wielded_item(this, &v200, &v199);
            Agent::update_weapons(this);
          }
          goto LABEL_393;
        }
        if ( v183 >= -1 )
        {
          ++v183;
          goto LABEL_391;
        }
      }
    }
LABEL_393:
    v186 = *((_DWORD *)this + 305);
    if ( v186 >= 0 )
    {
      v187 = (char *)this + 8 * v186;
      if ( *((int *)v187 + 281) >= 0 && !*((_DWORD *)this + 308) )
      {
        v188 = *((_DWORD *)v187 + 281);
        if ( v188 >= 0 )
        {
          if ( *((_DWORD *)this + v186 + 309) && (*(_BYTE *)(item_kinds + 3120 * v188 + 3019) & 0x20) != 0 )
            ++v188;
          if ( (*(_DWORD *)(item_kinds + 3120 * v188 + 3016) & 0x100000FF) == 0x10000007 )
          {
            v197 = -1;
            v198 = 1;
            Agent::set_wielded_item(this, &v198, &v197);
            Agent::update_weapons(this);
            v195 = 170;
            v196 = 1;
            Agent::set_action_channel(this, &v196, &v195);
          }
        }
      }
    }
    goto LABEL_403;
  }
  return _stack_chk_guard;
}
