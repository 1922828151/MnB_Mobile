/*
 * func-name: _ZN4Game15start_encounterEii
 * func-address: 0x1a41b0
 * export-type: decompile
 * callers: 0x1555e0, 0x1cabb0
 * callees: 0x1a7954, 0x1b2ac0, 0x2131cc
 */

int __fastcall Game::start_encounter(Game *this, unsigned int a2, unsigned int a3)
{
  _DWORD *v4; // r11
  unsigned int v6; // r10
  int v7; // r0
  unsigned int v8; // r6
  char *v9; // r0
  int v10; // r2
  unsigned int v11; // r0
  int v12; // r1
  int v13; // r2
  char *v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r2
  int v18; // r1
  int v19; // r9
  char *v20; // r0
  unsigned int v21; // r0
  int v22; // r3
  int v23; // r2
  int v24; // r1
  unsigned int v25; // r1
  __int16 v26; // r0
  int v27; // r1
  unsigned int v28; // r8
  char *v29; // r0
  unsigned int v30; // r0
  int v31; // r3
  int v32; // r2
  int v33; // r1
  unsigned int v34; // r1
  char *v35; // r0
  unsigned int v36; // r0
  int v37; // r3
  int v38; // r2
  int v39; // r1
  int v40; // r8
  char *v41; // r0
  unsigned int v42; // r0
  int v43; // r3
  int v44; // r2
  int v45; // r1
  unsigned __int32 v46; // r6
  char *v47; // r0
  int v48; // r2
  unsigned int v49; // r0
  int v50; // r1
  int v51; // r2
  unsigned int *v52; // r8
  char *v53; // r0
  unsigned int v54; // r0
  int v55; // r3
  int v56; // r2
  int v57; // r10
  unsigned int v58; // r6
  char *v59; // r0
  unsigned int v60; // r1
  int v61; // r3
  int v62; // r0
  int v63; // r2
  int v64; // r1
  int v65; // r0
  unsigned int v66; // r2
  float v67; // s0
  float v68; // s2
  float *v69; // r1
  float v70; // s6
  float v71; // s8
  Game *v72; // r0
  unsigned int v73; // r3
  char *v74; // r0
  unsigned int v75; // r0
  int v76; // r3
  int v77; // r2
  int v78; // r1
  int v79; // r9
  char *v80; // r0
  unsigned int v81; // r0
  int v82; // r3
  int v83; // r2
  int v84; // r1
  int result; // r0
  char *v86; // r0
  unsigned int v87; // r0
  int v88; // r3
  int v89; // r2
  int v90; // r1
  char *v91; // r0
  unsigned int v92; // r0
  int v93; // r3
  int v94; // r2
  int v95; // r9
  char *v96; // r0
  unsigned int v97; // r1
  int v98; // r3
  int v99; // r0
  int v100; // r2
  int v101; // r1
  int v102; // r0
  float v103; // s0
  float v104; // s2
  float v105; // s6
  float v106; // s8
  unsigned __int32 v107; // r6
  char *v108; // r0
  unsigned int v109; // r0
  int v110; // r3
  int v111; // r2
  int v112; // r1
  unsigned int *v113; // r8
  char *v114; // r0
  unsigned int v115; // r0
  int v116; // r3
  int v117; // r2
  int v118; // r6
  unsigned int v119; // r5
  int v120; // r9
  __int16 v121; // r12
  char *v122; // r1
  int v123; // r2
  unsigned int v124; // r1
  int v125; // r3
  int v126; // r6
  int v127; // r0
  int v128; // r1
  float v129; // s0
  float v130; // s2
  float v131; // s6
  float v132; // s8
  unsigned int *v133; // [sp+4h] [bp-44h]
  float v134[2]; // [sp+8h] [bp-40h] BYREF
  float v135[2]; // [sp+10h] [bp-38h] BYREF
  float v136[12]; // [sp+18h] [bp-30h] BYREF

  v4 = (_DWORD *)((char *)this + 82076);
  v133 = (unsigned int *)((char *)this + 82088);
  v6 = a3;
  v7 = a3;
  do
  {
    v8 = v7;
    if ( *v133 <= v7 )
      rgl_error("Hash vector failed at index %d", v7);
    if ( (unsigned int)v7 <= 0x2716 )
    {
      v9 = (char *)this + 8 * v7;
      if ( *((_DWORD *)v9 + 500) == v8 )
        goto LABEL_11;
    }
    v10 = 1;
    v11 = v8 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
      goto LABEL_10;
    do
    {
      v12 = v10;
      v11 = (int)(v11 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v11 + 500) == v8 )
        break;
      ++v10;
    }
    while ( v12 < 1000 );
    v13 = -1;
    if ( v12 < 1000 )
    {
LABEL_10:
      v9 = (char *)this + 8 * v11;
LABEL_11:
      v13 = *((_DWORD *)v9 + 501);
    }
    v7 = *(_DWORD *)(23824 * (v13 & 0xF) + *(_DWORD *)(*v4 + 4 * (v13 >> 4)) + 612);
  }
  while ( v7 >= 0 );
  if ( *v133 <= v8 )
    rgl_error("Hash vector failed at index %d", v8);
  if ( v8 <= 0x2716 && (v14 = (char *)this + 8 * v8, *((_DWORD *)v14 + 500) == v8) )
  {
LABEL_23:
    v18 = *((_DWORD *)v14 + 501);
  }
  else
  {
    v15 = v8 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
      goto LABEL_22;
    v16 = 1;
    do
    {
      v17 = v16;
      v15 = (int)(v15 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v15 + 500) == v8 )
        break;
      ++v16;
    }
    while ( v17 < 1000 );
    v18 = -1;
    if ( v17 < 1000 )
    {
LABEL_22:
      v14 = (char *)this + 8 * v15;
      goto LABEL_23;
    }
  }
  v19 = *((_DWORD *)this + 434);
  if ( *(int *)(23824 * (v18 & 0xF) + *(_DWORD *)(*v4 + 4 * (v18 >> 4)) + 520) >= 0 )
  {
    if ( *v133 <= v8 )
      rgl_error("Hash vector failed at index %d", v8);
    if ( v8 <= 0x2716 && (v20 = (char *)this + 8 * v8, *((_DWORD *)v20 + 500) == v8) )
    {
LABEL_35:
      v24 = *((_DWORD *)v20 + 501);
    }
    else
    {
      v21 = v8 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
        goto LABEL_34;
      v22 = 1;
      do
      {
        v23 = v22;
        v21 = (int)(v21 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v21 + 500) == v8 )
          break;
        ++v22;
      }
      while ( v23 < 1000 );
      v24 = -1;
      if ( v23 < 1000 )
      {
LABEL_34:
        v20 = (char *)this + 8 * v21;
        goto LABEL_35;
      }
    }
    v25 = *(_DWORD *)(23824 * (v24 & 0xF) + *(_DWORD *)(*v4 + 4 * (v24 >> 4)) + 520);
    v26 = v25 & 0xF;
    v27 = *(_DWORD *)(*((_DWORD *)this + 495) + ((v25 >> 2) & 0x3FFFFFFC));
    v28 = *(_DWORD *)(280 * v26 + v27 + 216);
    if ( v19 == a2 )
    {
      *(unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)this) = v28;
      if ( *v133 <= v8 )
        rgl_error("Hash vector failed at index %d", v8);
      if ( v8 <= 0x2716 && (v29 = (char *)this + 8 * v8, *((_DWORD *)v29 + 500) == v8) )
      {
LABEL_47:
        v33 = *((_DWORD *)v29 + 501);
      }
      else
      {
        v30 = v8 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
          goto LABEL_46;
        v31 = 1;
        do
        {
          v32 = v31;
          v30 = (int)(v30 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v30 + 500) == v8 )
            break;
          ++v31;
        }
        while ( v32 < 1000 );
        v33 = -1;
        if ( v32 < 1000 )
        {
LABEL_46:
          v29 = (char *)this + 8 * v30;
          goto LABEL_47;
        }
      }
      v34 = *(_DWORD *)(23824 * (v33 & 0xF) + *(_DWORD *)(*v4 + 4 * (v33 >> 4)) + 520);
      *((_DWORD *)this + 20537) = *(_DWORD *)(280 * (v34 & 0xF)
                                            + *(_DWORD *)(*((_DWORD *)this + 495) + ((v34 >> 2) & 0x3FFFFFFC))
                                            + 212);
      *((_DWORD *)this + 20538) = 0;
      if ( *v133 <= v8 )
        rgl_error("Hash vector failed at index %d", v8);
      if ( v8 <= 0x2716 && (v35 = (char *)this + 8 * v8, *((_DWORD *)v35 + 500) == v8) )
      {
LABEL_58:
        v39 = *((_DWORD *)v35 + 501);
      }
      else
      {
        v36 = v8 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) == v8 )
          goto LABEL_57;
        v37 = 1;
        do
        {
          v38 = v37;
          v36 = (int)(v36 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v36 + 500) == v8 )
            break;
          ++v37;
        }
        while ( v38 < 1000 );
        v39 = -1;
        if ( v38 < 1000 )
        {
LABEL_57:
          v35 = (char *)this + 8 * v36;
          goto LABEL_58;
        }
      }
      v40 = *(_DWORD *)(23824 * (v39 & 0xF) + *(_DWORD *)(*v4 + 4 * (v39 >> 4)) + 520);
      if ( *v133 <= a2 )
        rgl_error("Hash vector failed at index %d", a2);
      if ( a2 <= 0x2716 && (v41 = (char *)this + 8 * a2, *((_DWORD *)v41 + 500) == a2) )
      {
LABEL_69:
        v45 = *((_DWORD *)v41 + 501);
      }
      else
      {
        v42 = a2 % 0x2717;
        if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
          goto LABEL_68;
        v43 = 1;
        do
        {
          v44 = v43;
          v42 = (int)(v42 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v42 + 500) == a2 )
            break;
          ++v43;
        }
        while ( v44 < 1000 );
        v45 = -1;
        if ( v44 < 1000 )
        {
LABEL_68:
          v41 = (char *)this + 8 * v42;
          goto LABEL_69;
        }
      }
      *(_DWORD *)(23824 * (v45 & 0xF) + *(_DWORD *)(*v4 + 4 * (v45 >> 4)) + 520) = v40;
      return 1;
    }
    if ( v28 == v8 )
      v28 = *(_DWORD *)(280 * v26 + v27 + 212);
    if ( v28 != a2 )
    {
      if ( *v133 <= v28 )
        rgl_error("Hash vector failed at index %d", v28);
      if ( v28 <= 0x2716 && (v74 = (char *)this + 8 * v28, *((_DWORD *)v74 + 500) == v28) )
      {
LABEL_119:
        v78 = *((_DWORD *)v74 + 501);
      }
      else
      {
        v75 = v28 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v28 % 0x2717) + 500) == v28 )
          goto LABEL_118;
        v76 = 1;
        do
        {
          v77 = v76;
          v75 = (int)(v75 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v75 + 500) == v28 )
            break;
          ++v76;
        }
        while ( v77 < 1000 );
        v78 = -1;
        if ( v77 < 1000 )
        {
LABEL_118:
          v74 = (char *)this + 8 * v75;
          goto LABEL_119;
        }
      }
      v79 = *(_DWORD *)(23824 * (v78 & 0xF) + *(_DWORD *)(*v4 + 4 * (v78 >> 4)) + 496);
      if ( *v133 <= a2 )
        rgl_error("Hash vector failed at index %d", a2);
      if ( a2 <= 0x2716 && (v80 = (char *)this + 8 * a2, *((_DWORD *)v80 + 500) == a2) )
      {
LABEL_130:
        v84 = *((_DWORD *)v80 + 501);
      }
      else
      {
        v81 = a2 % 0x2717;
        if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
          goto LABEL_129;
        v82 = 1;
        do
        {
          v83 = v82;
          v81 = (int)(v81 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v81 + 500) == a2 )
            break;
          ++v82;
        }
        while ( v83 < 1000 );
        v84 = -1;
        if ( v83 < 1000 )
        {
LABEL_129:
          v80 = (char *)this + 8 * v81;
          goto LABEL_130;
        }
      }
      result = 0;
      if ( *(float *)(*((_DWORD *)this + 20552)
                    + 3228 * v79
                    + 4 * *(_DWORD *)(23824 * (v84 & 0xF) + *(_DWORD *)(*v4 + 4 * (v84 >> 4)) + 496)
                    + 300) < -0.01 )
        return result;
    }
    Game::attach_party_to_party(this, a2, v28);
    if ( *v133 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && (v86 = (char *)this + 8 * a2, *((_DWORD *)v86 + 500) == a2) )
    {
LABEL_142:
      v90 = *((_DWORD *)v86 + 501);
    }
    else
    {
      v87 = a2 % 0x2717;
      if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
        goto LABEL_141;
      v88 = 1;
      do
      {
        v89 = v88;
        v87 = (int)(v87 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v87 + 500) == a2 )
          break;
        ++v88;
      }
      while ( v89 < 1000 );
      v90 = -1;
      if ( v89 < 1000 )
      {
LABEL_141:
        v86 = (char *)this + 8 * v87;
        goto LABEL_142;
      }
    }
    result = 1;
    *(_BYTE *)(23824 * (v90 & 0xF) + *(_DWORD *)(*v4 + 4 * (v90 >> 4)) + 616) = 1;
    return result;
  }
  if ( v19 != a2 )
  {
    if ( v19 == v6 )
    {
      if ( *((float *)this + 20684) > 0.0 )
      {
        result = 0;
        if ( *(_DWORD *)(&stru_14328.st_info + (_DWORD)this) )
          return result;
      }
      while ( 1 )
      {
        v107 = a2;
        if ( *v133 <= a2 )
          rgl_error("Hash vector failed at index %d", a2);
        if ( a2 > 0x2716 || (v108 = (char *)this + 8 * a2, *((_DWORD *)v108 + 500) != a2) )
        {
          v109 = a2 % 0x2717;
          if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
          {
            v110 = 1;
            do
            {
              v111 = v110;
              v109 = (int)(v109 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v109 + 500) == a2 )
                break;
              ++v110;
            }
            while ( v111 < 1000 );
            v112 = -1;
            if ( v111 >= 1000 )
              goto LABEL_182;
          }
          v108 = (char *)this + 8 * v109;
        }
        v112 = *((_DWORD *)v108 + 501);
LABEL_182:
        a2 = *(_DWORD *)(23824 * (v112 & 0xF) + *(_DWORD *)(*v4 + 4 * (v112 >> 4)) + 612);
        if ( (a2 & 0x80000000) != 0 )
        {
          *(unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)this) = v107;
          v113 = (unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)this);
          v113[1] = -100000;
          v113[2] = 1;
          if ( *v133 <= v6 )
            rgl_error("Hash vector failed at index %d", v6);
          if ( v6 <= 0x2716 && (v114 = (char *)this + 8 * v6, *((_DWORD *)v114 + 500) == v6) )
          {
LABEL_193:
            v118 = *((_DWORD *)v114 + 501);
          }
          else
          {
            v115 = v6 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v6 % 0x2717) + 500) == v6 )
              goto LABEL_192;
            v116 = 1;
            do
            {
              v117 = v116;
              v115 = (int)(v115 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v115 + 500) == v6 )
                break;
              ++v116;
            }
            while ( v117 < 1000 );
            v118 = -1;
            if ( v117 < 1000 )
            {
LABEL_192:
              v114 = (char *)this + 8 * v115;
              goto LABEL_193;
            }
          }
          v119 = *v113;
          v120 = *(_DWORD *)(*v4 + 4 * (v118 >> 4));
          if ( *v133 <= *v113 )
            rgl_error("Hash vector failed at index %d", *v113);
          v121 = v118 & 0xF;
          if ( v119 <= 0x2716 && (v122 = (char *)this + 8 * v119, *((_DWORD *)v122 + 500) == v119) )
          {
            v123 = *((_DWORD *)v122 + 501);
          }
          else
          {
            v124 = v119 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v119 % 0x2717) + 500) == v119 )
              goto LABEL_204;
            v125 = 1;
            do
            {
              v126 = v125;
              v124 = (int)(v124 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v124 + 500) == v119 )
                break;
              ++v125;
            }
            while ( v126 < 1000 );
            v123 = -1;
            if ( v126 < 1000 )
