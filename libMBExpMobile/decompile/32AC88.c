/*
 * func-name: _ZN4Game4tickEf
 * func-address: 0x32ac88
 * export-type: decompile
 * callers: 0x31fe68
 * callees: 0x51190, 0x512bc, 0x516b8, 0x51de4, 0x76c70, 0xadec4, 0x1a21c8, 0x1aab3c, 0x1be7bc, 0x1cabb0, 0x201654, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x2131cc, 0x21ada0, 0x32c484, 0x32cb18, 0x32d318, 0x32d820, 0x32dd40, 0x32ebb0, 0x32f288
 */

int __fastcall Game::tick(Game *this, float a2)
{
  float v5; // s0
  int v6; // r0
  float v7; // s2
  float v8; // s16
  int v9; // r8
  int v10; // r7
  _DWORD *v11; // r9
  int v12; // r5
  unsigned int v13; // r8
  unsigned int v14; // r7
  char *text; // r0
  unsigned __int32 v16; // r5
  char *v17; // r0
  unsigned int v18; // r0
  int v19; // r3
  int v20; // r7
  int v21; // r1
  unsigned int v22; // r5
  unsigned int v23; // r11
  int *v24; // r4
  __int64 v25; // r8
  int v26; // r7
  float v27; // s0
  unsigned int v28; // r6
  int v29; // r2
  int v30; // r5
  __int64 *v31; // r5
  int v32; // r0
  int v33; // r0
  int v34; // r5
  int v35; // r0
  int v36; // r2
  int v37; // r1
  int v38; // r1
  int i; // r0
  unsigned int *v40; // r12
  bool v41; // cc
  unsigned int *v42; // r1
  unsigned int v43; // r5
  char *v44; // r0
  int v45; // r2
  unsigned int v46; // r0
  int v47; // r1
  int v48; // r2
  unsigned int *v49; // r7
  int v50; // r6
  signed int v51; // r1
  char *v52; // r0
  int v53; // r2
  unsigned int v54; // r0
  int v55; // r1
  int v56; // r2
  signed __int32 v57; // r1
  int v58; // r7
  __int16 v59; // r3
  int v60; // r2
  unsigned int *v61; // r0
  unsigned int *v62; // r5
  int v63; // r0
  unsigned int *v64; // r9
  unsigned int j; // r5
  Game *updated; // r0
  __int64 v67; // r2
  unsigned int v68; // r5
  char *v69; // r0
  unsigned int v70; // r0
  int v71; // r3
  int v72; // r7
  int v73; // r1
  int v74; // r0
  int v75; // r2
  int v76; // r0
  unsigned int *v77; // r8
  unsigned __int32 v78; // r5
  char *v79; // r0
  unsigned int v80; // r0
  int v81; // r3
  int v82; // r6
  int v83; // r7
  _DWORD *v84; // r9
  unsigned int v85; // r5
  int v86; // r4
  __int16 v87; // r12
  char *v88; // r1
  int v89; // r2
  unsigned int v90; // r1
  int v91; // r7
  int v92; // r6
  int v93; // r0
  int v94; // r1
  unsigned int v95; // r5
  char *v96; // r0
  unsigned int v97; // r0
  int v98; // r3
  int v99; // r7
  int v100; // r1
  unsigned int v101; // r5
  char *v102; // r0
  unsigned int v103; // r0
  int v104; // r3
  int v105; // r7
  int v106; // r2
  unsigned int v107; // r2
  unsigned int v108; // r3
  int v109; // r5
  int v110; // r0
  unsigned int v111; // r5
  char *v112; // r0
  unsigned int v113; // r0
  int v114; // r3
  int v115; // r7
  int v116; // r1
  unsigned int v117; // r5
  char *v118; // r0
  unsigned int v119; // r0
  int v120; // r3
  int v121; // r7
  int v122; // r1
  int v123; // r0
  unsigned int v124; // r5
  char *v125; // r0
  unsigned int v126; // r0
  int v127; // r3
  int v128; // r7
  int v129; // r1
  unsigned int v130; // r5
  char *v131; // r0
  unsigned int v132; // r0
  int v133; // r3
  int v134; // r7
  int v135; // r1
  int v136; // r0
  unsigned int v137; // r5
  char *v138; // r0
  unsigned int v139; // r0
  int v140; // r3
  int v141; // r7
  int v142; // r1
  unsigned int v143; // r5
  char *v144; // r0
  unsigned int v145; // r0
  int v146; // r3
  int v147; // r7
  int v148; // r1
  int *v149; // [sp+4h] [bp-17Ch]
  _DWORD *v150; // [sp+8h] [bp-178h]
  _BYTE *v151; // [sp+10h] [bp-170h]
  int v152; // [sp+14h] [bp-16Ch]
  int v153; // [sp+18h] [bp-168h]
  signed int v154; // [sp+18h] [bp-168h]
  float *v155; // [sp+1Ch] [bp-164h]
  int v156[37]; // [sp+20h] [bp-160h] BYREF
  int v157; // [sp+B4h] [bp-CCh] BYREF
  _BYTE v158[72]; // [sp+B8h] [bp-C8h] BYREF
  bool v159; // [sp+14Bh] [bp-35h] BYREF

  if ( *((_BYTE *)this + 1764) )
  {
    *(unsigned __int32 *)((char *)&stru_16228.st_size + (_DWORD)this) = 0;
    return _stack_chk_guard;
  }
  if ( *((_BYTE *)&stru_141F8.st_size + (_DWORD)this) || *((float *)this + 20684) > 0.0 )
  {
    v5 = flt_451300 * a2;
    v6 = *((_DWORD *)this + 20687);
    if ( v6 )
      v7 = (float)v6;
    else
      v7 = 10.0;
    v8 = v5 * v7;
    v9 = 65537;
    *((float *)this + 22668) = v5 * v7;
    *((float *)this + 20684) = *((float *)this + 20684) - (float)(v5 * v7);
    goto LABEL_10;
  }
  v76 = *((_DWORD *)this + 20609);
  if ( v76 != 2 )
  {
    if ( !v76 )
      goto LABEL_243;
    v77 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
    v78 = *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v78 )
      rgl_error("Hash vector failed at index %d", *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352));
    if ( v78 > 0x2716 || (v79 = (char *)this + 8 * v78, *((_DWORD *)v79 + 500) != v78) )
    {
      v80 = v78 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v78 % 0x2717) + 500) != v78 )
      {
        v81 = 1;
        do
        {
          v82 = v81;
          v80 = (int)(v80 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v80 + 500) == v78 )
            break;
          ++v81;
        }
        while ( v82 < 1000 );
        v83 = -1;
        if ( v82 >= 1000 )
        {
LABEL_126:
          v84 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
          v85 = *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340);
          v86 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v83 >> 4));
          if ( *v77 <= v85 )
            rgl_error(
              "Hash vector failed at index %d",
              *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340));
          v87 = v83 & 0xF;
          if ( v85 <= 0x2716 && (v88 = (char *)this + 8 * v85, *((_DWORD *)v88 + 500) == v85) )
          {
            v89 = *((_DWORD *)v88 + 501);
          }
          else
          {
            v90 = v85 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v85 % 0x2717) + 500) == v85 )
              goto LABEL_136;
            v91 = 1;
            do
            {
              v92 = v91;
              v90 = (int)(v90 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v90 + 500) == v85 )
                break;
              ++v91;
            }
            while ( v92 < 1000 );
            v89 = -1;
            if ( v92 < 1000 )
