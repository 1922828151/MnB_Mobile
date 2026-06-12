/*
 * func-name: _ZN7Mission15get_entry_troopEiRiS0_S0_S0_S0_S0_
 * func-address: 0x110364
 * export-type: decompile
 * callers: 0x110204
 * callees: 0x11156c, 0x1c0890, 0x2131cc, 0x352e0c, 0x3a1134
 */

int *__fastcall Mission::get_entry_troop(
        Mission *this,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  Mission *v9; // r9
  int v10; // r0
  int v11; // r0
  int v12; // r1
  int v13; // r5
  int *v14; // r11
  _DWORD *v15; // r2
  int v16; // r1
  int v17; // r6
  int v18; // r9
  int v19; // r4
  _DWORD *v20; // r4
  char *v21; // t1
  char *v22; // r0
  char *v23; // r0
  int *v24; // r1
  int v25; // r0
  int v26; // r0
  int *v27; // r1
  int v28; // r1
  _DWORD *v29; // r2
  int v30; // r1
  int v31; // r2
  int v32; // r3
  int v33; // r0
  _DWORD *v34; // r7
  char *v35; // r0
  char *v36; // r0
  int *v37; // r0
  int v38; // r0
  int v39; // r1
  _DWORD *v40; // r7
  char *v41; // r0
  char *v42; // r0
  int *v43; // r0
  int v44; // r0
  int v45; // r1
  int v46; // r2
  int v47; // r6
  unsigned int v48; // r4
  int v49; // r0
  int v50; // r0
  unsigned int v51; // r0
  int v52; // r3
  int v53; // r7
  int v54; // r1
  int v55; // r1
  Party *v56; // r0
  int v57; // r5
  int v58; // r4
  int v59; // r0
  char v60; // r9
  int v61; // r10
  int v62; // r8
  int v63; // r1
  unsigned int *v64; // r0
  unsigned int v65; // r5
  int v66; // r0
  int v67; // r2
  unsigned int v68; // r0
  int v69; // r1
  int v70; // r2
  int v71; // r1
  int v72; // r2
  int i; // r0
  _DWORD *v74; // r12
  int v75; // r2
  int v76; // r6
  int v77; // lr
  int v78; // r4
  _DWORD *v79; // r3
  _DWORD *v80; // r1
  int v81; // r6
  float *v82; // r1
  int v83; // r1
  unsigned int v84; // r1
  int v85; // r0
  int v86; // r0
  int v87; // t1
  unsigned int v88; // r4
  int v89; // r10
  int v90; // r0
  int *v91; // lr
  char *v92; // r12
  char *v93; // r9
  int v94; // r0
  int v95; // r11
  int v96; // r2
  int v97; // r1
  int v98; // r0
  int v99; // r6
  char *v100; // r7
  char *v101; // r9
  int v102; // r0
  int v103; // t1
  unsigned int v104; // r1
  int v105; // r6
  int v106; // r0
  unsigned int v107; // r0
  unsigned int v108; // r0
  int *result; // r0
  int v110; // r0
  unsigned int v111; // r3
  int v112; // r7
  int v113; // r1
  int v114; // r1
  Mission *v115; // r2
  _DWORD *v116; // r9
  int v117; // r3
  int v118; // r7
  int v119; // r0
  int v120; // r6
  int v121; // r2
  int *v122; // r4
  char *v123; // r1
  _DWORD *v124; // r1
  int v125; // t1
  int v126; // r0
  int v127; // r2
  int *v128; // r4
  char *v129; // r1
  _DWORD *v130; // r1
  int v131; // t1
  int v132; // r0
  int v133; // r0
  int v134; // r2
  int *v135; // r5
  char *v136; // r1
  _DWORD *v137; // r1
  int v138; // t1
  int v139; // r0
  int *v140; // r5
  char *v141; // r2
  _DWORD *v142; // r2
  int v143; // t1
  int v144; // r0
  int v145; // [sp+14h] [bp-94h]
  int v146; // [sp+18h] [bp-90h]
  int v147; // [sp+1Ch] [bp-8Ch]
  int v148; // [sp+20h] [bp-88h]
  unsigned int v149; // [sp+24h] [bp-84h]
  int v150; // [sp+28h] [bp-80h]
  __int16 v151; // [sp+2Ch] [bp-7Ch]
  int v152; // [sp+3Ch] [bp-6Ch]
  int v153; // [sp+40h] [bp-68h]
  int v155; // [sp+48h] [bp-60h]
  int v156; // [sp+48h] [bp-60h]
  Mission *v157; // [sp+4Ch] [bp-5Ch]
  Mission *v158; // [sp+4Ch] [bp-5Ch]
  int v160; // [sp+54h] [bp-54h]
  int v161; // [sp+58h] [bp-50h]
  int v162; // [sp+58h] [bp-50h]
  int v163; // [sp+5Ch] [bp-4Ch]
  int *v164; // [sp+60h] [bp-48h]
  int v165; // [sp+60h] [bp-48h]
  int v166; // [sp+64h] [bp-44h]
  _BYTE *v167; // [sp+64h] [bp-44h]
  int v168; // [sp+64h] [bp-44h]

  v9 = this;
  v10 = *(_DWORD *)(mission_templates + 472 * *((_DWORD *)this + 11508) + 436);
  *a3 = -1;
  *a4 = -1;
  *a7 = -1;
  *a8 = -1;
  *a5 = -1;
  v160 = v10 + 132 * a2;
  v164 = (int *)(v160 + 4);
  v11 = ((*(_DWORD *)(v160 + 4) >> 12) & 7) - 1;
  *a6 = v11;
  *a7 = v11;
  v12 = *(_DWORD *)(v160 + 4);
  if ( (v12 & 0x10) != 0 )
  {
    v157 = v9;
    v13 = 31 * a2;
    v14 = (int *)((char *)v9 + 46036);
    v166 = a2;
    v15 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                   + 17576 * *((_DWORD *)v9 + 11509)
                   + 124 * a2);
    v16 = v15[238];
    if ( v16 == v15[239] )
      v16 = *(_DWORD *)(v15[241] - 4) + 512;
    *a5 = *(_DWORD *)(v16 - 4);
    v17 = *v14;
    v18 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game);
    v19 = v18 + 17576 * *v14 + 124 * a2;
    v21 = *(char **)(v19 + 956);
    v20 = (_DWORD *)(v19 + 956);
    v22 = (char *)*(v20 - 1);
    if ( v22 == v21 )
    {
      operator delete(v22);
      v26 = v18 + 17576 * v17 + 4 * v13;
      v27 = (int *)(*(_DWORD *)(v26 + 964) - 4);
      *(_DWORD *)(v26 + 964) = v27;
      v28 = *v27;
      *v20 = v28;
      *(_DWORD *)(v26 + 960) = v28 + 512;
      v23 = (char *)(v28 + 508);
    }
    else
    {
      v23 = v22 - 4;
    }
    *(v20 - 1) = v23;
    if ( off_7B8FDC )
    {
      v29 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v14 + 4 * v13);
      v30 = v29[248];
      if ( v30 == v29[249] )
        v30 = *(_DWORD *)(v29[251] - 4) + 512;
      *a6 = *(_DWORD *)(v30 - 4);
      v31 = *(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game);
      v32 = v31 + 17576 * *v14 + 4 * v13;
      v33 = *(_DWORD *)(v32 + 1032);
      if ( v33 == *(_DWORD *)(v32 + 1036) )
        v33 = *(_DWORD *)(*(_DWORD *)(v31 + 17576 * *v14 + 4 * v13 + 1044) - 4) + 512;
      *a7 = *(_DWORD *)(v33 - 4);
      v34 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v14 + 4 * v13);
      v35 = (char *)v34[248];
      if ( v35 == (char *)v34[249] )
      {
        operator delete(v35);
        v37 = (int *)(v34[251] - 4);
        v34[251] = v37;
        v38 = *v37;
        v34[249] = v38;
        v39 = v38 + 512;
        v36 = (char *)(v38 + 508);
        v34[250] = v39;
      }
      else
      {
        v36 = v35 - 4;
      }
      v34[248] = v36;
      v40 = (_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v14 + 4 * v13);
      v41 = (char *)v40[258];
      if ( v41 == (char *)v40[259] )
      {
        operator delete(v41);
        v43 = (int *)(v40[261] - 4);
        v40[261] = v43;
        v44 = *v43;
        v40[259] = v44;
        v45 = v44 + 512;
        v42 = (char *)(v44 + 508);
        v40[260] = v45;
      }
      else
      {
        v42 = v41 - 4;
      }
      v40[258] = v42;
    }
    v9 = v157;
    v46 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game) + 17576 * *v14 + 4 * v13 + 1048);
    if ( v46 != -53453 )
    {
      *a8 = v46;
      goto LABEL_26;
    }
    v25 = 37 * v166 + 79 * *v14 + 147 * *(_DWORD *)(cur_game + 4) + 19 * *(_DWORD *)(v160 + 28);
    v24 = a8;
    goto LABEL_24;
  }
  v166 = a2;
  if ( (v12 & 4) != 0 )
  {
    if ( *(_DWORD *)v160 != *((_DWORD *)v9 + 11510) )
    {
      v47 = -1;
      if ( *a5 != -1 )
        goto LABEL_27;
      if ( *((_DWORD *)v9 + 12399) )
        goto LABEL_27;
      v114 = cur_game;
      if ( *(int *)((char *)&stru_140D8.st_name + cur_game) < 2 )
        goto LABEL_27;
      v115 = v9;
      v116 = (_DWORD *)((char *)v9 + 46036);
      v117 = 1;
      v118 = 5536;
      do
      {
        v119 = *(_DWORD *)(&stru_140C8.st_info + v114);
        v120 = *(_DWORD *)(v119 + v118 - 4);
        if ( (unsigned __int16)v120 == *v116 && BYTE2(v120) == *(_DWORD *)v160 && !*(_DWORD *)(v119 + v118) )
        {
          *a5 = v117;
          v114 = cur_game;
        }
        v118 += 4040;
        ++v117;
      }
      while ( v117 < *(signed __int32 *)((char *)&stru_140D8.st_name + v114) );
      v9 = v115;
LABEL_26:
      v47 = -1;
LABEL_27:
      v48 = *a3;
      v49 = -1;
      goto LABEL_28;
    }
    v24 = a5;
    v25 = *(_DWORD *)(cur_game + 1756);
LABEL_24:
    *v24 = v25;
    goto LABEL_26;
  }
  if ( (v12 & 0xC0) == 0 )
  {
    if ( (v12 & 1) != 0 )
    {
      v122 = (int *)((char *)v9 + 47084);
      v121 = *((_DWORD *)v9 + 11771);
      v123 = (char *)v9 + 4 * v121;
      v125 = *((_DWORD *)v123 + 11768);
      v124 = v123 + 47072;
      v126 = 0;
      if ( v125 >= 2 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v126 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % *v124;
        v121 = *v122;
      }
      *a3 = *((_DWORD *)v9 + 128 * v121 + v126 + 11512);
      v47 = *v122;
      *a6 = 1;
      *a7 = 1;
      goto LABEL_27;
    }
    if ( (v12 & 2) != 0 )
    {
      v128 = (int *)((char *)v9 + 47084);
      v127 = *((_DWORD *)v9 + 11771);
      v129 = (char *)v9 + 4 * (1 - v127);
      v131 = *((_DWORD *)v129 + 11768);
      v130 = v129 + 47072;
      v132 = 0;
      if ( v131 >= 2 )
      {
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v132 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % *v130;
        v127 = *v128;
      }
      *a3 = *((_DWORD *)v9 + 128 * (1 - v127) + v132 + 11512);
      v133 = *v128;
      *a6 = 0;
      *a7 = 0;
      v47 = 1 - v133;
      goto LABEL_27;
    }
    *a3 = *(_DWORD *)(cur_game + 1736);
    v25 = 0;
    *a6 = 0;
    v24 = a7;
    goto LABEL_24;
  }
  v110 = v12 & 0x40;
  if ( (v12 & 0x40) != 0 && !*((_DWORD *)v9 + 11770) )
    goto LABEL_142;
  v111 = v12 & 0x80;
  v112 = *((_DWORD *)v9 + 11770);
  if ( v112 == 1 )
  {
    if ( v111 >> 7 )
      goto LABEL_142;
  }
  v113 = *((_DWORD *)v9 + 11771);
  if ( v112 == 2 )
  {
    if ( v113 )
    {
      if ( v113 == 1 )
      {
        v113 = 1;
        if ( v110 )
        {
LABEL_142:
          if ( *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1496) )
          {
            v135 = (int *)((char *)v9 + 47084);
            v134 = *((_DWORD *)v9 + 11771);
            v136 = (char *)v9 + 4 * (1 - v134);
            v138 = *((_DWORD *)v136 + 11768);
            v137 = v136 + 47072;
            v139 = 0;
            if ( v138 >= 2 )
            {
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3;
              v139 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % *v137;
              v134 = *v135;
            }
            v48 = *((_DWORD *)v9 + 128 * (1 - v134) + v139 + 11512);
            *a3 = v48;
            v47 = 1 - *v135;
            v49 = 0;
          }
          else
          {
            v48 = *(_DWORD *)(cur_game + 1736);
            v47 = -1;
            *a3 = v48;
            v49 = 0;
          }
          goto LABEL_28;
        }
      }
    }
    else
    {
      v113 = 0;
      if ( v111 )
        goto LABEL_142;
    }
  }
  v140 = (int *)((char *)v9 + 47084);
  v141 = (char *)v9 + 4 * v113;
  v143 = *((_DWORD *)v141 + 11768);
  v142 = v141 + 47072;
  v144 = 0;
  if ( v143 >= 2 )
  {
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v144 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % *v142;
    v113 = *v140;
  }
  v48 = *((_DWORD *)v9 + 128 * v113 + v144 + 11512);
  *a3 = v48;
  v49 = 1;
  v47 = *v140;