LABEL_204:
              v123 = *((_DWORD *)this + 2 * v124 + 501);
          }
          v127 = 23824 * v121 + v120;
          v128 = 23824 * (v123 & 0xF) + *(_DWORD *)(*v4 + 4 * (v123 >> 4));
          v66 = v6;
          v129 = *(float *)(v127 + 304);
          v130 = *(float *)(v127 + 308);
          v72 = this;
          v131 = *(float *)(v128 + 304);
          v132 = *(float *)(v128 + 308);
          v69 = v135;
          v135[0] = (float)(v129 + v131) * 0.5;
          v135[1] = (float)(v130 + v132) * 0.5;
          v73 = *v113;
          goto LABEL_206;
        }
      }
    }
    if ( *v133 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 > 0x2716 || (v91 = (char *)this + 8 * a2, *((_DWORD *)v91 + 500) != a2) )
    {
      v92 = a2 % 0x2717;
      if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) != a2 )
      {
        v93 = 1;
        do
        {
          v94 = v93;
          v92 = (int)(v92 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v92 + 500) == a2 )
            break;
          ++v93;
        }
        while ( v94 < 1000 );
        v95 = -1;
        if ( v94 >= 1000 )
        {
LABEL_159:
          if ( *v133 <= v8 )
            rgl_error("Hash vector failed at index %d", v8);
          if ( v8 > 0x2716 || (v96 = (char *)this + 8 * v8, *((_DWORD *)v96 + 500) != v8) )
          {
            v97 = v8 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v8 % 0x2717) + 500) != v8 )
            {
              v98 = 1;
              do
              {
                v99 = v98;
                v97 = (int)(v97 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v97 + 500) == v8 )
                  break;
                ++v98;
              }
              while ( v99 < 1000 );
              v100 = -1;
              if ( v99 >= 1000 )
                goto LABEL_170;
            }
            v96 = (char *)this + 8 * v97;
          }
          v100 = *((_DWORD *)v96 + 501);