LABEL_136:
              v89 = *((_DWORD *)this + 2 * v90 + 501);
          }
          v93 = 23824 * v87 + v86;
          v94 = 23824 * (v89 & 0xF) + *(_DWORD *)(*v84 + 4 * (v89 >> 4));
          if ( sqrtf(
                 (float)((float)(*(float *)(v93 + 304) - *(float *)(v94 + 784))
                       * (float)(*(float *)(v93 + 304) - *(float *)(v94 + 784)))
               + (float)((float)(*(float *)(v93 + 308) - *(float *)(v94 + 788))
                       * (float)(*(float *)(v93 + 308) - *(float *)(v94 + 788)))) != 0.0 )
            goto LABEL_244;
          v95 = *((_DWORD *)this + 434);
          if ( *v77 <= v95 )
            rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
          if ( v95 > 0x2716 || (v96 = (char *)this + 8 * v95, *((_DWORD *)v96 + 500) != v95) )
          {
            v97 = v95 % 0x2717;
            if ( *((_DWORD *)this + 2 * (v95 % 0x2717) + 500) != v95 )
            {
              v98 = 1;
              do
              {
                v99 = v98;
                v97 = (int)(v97 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v97 + 500) == v95 )
                  break;
                ++v98;
              }
              while ( v99 < 1000 );
              v100 = -1;
              if ( v99 >= 1000 )
              {
LABEL_149:
                if ( *(_DWORD *)(23824 * (v100 & 0xF) + *(_DWORD *)(*v84 + 4 * (v100 >> 4)) + 704) != 10 )
                  goto LABEL_243;
                v101 = *((_DWORD *)this + 434);
                if ( *v77 <= v101 )
                  rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
                if ( v101 > 0x2716 || (v102 = (char *)this + 8 * v101, *((_DWORD *)v102 + 500) != v101) )
                {
                  v103 = v101 % 0x2717;
                  if ( *((_DWORD *)this + 2 * (v101 % 0x2717) + 500) != v101 )
                  {
                    v104 = 1;
                    do
                    {
                      v105 = v104;
                      v103 = (int)(v103 + 79) % 10007;
                      if ( *((_DWORD *)this + 2 * v103 + 500) == v101 )
                        break;
                      ++v104;
                    }
                    while ( v105 < 1000 );
                    v106 = -1;
                    if ( v105 >= 1000 )
                      goto LABEL_161;
                  }
                  v102 = (char *)this + 8 * v103;
                }
                v106 = *((_DWORD *)v102 + 501);
LABEL_161:
                v107 = *(_DWORD *)(23824 * (v106 & 0xF) + *(_DWORD *)(*v84 + 4 * (v106 >> 4)) + 708);
                if ( *v77 > v107 )
                {
                  if ( v107 <= 0x2716 && *((_DWORD *)this + 2 * v107 + 500) == v107 )
                  {
                    v108 = v107;
                  }
                  else
                  {
                    v108 = v107 % 0x2717;
                    if ( *((_DWORD *)this + 2 * (v107 % 0x2717) + 500) != v107 )
                    {
                      v109 = 1;
                      do
                      {
                        v110 = v109;
                        v108 = (int)(v108 + 79) % 10007;
                        if ( *((_DWORD *)this + 2 * v108 + 500) == v107 )
                          break;
                        ++v109;
                      }
                      while ( v110 < 1000 );
                      if ( v110 >= 1000 )
                        goto LABEL_243;
                    }
                  }
                  if ( *((int *)this + 2 * v108 + 501) >= 0
                    && *(_DWORD *)(23824 * (*((_DWORD *)this + 2 * v108 + 501) & 0xF)
                                 + *(_DWORD *)(*v84 + ((*((_DWORD *)this + 2 * v108 + 501) >> 2) & 0x3FFFFFFC))
                                 + 4) == 1 )
                  {
                    v111 = *((_DWORD *)this + 434);
                    if ( *v77 <= v111 )
                      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
                    if ( v111 > 0x2716 || (v112 = (char *)this + 8 * v111, *((_DWORD *)v112 + 500) != v111) )
                    {
                      v113 = v111 % 0x2717;
                      if ( *((_DWORD *)this + 2 * (v111 % 0x2717) + 500) != v111 )
                      {
                        v114 = 1;
                        do
                        {
                          v115 = v114;
                          v113 = (int)(v113 + 79) % 10007;
                          if ( *((_DWORD *)this + 2 * v113 + 500) == v111 )
                            break;
                          ++v114;
                        }
                        while ( v115 < 1000 );
                        v116 = -1;
                        if ( v115 >= 1000 )
                        {
LABEL_183:
                          v117 = *(_DWORD *)(23824 * (v116 & 0xF) + *(_DWORD *)(*v84 + 4 * (v116 >> 4)) + 708);
                          if ( *v77 <= v117 )
                            rgl_error("Hash vector failed at index %d", v117);
                          if ( v117 > 0x2716 || (v118 = (char *)this + 8 * v117, *((_DWORD *)v118 + 500) != v117) )
                          {
                            v119 = v117 % 0x2717;
                            if ( *((_DWORD *)this + 2 * (v117 % 0x2717) + 500) != v117 )
                            {
                              v120 = 1;
                              do
                              {
                                v121 = v120;
                                v119 = (int)(v119 + 79) % 10007;
                                if ( *((_DWORD *)this + 2 * v119 + 500) == v117 )
                                  break;
                                ++v120;
                              }
                              while ( v121 < 1000 );
                              v122 = -1;
                              if ( v121 >= 1000 )
                              {
LABEL_194:
                                v123 = 23824 * (v122 & 0xF) + *(_DWORD *)(*v84 + 4 * (v122 >> 4));
                                if ( *(int *)(v123 + 612) >= 0
                                  || (*(_DWORD *)(v123 + 560) & (unsigned int)&unk_1080100) != 0 )
                                {
                                  goto LABEL_243;
                                }
                                v124 = *((_DWORD *)this + 434);
                                if ( *v77 <= v124 )
                                  rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
                                if ( v124 > 0x2716 || (v125 = (char *)this + 8 * v124, *((_DWORD *)v125 + 500) != v124) )
                                {
                                  v126 = v124 % 0x2717;
                                  if ( *((_DWORD *)this + 2 * (v124 % 0x2717) + 500) != v124 )
                                  {
                                    v127 = 1;
                                    do
                                    {
                                      v128 = v127;
                                      v126 = (int)(v126 + 79) % 10007;
                                      if ( *((_DWORD *)this + 2 * v126 + 500) == v124 )
                                        break;
                                      ++v127;
                                    }
                                    while ( v128 < 1000 );
                                    v129 = -1;
                                    if ( v128 >= 1000 )
                                    {
LABEL_207:
                                      v130 = *(_DWORD *)(23824 * (v129 & 0xF) + *(_DWORD *)(*v84 + 4 * (v129 >> 4)) + 708);
                                      if ( *v77 <= v130 )
                                        rgl_error("Hash vector failed at index %d", v130);
                                      if ( v130 > 0x2716
                                        || (v131 = (char *)this + 8 * v130, *((_DWORD *)v131 + 500) != v130) )
                                      {
                                        v132 = v130 % 0x2717;
                                        if ( *((_DWORD *)this + 2 * (v130 % 0x2717) + 500) != v130 )
                                        {
                                          v133 = 1;
                                          do
                                          {
                                            v134 = v133;
                                            v132 = (int)(v132 + 79) % 10007;
                                            if ( *((_DWORD *)this + 2 * v132 + 500) == v130 )
                                              break;
                                            ++v133;
                                          }
                                          while ( v134 < 1000 );
                                          v135 = -1;
                                          if ( v134 >= 1000 )
                                          {
LABEL_218:
                                            v136 = 23824 * (v135 & 0xF) + *(_DWORD *)(*v84 + 4 * (v135 >> 4));
                                            if ( (*(_BYTE *)(v136 + 563) & 1) != 0
                                              || (float)((float)(rgl_cur_msec[*(_DWORD *)(v136 + 21336)]
                                                               - *(_QWORD *)(v136 + 21344))
                                                       / 100000.0) < 0.25 )
                                            {
                                              goto LABEL_243;
                                            }
                                            v137 = *((_DWORD *)this + 434);
                                            if ( *v77 <= v137 )
                                              rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
                                            if ( v137 > 0x2716
                                              || (v138 = (char *)this + 8 * v137, *((_DWORD *)v138 + 500) != v137) )
                                            {
                                              v139 = v137 % 0x2717;
                                              if ( *((_DWORD *)this + 2 * (v137 % 0x2717) + 500) != v137 )
                                              {
                                                v140 = 1;
                                                do
                                                {
                                                  v141 = v140;
                                                  v139 = (int)(v139 + 79) % 10007;
                                                  if ( *((_DWORD *)this + 2 * v139 + 500) == v137 )
                                                    break;
                                                  ++v140;
                                                }
                                                while ( v141 < 1000 );
                                                v142 = -1;
                                                if ( v141 >= 1000 )
                                                {
LABEL_231:
                                                  v143 = *(_DWORD *)(23824 * (v142 & 0xF)
                                                                   + *(_DWORD *)(*v84 + 4 * (v142 >> 4))
                                                                   + 708);
                                                  if ( *v77 <= v143 )
                                                    rgl_error("Hash vector failed at index %d", v143);
                                                  if ( v143 > 0x2716
                                                    || (v144 = (char *)this + 8 * v143, *((_DWORD *)v144 + 500) != v143) )
                                                  {
                                                    v145 = v143 % 0x2717;
                                                    if ( *((_DWORD *)this + 2 * (v143 % 0x2717) + 500) != v143 )
                                                    {
                                                      v146 = 1;
                                                      do
                                                      {
                                                        v147 = v146;
                                                        v145 = (int)(v145 + 79) % 10007;
                                                        if ( *((_DWORD *)this + 2 * v145 + 500) == v143 )
                                                          break;
                                                        ++v146;
                                                      }
                                                      while ( v147 < 1000 );
                                                      v148 = -1;
                                                      if ( v147 >= 1000 )
                                                      {
LABEL_242:
                                                        if ( *(_DWORD *)(23824 * (v148 & 0xF)
                                                                       + *(_DWORD *)(*v84 + 4 * (v148 >> 4))
                                                                       + 704) == 8 )
                                                          goto LABEL_243;
LABEL_244:
                                                        v8 = flt_451300 * a2;
                                                        *((float *)this + 22668) = v8;
                                                        goto LABEL_245;
                                                      }
                                                    }
                                                    v144 = (char *)this + 8 * v145;
                                                  }
                                                  v148 = *((_DWORD *)v144 + 501);
                                                  goto LABEL_242;
                                                }
                                              }
                                              v138 = (char *)this + 8 * v139;
                                            }
                                            v142 = *((_DWORD *)v138 + 501);
                                            goto LABEL_231;
                                          }
                                        }
                                        v131 = (char *)this + 8 * v132;
                                      }
                                      v135 = *((_DWORD *)v131 + 501);
                                      goto LABEL_218;
                                    }
                                  }
                                  v125 = (char *)this + 8 * v126;
                                }
                                v129 = *((_DWORD *)v125 + 501);
                                goto LABEL_207;
                              }
                            }
                            v118 = (char *)this + 8 * v119;
                          }
                          v122 = *((_DWORD *)v118 + 501);
                          goto LABEL_194;
                        }
                      }
                      v112 = (char *)this + 8 * v113;
                    }
                    v116 = *((_DWORD *)v112 + 501);
                    goto LABEL_183;
                  }
                }
LABEL_243:
                v8 = 0.0;
                *(unsigned __int32 *)((char *)&stru_16228.st_size + (_DWORD)this) = 0;
LABEL_245:
                v9 = 1;
                goto LABEL_10;
              }
            }
            v96 = (char *)this + 8 * v97;
          }
          v100 = *((_DWORD *)v96 + 501);
          goto LABEL_149;
        }
      }
      v79 = (char *)this + 8 * v80;
    }
    v83 = *((_DWORD *)v79 + 501);
    goto LABEL_126;
  }
  v9 = 1;
  v8 = flt_451300 * a2;
  *((float *)this + 22668) = flt_451300 * a2;
  if ( rgl_keys[0] )
  {
    v8 = v8 * 10.0;
    *((float *)this + 22668) = v8;
  }