LABEL_28:
  v152 = v47;
  v148 = v49;
  if ( (v48 & 0x80000000) != 0 )
    goto LABEL_106;
  if ( *(_DWORD *)(cur_game + 82088) <= v48 )
    rgl_error("Hash vector failed at index %d", v48);
  if ( v48 <= 0x2716 )
  {
    v50 = cur_game + 8 * v48;
    if ( *(_DWORD *)(v50 + 2000) == v48 )
      goto LABEL_39;
  }
  v51 = v48 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v48 % 0x2717) + 2000) == v48 )
    goto LABEL_38;
  v52 = 1;
  do
  {
    v53 = v52;
    v51 = (int)(v51 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v51 + 2000) == v48 )
      break;
    ++v52;
  }
  while ( v53 < 1000 );
  v54 = -1;
  if ( v53 < 1000 )
  {
LABEL_38:
    v50 = cur_game + 8 * v51;
LABEL_39:
    v54 = *(_DWORD *)(v50 + 2004);
  }
  v151 = v54 & 0xF;
  v55 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v54 >> 4));
  v56 = (Party *)(23824 * v151 + v55);
  v150 = v55;
  v57 = *((_DWORD *)v56 + 145);
  v58 = *v164 & 0x1000000;
  v146 = *v164;
  v149 = v58;
  v145 = v57;
  v147 = Party::count_members(v56, 274);
  v59 = v57;
  if ( v58 )
    v59 = -1;
  v153 = v59;
  v155 = 1;
  if ( v47 != -1 )
    v155 = *((_DWORD *)v9 + v47 + 11768);
  if ( v166 >= 0 )
    *((_BYTE *)&loc_56578 + (_DWORD)v9 + v166) = 1;
  v158 = v9;
  v60 = 0;
  if ( v155 >= 1 )
  {
    v167 = (char *)v158 + v166 + 353656;
    v61 = 0;
    v62 = 0;
    v60 = 0;
    v63 = 0;
    while ( 1 )
    {
      v161 = v63;
      if ( v47 == -1 )
        v64 = (unsigned int *)(cur_game + 1736);
      else
        v64 = (unsigned int *)((char *)v158 + 512 * v47 + 4 * v63 + 46048);
      v65 = *v64;
      if ( *(_DWORD *)(cur_game + 82088) <= *v64 )
        rgl_error("Hash vector failed at index %d", v65);
      if ( v65 <= 0x2716 )
      {
        v66 = cur_game + 8 * v65;
        if ( *(_DWORD *)(v66 + 2000) == v65 )
          goto LABEL_60;
      }
      v67 = 1;
      v68 = v65 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v65 % 0x2717) + 2000) == v65 )
        break;
      do
      {
        v69 = v67;
        v68 = (int)(v68 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v68 + 2000) == v65 )
          break;
        ++v67;
      }
      while ( v69 < 1000 );
      v70 = -1;
      if ( v69 < 1000 )
        break;