LABEL_170:
          v101 = 23824 * (v95 & 0xF) + *(_DWORD *)(*v4 + 4 * (v95 >> 4));
          v102 = 23824 * (v100 & 0xF) + *(_DWORD *)(*v4 + 4 * (v100 >> 4));
          v66 = a2;
          v73 = v8;
          v103 = *(float *)(v101 + 304);
          v104 = *(float *)(v101 + 308);
          v69 = v134;
          v105 = *(float *)(v102 + 304);
          v106 = *(float *)(v102 + 308);
          v72 = this;
          v134[0] = (float)(v103 + v105) * 0.5;
          v134[1] = (float)(v104 + v106) * 0.5;
          goto LABEL_206;
        }
      }
      v91 = (char *)this + 8 * v92;
    }
    v95 = *((_DWORD *)v91 + 501);
    goto LABEL_159;
  }
  while ( 2 )
  {
    v46 = v6;
    if ( *v133 <= v6 )
      rgl_error("Hash vector failed at index %d", v6);
    if ( v6 <= 0x2716 && (v47 = (char *)this + 8 * v6, *((_DWORD *)v47 + 500) == v6) )
    {
LABEL_81:
      v51 = *((_DWORD *)v47 + 501);
    }
    else
    {
      v48 = 1;
      v49 = v6 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v6 % 0x2717) + 500) == v6 )
        goto LABEL_80;
      do
      {
        v50 = v48;
        v49 = (int)(v49 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v49 + 500) == v6 )
          break;
        ++v48;
      }
      while ( v50 < 1000 );
      v51 = -1;
      if ( v50 < 1000 )
      {
LABEL_80:
        v47 = (char *)this + 8 * v49;
        goto LABEL_81;
      }
    }
    v6 = *(_DWORD *)(23824 * (v51 & 0xF) + *(_DWORD *)(*v4 + 4 * (v51 >> 4)) + 612);
    if ( (v6 & 0x80000000) == 0 )
      continue;
    break;
  }
  *(unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)this) = v46;
  v52 = (unsigned __int32 *)((char *)&stru_140D8.st_size + (_DWORD)this);
  v52[1] = -100000;
  v52[2] = 0;
  if ( *v133 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 && (v53 = (char *)this + 8 * a2, *((_DWORD *)v53 + 500) == a2) )
  {
LABEL_93:
    v57 = *((_DWORD *)v53 + 501);
  }
  else
  {
    v54 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_92;
    v55 = 1;
    do
    {
      v56 = v55;
      v54 = (int)(v54 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v54 + 500) == a2 )
        break;
      ++v55;
    }
    while ( v56 < 1000 );
    v57 = -1;
    if ( v56 < 1000 )
    {
LABEL_92:
      v53 = (char *)this + 8 * v54;
      goto LABEL_93;
    }
  }
  v58 = *v52;
  if ( *v133 <= *v52 )
    rgl_error("Hash vector failed at index %d", *v52);
  if ( v58 <= 0x2716 && (v59 = (char *)this + 8 * v58, *((_DWORD *)v59 + 500) == v58) )
  {
LABEL_104:
    v63 = *((_DWORD *)v59 + 501);
  }
  else
  {
    v60 = v58 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v58 % 0x2717) + 500) == v58 )
      goto LABEL_103;
    v61 = 1;
    do
    {
      v62 = v61;
      v60 = (int)(v60 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v60 + 500) == v58 )
        break;
      ++v61;
    }
    while ( v62 < 1000 );
    v63 = -1;
    if ( v62 < 1000 )
    {
LABEL_103:
      v59 = (char *)this + 8 * v60;
      goto LABEL_104;
    }
  }
  v64 = 23824 * (v57 & 0xF) + *(_DWORD *)(*v4 + 4 * (v57 >> 4));
  v65 = 23824 * (v63 & 0xF) + *(_DWORD *)(*v4 + 4 * (v63 >> 4));
  v66 = a2;
  v67 = *(float *)(v64 + 304);
  v68 = *(float *)(v64 + 308);
  v69 = v136;
  v70 = *(float *)(v65 + 304);
  v71 = *(float *)(v65 + 308);
  v72 = this;
  v136[0] = (float)(v67 + v70) * 0.5;
  v136[1] = (float)(v68 + v71) * 0.5;
  v73 = *v52;
LABEL_206:
  Game::add_battle(v72, v69, v66, v73);
  return 1;
}