LABEL_10:
  qword_7B18E0 = (__int64)(float)(v8 * 100000.0);
  qword_7B18B8 += qword_7B18E0;
  v10 = 0;
  flt_3D93D8 = v8;
  *(unsigned __int32 *)((char *)&stru_14358.st_name + (_DWORD)this) = 0;
  Simple_trigger_list::tick((Game *)((char *)this + 82120), v9);
  v11 = (unsigned __int32 *)((char *)&stru_140B8.st_value + (_DWORD)this);
  if ( *(int *)((char *)&stru_140B8.st_value + (_DWORD)this) >= 1 )
  {
    v12 = 0;
    do
    {
      Trigger::tick((Trigger *)(*((_DWORD *)this + 20528) + v10), v9);
      v10 += 376;
      ++v12;
    }
    while ( v12 < *v11 );
  }
  if ( !dword_4513B4
    && *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + (_DWORD)this) + 4040 * *((_DWORD *)this + 439) + 4016) == -1 )
  {
    v13 = rgl_cur_msec[*(_DWORD *)((char *)&stru_198A8 + (_DWORD)this - 8)];
    v14 = HIDWORD(rgl_cur_msec[*(_DWORD *)((char *)&stru_198A8 + (_DWORD)this - 8)]);
    if ( (float)((float)(__int64)(__PAIR64__(v14, v13) - *(_QWORD *)((char *)&stru_198A8.st_name + (_DWORD)this))
               / 100000.0) > 1.0 )
    {
      *(_QWORD *)((char *)&stru_198A8.st_name + (_DWORD)this) = &aZn11rglmeshLod_1[__PAIR64__(v14, v13) + 40];
      rglString::rglString((rglString *)v158, "ui_party_has_nothing_to_eat");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v158);
      v157 = -2276284;
      v159 = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)text,
        &v157,
        &v159);
      rglString::~rglString((rglString *)v158);
    }
  }
  v151 = (char *)&stru_141F8.st_size + (_DWORD)this;
  v16 = *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v16 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)((char *)&stru_140A8 + (_DWORD)this - 80352));
  v155 = (float *)(v11 + 2141);
  if ( v16 <= 0x2716 )
  {
    v17 = (char *)this + 8 * v16;
    if ( *((_DWORD *)v17 + 500) == v16 )
      goto LABEL_27;
  }
  v18 = v16 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v16 % 0x2717) + 500) == v16 )
    goto LABEL_26;
  v19 = 1;
  do
  {
    v20 = v19;
    v18 = (int)(v18 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v18 + 500) == v16 )
      break;
    ++v19;
  }
  while ( v20 < 1000 );
  v21 = -1;
  if ( v20 < 1000 )
  {
LABEL_26:
    v17 = (char *)this + 8 * v18;
LABEL_27:
    v21 = *((_DWORD *)v17 + 501);
  }
  v150 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  *(_BYTE *)(23824 * (v21 & 0xF)
           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v21 >> 4))
           + 596) = 1;
  v152 = *(unsigned __int32 *)((char *)&stru_14378.st_size + (_DWORD)this - 16);
  v22 = rgl_cur_msec[v152];
  v23 = *(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)this);
  v24 = (int *)((char *)&stru_14378 + (_DWORD)this);
  HIDWORD(v25) = HIDWORD(rgl_cur_msec[v152]);
  v153 = *v24;
  v26 = (int)(float)((float)(__int64)(__PAIR64__(HIDWORD(v25), v22) - __PAIR64__(v23, *v24)) / 100000.0);
  if ( v26 > *(signed __int32 *)((char *)&stru_14378.st_size + (_DWORD)this) )
  {
    Game::change_hour(this);
    *(unsigned __int32 *)((char *)&stru_14378.st_size + (_DWORD)this) = v26;
    v152 = *(unsigned __int32 *)((char *)&stru_14378.st_size + (_DWORD)this - 16);
    v22 = rgl_cur_msec[v152];
    v23 = *(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)this);
    HIDWORD(v25) = HIDWORD(rgl_cur_msec[v152]);
    v153 = *v24;
  }
  LODWORD(v25) = v22;
  v149 = (int *)((char *)&stru_14378.st_size + (_DWORD)this - 16);
  v27 = (float)(__int64)(v25 - __PAIR64__(v23, v153)) / 100000.0;
  v28 = v22;
  LODWORD(v25) = v153;
  v29 = v152;
  v30 = (int)(float)(v27 / 24.0);
  if ( v30 > *(_DWORD *)(&stru_14378.st_info + (_DWORD)this) )
  {
    Game::change_day(this);
    *(_DWORD *)(&stru_14378.st_info + (_DWORD)this) = v30;
    v29 = *v149;
    v28 = rgl_cur_msec[*v149];
    LODWORD(v25) = *v24;
    v23 = *(unsigned __int32 *)((char *)&stru_14378.st_value + (_DWORD)this);
    HIDWORD(v25) = HIDWORD(rgl_cur_msec[*v149]);
  }
  v31 = &rgl_cur_msec[v29];
  v32 = (int)(float)((float)((float)(__int64)(__PAIR64__(HIDWORD(v25), v28) - __PAIR64__(v23, v25)) / 100000.0) / 168.0);
  if ( v32 > *(signed __int32 *)((char *)&stru_14388.st_name + (_DWORD)this) )
  {
    *(unsigned __int32 *)((char *)&stru_14388.st_name + (_DWORD)this) = v32;
    v28 = *(_DWORD *)v31;
    HIDWORD(v25) = *((_DWORD *)v31 + 1);
  }
  v33 = (int)(float)((float)((float)(__int64)(__PAIR64__(HIDWORD(v25), v28) - __PAIR64__(v23, v25)) / 100000.0) / 720.0);
  if ( v33 > *(signed __int32 *)((char *)&stru_14388.st_value + (_DWORD)this) )
  {
    *(unsigned __int32 *)((char *)&stru_14388.st_value + (_DWORD)this) = v33;
    v28 = *(_DWORD *)v31;
    HIDWORD(v25) = *((_DWORD *)v31 + 1);
  }
  v34 = 10;
  v35 = (int)(float)((float)((float)(__int64)(__PAIR64__(HIDWORD(v25), v28) - __PAIR64__(v23, v25)) / 100000.0) / 8640.0);
  if ( v35 > *(signed __int32 *)((char *)&stru_14388.st_size + (_DWORD)this) )
    *(unsigned __int32 *)((char *)&stru_14388.st_size + (_DWORD)this) = v35;
  if ( *((_BYTE *)this + 1765) )
    v34 = 100;
  if ( *v155 <= 0.00000001 )
  {
    if ( Game::tick(float)::last_operations_updated )
      goto LABEL_47;
    goto LABEL_45;
  }
  Game::update_tracks(this, *v155);
  v36 = Game::tick(float)::track_update_counter;
  v37 = ++Game::tick(float)::track_update_counter;
  Game::tick(float)::last_operations_updated = 0;
  if ( v36 < v34 )
  {
    if ( v37 != v34 )
      goto LABEL_47;
LABEL_45:
    Game::update_track_mesh(this);
    Game::tick(float)::last_operations_updated = 1;
    goto LABEL_47;
  }
  Game::tick(float)::track_update_counter = 0;