LABEL_61:
      v71 = 23824 * (v70 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v70 >> 4));
      v72 = *(_DWORD *)(v71 + 580);
      if ( v72 >= 1 )
      {
        for ( i = 0; i < v72; ++i )
        {
          if ( (*(_BYTE *)(*(_DWORD *)(v71 + 568) + 8 + 32 * i) & 1) != 0 )
            break;
        }
        if ( i >= 1 )
        {
          v74 = (_DWORD *)(v71 + 568);
          v75 = 0;
          while ( 1 )
          {
            v76 = *v74 + 32 * v75;
            v77 = *(_DWORD *)(v76 + 4);
            v78 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v77;
            v79 = (_DWORD *)(v78 + 584);
            if ( (*(_BYTE *)(v78 + 584) & 0x10) != 0 )
              break;
            v80 = (_DWORD *)(*v74 + 32 * v75);
            v81 = v80[3];
            if ( *v80 <= v80[4] + v81 )
              goto LABEL_73;
            *v167 = 0;
            if ( (*v79 & 0x1000000) == 0 || (*(_BYTE *)(v160 + 9) & 1) != 0 )
            {
              v84 = *v79 & 0x4000000;
              v61 |= v84 >> 26;
              v62 |= v84 == 0;
            }
            else
            {
              v60 = 1;
            }
LABEL_79:
            if ( i == ++v75 )
              goto LABEL_80;
          }
          v81 = *(_DWORD *)(v76 + 12);
LABEL_73:
          if ( !v81 )
          {
            v82 = &flt_451328;
            if ( *(_DWORD *)(cur_game + 1756) == v77 )
              v82 = &flt_45132C;
            if ( *(float *)(v78 + 696) >= *v82 )
            {
              *v167 = 0;
              v83 = *(_DWORD *)(v78 + 4008);
              v62 |= v83 < 0;
              v60 |= v83 >= 0;
            }
          }
          goto LABEL_79;
        }
      }
LABEL_80:
      v47 = v152;
      v63 = v161 + 1;
      if ( v161 + 1 == v155 )
        goto LABEL_81;
    }
    v66 = cur_game + 8 * v68;
LABEL_60:
    v70 = *(_DWORD *)(v66 + 2004);
    goto LABEL_61;
  }
LABEL_81:
  if ( *a3 == *(_DWORD *)(cur_game + 1736) )
  {
    v85 = 23824 * v151 + v150;
    v87 = *(_DWORD *)(v85 + 568);
    v86 = v85 + 568;
    if ( !*(_DWORD *)(v87 + 12) )
    {
      *a4 = 0;
      *a5 = *(_DWORD *)(cur_game + 1756);
      *(_DWORD *)(*(_DWORD *)v86 + 12) = 1;
    }
  }
  v88 = (v145 - 1) & (v146 << 7 >> 31);
  if ( v88 != v153 )
  {
    v89 = 32 * v88;
    v90 = (v149 >> 23) ^ 2;
    v91 = (int *)(23824 * v151 + v150 + 568);
    v165 = 32 * v90 - 32;
    v162 = v90 - 1;
    v163 = 128 - (v90 << 7);
    v168 = -90676 - (v88 << 7);
    v156 = v60 & 1;
    v92 = (char *)&loc_269EC0 + 3;
    v93 = "N8rglScene28reset_move_on_entity_pointerEPK9rglEntity";
    while ( 1 )
    {
      v94 = *a5;
      if ( *a5 != -1 )
        goto LABEL_107;
      v95 = *v91;
      v96 = *v91 + v89;
      v97 = *(_DWORD *)(v96 + 4);
      v98 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v97;
      v99 = *(_DWORD *)(v98 + 584) & 0x10;
      if ( v99 )
        break;
      if ( *(_DWORD *)(v95 + v89) > *(_DWORD *)(v95 + v89 + 16) + *(_DWORD *)(v95 + v89 + 12) )
        goto LABEL_94;
LABEL_105:
      v89 += v165;
      v168 += v163;
      v88 += v162;
      if ( v153 == v88 )
        goto LABEL_106;
    }
    if ( *(_DWORD *)(v96 + 12)
      || *(_DWORD *)(v98 + 1496)
      || v97 != *(_DWORD *)(cur_game + 1756) && *(float *)(v98 + 696) < flt_451328 )
    {
      goto LABEL_105;
    }
LABEL_94:
    v100 = v93;
    v101 = v92;
    v102 = Mission::entry_accepts_member(v156, v160, v96);
    v92 = v101;
    v93 = v100;
    if ( v102 != 1 )
      goto LABEL_105;
    if ( !v99 )
    {
      v103 = *(_DWORD *)(v95 + v89);
      v104 = ((unsigned int)&v92[vc_rand_seed * (_DWORD)v100] >> 16) & 0x7FFF;
      v105 = *(_DWORD *)(v95 + v89 + 16);
      vc_rand_seed = (int)&v92[vc_rand_seed * (_DWORD)v100];
      if ( (float)((float)(v104 % 0x3DC9) / 15817.0) > (float)((float)((float)(v103 - v105) / (float)v147) + 0.25) )
        goto LABEL_105;
    }
    *a4 = v88;
    v106 = *(_DWORD *)(*v91 + v89 + 4);
    *a5 = v106;
    if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v106 + 584) & 0x10) == 0 )
    {
      vc_rand_seed = (int)&v92[vc_rand_seed * (_DWORD)v100];
      *a8 = HIWORD(vc_rand_seed) & 0x7FFF;
      if ( v88 > 0x1F || (v107 = *(_DWORD *)(*v91 + v89 + 12), v107 >= 0x20) )
      {
        vc_rand_seed = (int)&v92[vc_rand_seed * (_DWORD)v100];
        v108 = HIWORD(vc_rand_seed) & 0x7FFF;
        goto LABEL_103;
      }
      if ( *a3 == *(_DWORD *)(cur_game + 1736) )
      {
        v108 = *(_DWORD *)(cur_game + 4 * v107 - v168);
LABEL_103:
        *a8 = v108;
      }
    }
    ++*(_DWORD *)(*v91 + v89 + 12);
    goto LABEL_105;
  }
LABEL_106:
  v94 = *a5;
LABEL_107:
  if ( v94 >= 0 )
  {
    *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v94 + 1496) = 1;
    if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *a5 + 584) & 0x10) != 0 )
      *a8 = -1;
  }
  result = (int *)*a6;
  if ( *a6 == -1 )
  {
    result = a7;
    *a6 = v148;
    *a7 = v148;
  }
  return result;
}