LABEL_47:
  Game::update_opacities(this, *v155);
  v38 = *(unsigned __int32 *)((char *)&stru_14088.st_value + (_DWORD)this);
  i = 0;
  if ( v38 >= 1 )
  {
    for ( i = 0; i < v38; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF) + *(_DWORD *)(*v150 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        break;
    }
  }
  v40 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v41 = i < v38;
  v42 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  if ( v41 )
    v42 = (unsigned int *)(23824 * (i & 0xF) + *(_DWORD *)(*v150 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 8);
  v43 = *v42;
  if ( *v42 < *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) )
  {
    v154 = -1;
    while ( 1 )
    {
      if ( v43 <= 0x2716 )
      {
        v44 = (char *)this + 8 * v43;
        if ( *((_DWORD *)v44 + 500) == v43 )
          goto LABEL_63;
      }
      v45 = 1;
      v46 = v43 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v43 % 0x2717) + 500) == v43 )
        break;
      do
      {
        v47 = v45;
        v46 = (int)(v46 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v46 + 500) == v43 )
          break;
        ++v45;
      }
      while ( v47 < 1000 );
      v48 = -1;
      if ( v47 < 1000 )
        break;
LABEL_64:
      v49 = v40;
      v50 = 23824 * (v48 & 0xF) + *(_DWORD *)(*v150 + 4 * (v48 >> 4));
      Party::tick((Party *)v50, *v155);
      if ( *(_DWORD *)(v50 + 704) == 8 )
      {
        v51 = v154;
        if ( (*(_BYTE *)(v50 + 562) & 2) != 0 )
          v51 = v43;
        v154 = v51;
      }
      v40 = v49;
      if ( v43 <= 0x2716 )
      {
        v52 = (char *)this + 8 * v43;
        if ( *((_DWORD *)v52 + 500) == v43 )
          goto LABEL_75;
      }
      v53 = 1;
      v54 = v43 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v43 % 0x2717) + 500) == v43 )
        goto LABEL_74;
      do
      {
        v55 = v53;
        v54 = (int)(v54 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v54 + 500) == v43 )
          break;
        ++v53;
      }
      while ( v55 < 1000 );
      v56 = -1;
      if ( v55 < 1000 )
      {
LABEL_74:
        v52 = (char *)this + 8 * v54;
LABEL_75:
        v56 = *((_DWORD *)v52 + 501);
      }
      v57 = v56 + 1;
      while ( v57 < *(signed __int32 *)((char *)&stru_14088.st_value + (_DWORD)this) )
      {
        v58 = ((unsigned int)v57 >> 2) & 0x3FFFFFFC;
        v59 = v57++ & 0xF;
        v60 = 23824 * v59 + *(_DWORD *)(*v150 + v58);
        if ( *(_DWORD *)(v60 + 4) == 1 )
        {
          v61 = (unsigned int *)(v60 + 8);
          goto LABEL_81;
        }
      }
      v61 = v40;
LABEL_81:
      v43 = *v61;
      if ( *v61 >= *v40 )
      {
        if ( v154 >= 0 )
        {
          v62 = v40;
          Game::remove_party(this, v154);
          v40 = v62;
        }
        goto LABEL_84;
      }
    }
    v44 = (char *)this + 8 * v46;
LABEL_63:
    v48 = *((_DWORD *)v44 + 501);
    goto LABEL_64;
  }
LABEL_84:
  v63 = *((_DWORD *)this + 490);
  v64 = v40;
  j = 0;
  if ( v63 >= 1 )
  {
    for ( j = 0; (int)j < v63; ++j )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)j < v63 )
  {
LABEL_89:
    Map_event::tick(
      (Map_event *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC))),
      *v155);
    while ( (signed int)++j < *((_DWORD *)this + 490) )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_89;
    }
  }
  rglScene::tick((rglScene *)off_7B8F44, rgl_dt);
  if ( rgl_keys[0] && dword_44FB68 != 0 && dword_4511C8 != 0 && dword_44FF68 == 0 )
    *((_BYTE *)this + 1765) ^= 1u;
  updated = (Game *)Game::update_sun(this);
  Game::update_water(updated);
  if ( *v151 )
  {
    LODWORD(v67) = *((_DWORD *)this + 20602);
    HIDWORD(v67) = *(unsigned __int32 *)((char *)&stru_141E8.st_value + (_DWORD)this);
    if ( (float)((float)(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_141D8.st_size + (_DWORD)this)] - v67)
               / 100000.0) >= 0.0 )
    {
      *v151 = 0;
      v68 = *((_DWORD *)this + 434);
      if ( *v64 <= v68 )
        rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
      if ( v68 > 0x2716 || (v69 = (char *)this + 8 * v68, *((_DWORD *)v69 + 500) != v68) )
      {
        v70 = v68 % 0x2717;
        if ( *((_DWORD *)this + 2 * (v68 % 0x2717) + 500) != v68 )
        {
          v71 = 1;
          do
          {
            v72 = v71;
            v70 = (int)(v70 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v70 + 500) == v68 )
              break;
            ++v71;
          }
          while ( v72 < 1000 );
          v73 = -1;
          if ( v72 >= 1000 )
            goto LABEL_109;
        }
        v69 = (char *)this + 8 * v70;
      }
      v73 = *((_DWORD *)v69 + 501);
LABEL_109:
      v74 = 23824 * (v73 & 0xF) + *(_DWORD *)(*v150 + 4 * (v73 >> 4));
      v75 = *(_DWORD *)(v74 + 564);
      *(_DWORD *)(v74 + 560) &= ~0x100u;
      *(_DWORD *)(v74 + 564) = v75;
      rglString::rglString((rglString *)v156, "");
      rglString::operator=((int *)this + 20646, v156);
      rglString::operator=((int *)this + 20610, (int *)this + 20564);
      *((_BYTE *)&stru_14328.st_name + (_DWORD)this) = 1;
      rglString::~rglString((rglString *)v156);
    }
  }
  return _stack_chk_guard;
}
