/*
 * func-name: _ZN5Agent11do_dynamicsERKfRKb
 * func-address: 0x90dd8
 * export-type: decompile
 * callers: 0x94a8c
 * callees: 0x516b8, 0x51de4, 0x6fc88, 0x753c8, 0x91f60, 0x93884, 0xaf574, 0x1d56c4
 */

char *__fastcall Agent::do_dynamics(Agent *this, const float *a2, const bool *a3)
{
  unsigned __int64 *v4; // r0
  unsigned __int64 v5; // d16
  unsigned __int64 v6; // d17
  __int64 v7; // d18
  __int64 v8; // d19
  int v9; // r1
  __int64 v10; // d20
  __int64 v11; // d21
  __int64 v12; // d23
  float v13; // r5
  float v14; // r6
  float v15; // s12
  float v16; // s10
  float v17; // s6
  float v18; // s0
  int v19; // r0
  float *v20; // r5
  unsigned int v21; // r3
  unsigned int v22; // r2
  unsigned int v23; // r3
  int v24; // r7
  int *v25; // r2
  float *v26; // r3
  int v27; // t1
  float v28; // s4
  float v29; // s2
  float v30; // s10
  float v31; // s12
  float v32; // s0
  float v33; // s8
  float v34; // s14
  float v35; // s5
  float v36; // s3
  float v37; // s8
  float v38; // s12
  float v39; // s6
  float v40; // s14
  float v41; // s0
  int v42; // r0
  const float *v43; // r7
  bool v44; // zf
  int v45; // r0
  int v46; // r1
  float *v47; // r0
  float v48; // s2
  float v49; // s8
  float v50; // s0
  float v51; // s4
  float v52; // s16
  float v53; // s12
  float v54; // s14
  float *v55; // r2
  float v56; // s4
  float v57; // s0
  float v58; // s2
  float v59; // s4
  float v60; // s2
  float v61; // s4
  float v62; // s6
  float v63; // s6
  float v64; // s0
  float v65; // s28
  float v66; // s2
  float v67; // s26
  float v68; // s2
  float v69; // s4
  float v70; // s26
  float v71; // s28
  float v72; // s30
  const bool *v73; // r4
  float v74; // s17
  float v75; // s19
  float v76; // s21
  int v77; // r1
  float v78; // s23
  float v79; // s25
  int v80; // r6
  int v81; // r7
  float *v82; // r10
  float v83; // s2
  int *v84; // r1
  Agent *v85; // r0
  int *v86; // r2
  float v87; // s0
  float v88; // s22
  float v89; // s18
  float v90; // r0
  float v91; // s4
  float v92; // s0
  float v93; // s2
  int v94; // r5
  float *v95; // r2
  float *v96; // r1
  float *v97; // r3
  float *v98; // r0
  float v99; // s12
  __int64 v100; // d17
  _QWORD *v101; // r0
  float *v102; // r0
  __int64 v103; // d17
  float v104; // s6
  __int64 v105; // d17
  bool v106; // cc
  float *v107; // r3
  int v108; // r2
  float *v109; // r7
  int v110; // r1
  float v111; // s0
  int v112; // r0
  float v113; // s2
  float v114; // s4
  float v115; // s6
  float v116; // s8
  float v117; // s2
  float v118; // s2
  float *v119; // r0
  float v120; // s0
  float v121; // s2
  float v122; // s4
  float v123; // s0
  float v124; // s2
  float v125; // s4
  float v126; // s0
  float v127; // s6
  float v128; // s2
  float v129; // s4
  float v130; // s0
  float v131; // s2
  float v132; // s6
  float v133; // s0
  float v134; // s8
  float *v135; // r1
  float v136; // s10
  float v137; // s8
  float v138; // s10
  float *v139; // r0
  float v140; // s4
  char *result; // r0
  float v142; // [sp+28h] [bp-8400h]
  float v143; // [sp+34h] [bp-83F4h]
  int v146; // [sp+44h] [bp-83E4h]
  int v147; // [sp+48h] [bp-83E0h]
  int v148; // [sp+4Ch] [bp-83DCh]
  float v149; // [sp+50h] [bp-83D8h] BYREF
  float v150; // [sp+54h] [bp-83D4h]
  float v151; // [sp+58h] [bp-83D0h]
  int v152; // [sp+60h] [bp-83C8h] BYREF
  int v153; // [sp+64h] [bp-83C4h] BYREF
  int v154; // [sp+68h] [bp-83C0h] BYREF
  int v155; // [sp+6Ch] [bp-83BCh] BYREF
  float v156[16]; // [sp+70h] [bp-83B8h] BYREF
  _BYTE v157[128]; // [sp+B0h] [bp-8378h] BYREF
  int v158; // [sp+B4h] [bp-8374h] BYREF
  float v159[16]; // [sp+130h] [bp-82F8h] BYREF
  _BYTE v160[260]; // [sp+170h] [bp-82B8h] BYREF
  _DWORD v161[65]; // [sp+174h] [bp-82B4h] BYREF
  __int64 v162; // [sp+278h] [bp-81B0h] BYREF
  __int64 v163; // [sp+280h] [bp-81A8h]
  __int64 v164; // [sp+8278h] [bp-1B0h] BYREF
  __int64 v165; // [sp+8280h] [bp-1A8h]
  float v166; // [sp+8288h] [bp-1A0h]
  float v167; // [sp+828Ch] [bp-19Ch]
  float v168; // [sp+8290h] [bp-198h]
  float v169; // [sp+8298h] [bp-190h]
  unsigned __int8 v170; // [sp+829Fh] [bp-189h] BYREF
  float v171; // [sp+82A0h] [bp-188h]
  float v172; // [sp+82A4h] [bp-184h]
  float v173; // [sp+82A8h] [bp-180h]
  float v174; // [sp+82B0h] [bp-178h]
  float v175; // [sp+82B4h] [bp-174h]
  float v176; // [sp+82B8h] [bp-170h]
  _DWORD v177[13]; // [sp+82C0h] [bp-168h] BYREF
  __int64 v178; // [sp+82F4h] [bp-134h]
  __int64 v179; // [sp+82FCh] [bp-12Ch]
  float v180; // [sp+8304h] [bp-124h]
  float v181; // [sp+8308h] [bp-120h]
  float v182; // [sp+830Ch] [bp-11Ch]
  float v183; // [sp+8314h] [bp-114h]
  float v184; // [sp+8318h] [bp-110h]
  float v185; // [sp+831Ch] [bp-10Ch]
  float v186; // [sp+8324h] [bp-104h]
  float v187; // [sp+8328h] [bp-100h]
  float v188; // [sp+832Ch] [bp-FCh]
  float v189; // [sp+8334h] [bp-F4h]
  float v190; // [sp+8338h] [bp-F0h]
  float v191; // [sp+833Ch] [bp-ECh]
  float v192; // [sp+8348h] [bp-E0h] BYREF
  float v193; // [sp+834Ch] [bp-DCh]
  float v194; // [sp+8350h] [bp-D8h]
  float v195; // [sp+835Ch] [bp-CCh] BYREF
  float v196; // [sp+8360h] [bp-C8h] BYREF
  float v197; // [sp+8364h] [bp-C4h]
  float v198; // [sp+8368h] [bp-C0h]
  float v199[4]; // [sp+8370h] [bp-B8h] BYREF
  __int64 v200; // [sp+8380h] [bp-A8h] BYREF
  __int64 v201; // [sp+8388h] [bp-A0h]
  unsigned __int64 v202; // [sp+8390h] [bp-98h]
  unsigned __int64 v203; // [sp+8398h] [bp-90h]
  __int64 v204; // [sp+83A0h] [bp-88h]
  __int64 v205; // [sp+83A8h] [bp-80h]
  __int64 v206; // [sp+83B0h] [bp-78h]
  __int64 v207; // [sp+83B8h] [bp-70h]

  v4 = (unsigned __int64 *)((char *)this + 148);
  v5 = *v4;
  v6 = v4[1];
  v7 = *(_QWORD *)((char *)this + 132);
  v8 = *(_QWORD *)((char *)this + 140);
  v9 = (int)&v200;
  v10 = *(_QWORD *)((char *)this + 164);
  v11 = *(_QWORD *)((char *)this + 172);
  v12 = *(_QWORD *)((char *)this + 188);
  v206 = *(_QWORD *)((char *)this + 180);
  v207 = v12;
  v204 = v10;
  v205 = v11;
  v202 = v5;
  v203 = v6;
  v200 = v7;
  v201 = v8;
  v13 = *((float *)this + 4);
  v14 = *((float *)this + 5);
  v202 = __PAIR64__(LODWORD(v14), LODWORD(v13));
  if ( (*((_BYTE *)this + 292) & 1) != 0
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39)) / 100000.0) >= 0.0 )
  {
    v15 = *((float *)this + 172);
    v16 = *((float *)this + 171);
    v17 = v16 * *((float *)&v200 + 1);
    v18 = (float)(v15 * *(float *)&v203) + (float)(v16 * *(float *)&v201);
    *((float *)this + 5888) = (float)(v13 * v15) + (float)(*(float *)&v200 * v16);
    *((float *)this + 5889) = (float)(v15 * v14) + v17;
    *((float *)this + 5890) = v18;
    v19 = *(_DWORD *)(*((_DWORD *)this + 201) + 12);
    if ( v19 >= 0 )
    {
      v9 = *((_DWORD *)this + 202);
      if ( v9 <= 0 )
      {
        v20 = 0;
        v9 = *(_DWORD *)cur_mission;
        v21 = *(_DWORD *)(*(_DWORD *)cur_mission + 144);
        v22 = *(_DWORD *)(*(_DWORD *)cur_mission + 148);
        if ( v21 >= v22 )
          goto LABEL_12;
        v23 = v21 + 4;
        v20 = 0;
        do
        {
          v14 = *(float *)(v23 - 4);
          v24 = *(_DWORD *)(LODWORD(v14) + 8);
          if ( v24 == v19 )
            v20 = *(float **)(v23 - 4);
          if ( v23 >= v22 )
            break;
          v23 += 4;
        }
        while ( v24 != v19 );
        if ( v24 != v19 )
        {
LABEL_12:
          v25 = *(int **)(v9 + 156);
          v9 = *(_DWORD *)(v9 + 160);
          while ( (unsigned int)v25 < v9 )
          {
            v27 = *v25++;
            v26 = (float *)v27;
            if ( *(_DWORD *)(v27 + 8) == v19 )
              v20 = v26;
          }
        }
        if ( v20 && (*(int (__fastcall **)(float *))(*(_DWORD *)v20 + 72))(v20) == 1 && *a2 > 0.0 )
        {
          v28 = *((float *)this + 16);
          v29 = *((float *)this + 17);
          v30 = v28 - v20[18];
          v31 = v29 - v20[19];
          v32 = *((float *)this + 18);
          v33 = v32 - v20[20];
          v34 = v33 * v20[8];
          v35 = v33 * v20[12];
          v36 = (float)(v30 * v20[10]) + (float)(v31 * v20[11]);
          v37 = (float)((float)(v30 * v20[14]) + (float)(v31 * v20[15])) + (float)(v33 * v20[16]);
          v38 = (float)((float)(v30 * v20[6]) + (float)(v31 * v20[7])) + v34;
          v39 = 1.0 / *a2;
          v40 = (float)((float)((float)((float)(v36 + v35) * v20[27]) + (float)(v38 * v20[23])) + (float)(v37 * v20[31]))
              + v20[35];
          v41 = (float)((float)((float)((float)((float)(v36 + v35) * v20[28]) + (float)(v38 * v20[24]))
                              + (float)(v37 * v20[32]))
                      + v20[36])
              - v32;
          *((float *)this + 5888) = *((float *)this + 5888)
                                  + (float)(v39
                                          * (float)((float)((float)((float)((float)((float)(v36 + v35) * v20[26])
                                                                          + (float)(v38 * v20[22]))
                                                                  + (float)(v37 * v20[30]))
                                                          + v20[34])
                                                  - v28));
          *((float *)this + 5889) = (float)(v39 * (float)(v40 - v29)) + *((float *)this + 5889);
          *((float *)this + 5890) = (float)(v41 * v39) + *((float *)this + 5890);
        }
      }
    }
  }
  v42 = *((_DWORD *)this + 318);
  v43 = a2;
  v44 = v42 == 0;
  if ( v42 )
  {
    v9 = *((_DWORD *)this + 208);
    v44 = v9 == -1;
  }
  if ( v44
    || (v45 = *((_DWORD *)this + 210), v45 == -1)
    || (v46 = **((_DWORD **)this + 232) + 308 * v9, (*(_BYTE *)(v46 + 153) & 0x40) == 0) )
  {
    v52 = 0.0;
    v53 = 0.0;
    v54 = 0.0;
  }
  else
  {
    v47 = (float *)(*(_DWORD *)(v46 + 144) + 284 * v45);
    v48 = v47[66];
    v49 = v47[67];
    v50 = v47[68];
    v51 = 1.0 / v47[6];
    v52 = v51
        * (float)((float)((float)(v48 * *((float *)this + 35)) + (float)(v49 * *((float *)this + 39)))
                + (float)(v50 * *((float *)this + 43)));
    v53 = (float)((float)((float)(v48 * *((float *)this + 34)) + (float)(v49 * *((float *)this + 38)))
                + (float)(v50 * *((float *)this + 42)))
        * v51;
    v54 = (float)((float)((float)(*((float *)this + 33) * v48) + (float)(*((float *)this + 37) * v49))
                + (float)(*((float *)this + 41) * v50))
        * v51;
  }
  v55 = (float *)((char *)this + 23552);
  *((float *)this + 6042) = *((float *)this + 6042) * (float)(1.0 - *a2);
  if ( (*((_BYTE *)this + 292) & 1) != 0 )
  {
    v56 = (float)(*a2 * -0.4) + 1.0;
    v57 = *v55 * v56;
    *v55 = v57;
    v58 = v56 * *((float *)this + 5889);
    *((float *)this + 5889) = v58;
    v59 = v56 * *((float *)this + 5890);
  }
  else
  {
    v60 = *((float *)this + 5889);
    v61 = *((float *)this + 5890);
    v62 = (float)(*a2
                * (float)((float)((float)((float)(*v55 * *v55) + (float)(v60 * v60)) + (float)(v61 * v61)) * -0.002))
        + 1.0;
    v57 = *v55 * v62;
    v58 = v60 * v62;
    v59 = v61 * v62;
    *v55 = v57;
    *((float *)this + 5889) = v58;
  }
  *((float *)this + 5890) = v59;
  v63 = v54 + v57;
  v143 = v53;
  v199[0] = v54 + v57;
  v199[1] = v53 + v58;
  v199[2] = v52 + v59;
  v64 = *a2;
  v65 = *a2 * (float)(v53 + v58);
  v66 = 0.0;
  v67 = v63 * *a2;
  v195 = 0.0;
  v196 = v67;
  v197 = v65;
  v198 = (float)(v52 + v59) * v64;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v66 = *((float *)this + 5906) * v64;
    v195 = v66;
    v43 = *((const float **)this + 5);
    LODWORD(v14) = *((_DWORD *)this + 4) ^ 0x80000000;
  }
  v177[1] = -1;
  v177[2] = 8;
  v177[3] = -1;
  v192 = 0.0;
  v193 = 0.0;
  v177[4] = 100000000;
  v177[5] = 100000000;
  v177[6] = -100000000;
  v177[7] = -100000000;
  v178 = 0;
  v194 = 0.0;
  LODWORD(v179) = 0;
  v142 = v66;
  memset(&v177[8], 0, 16);
  v177[0] = off_3D1938;
  Agent::get_quick_body_obj_space(this, (rglCapsule *)v177);
  v68 = *((float *)this + 17) + v65;
  v69 = *((float *)this + 18) + (float)((float)(v52 + v59) * v64);
  *(float *)&v206 = *((float *)this + 16) + v67;
  *((float *)&v206 + 1) = v68;
  *(float *)&v207 = v69;
  v180 = *(float *)&v206
       + (float)((float)((float)(*(float *)&v200 * v186) + (float)(*(float *)&v202 * v187))
               + (float)(*(float *)&v204 * v188));
  v181 = v68
       + (float)((float)((float)(v186 * *((float *)&v200 + 1)) + (float)(v187 * *((float *)&v202 + 1)))
               + (float)(v188 * *((float *)&v204 + 1)));
  v182 = v69
       + (float)((float)((float)(v186 * *(float *)&v201) + (float)(v187 * *(float *)&v203))
               + (float)(v188 * *(float *)&v205));
  v183 = *(float *)&v206
       + (float)((float)((float)(*(float *)&v200 * v189) + (float)(*(float *)&v202 * v190))
               + (float)(*(float *)&v204 * v191));
  v184 = v68
       + (float)((float)((float)(v189 * *((float *)&v200 + 1)) + (float)(v190 * *((float *)&v202 + 1)))
               + (float)(v191 * *((float *)&v204 + 1)));
  v185 = v69
       + (float)((float)((float)(v189 * *(float *)&v201) + (float)(v190 * *(float *)&v203))
               + (float)(v191 * *(float *)&v205));
  (*(void (__fastcall **)(_DWORD *))(v177[0] + 60))(v177);
  (*(void (__fastcall **)(__int64 *, _DWORD *))(v177[0] + 52))(&v162, v177);
  *(_QWORD *)&v177[9] = v162;
  *(_QWORD *)&v177[11] = v163;
  v174 = *(float *)&v162 + -0.1;
  v175 = *((float *)&v162 + 1) + -0.1;
  v176 = *(float *)&v163 + -0.1;
  (*(void (__fastcall **)(__int64 *, _DWORD *))(v177[0] + 56))(&v162, v177);
  v178 = v162;
  v179 = v163;
  v170 = 1;
  v171 = *(float *)&v162 + 0.1;
  v172 = *((float *)&v162 + 1) + 0.1;
  v173 = *(float *)&v163 + 0.1;
  Agent::do_dynamics_with_agents(this, v177, &v196, &v195, v43, LODWORD(v14), &v200, &v192, &v170);
  rglScene_map::get_body_parts_near_box(*(_DWORD *)cur_mission);
  v70 = 0.0;
  v71 = 0.0;
  v72 = 0.0;
  v73 = a3;
  v74 = v14;
  v75 = *(float *)&v43;
  v76 = v196;
  v77 = 0;
  v78 = v197;
  v79 = v198;
  v148 = v161[64];
  v147 = 0;
  do
  {
    v80 = 0;
    v81 = 0;
    v146 = v77 + 1;
    if ( v148 < 1 )
    {
      ++v77;
      break;
    }
    do
    {
      v82 = (float *)*((_DWORD *)&v162 + v81);
      if ( !rgl_intersect_bodies(v177, v82, 1, &v164) )
        goto LABEL_76;
      if ( *((float *)this + 172) > 3.0 && v195 != 0.0 )
      {
        v83 = (float)(v75 * *(float *)&v164) + (float)(v74 * *((float *)&v164 + 1));
        if ( fabsf(v83) > 0.4 && (float)(v195 * v83) > 0.0 )
          v195 = 0.0;
      }
      if ( (*(int (__fastcall **)(float *))(*(_DWORD *)v82 + 8))(v82) == 2
        && *(float *)&v165 > 0.45
        && v168 < (float)(*((float *)this + 18) + 0.75)
        || (float)((float)((float)(*(float *)&v164 * v76) + (float)(*((float *)&v164 + 1) * v78))
                 + (float)(*(float *)&v165 * v79)) > 0.0 )
      {
        goto LABEL_76;
      }
      if ( (*((_BYTE *)this + 292) & 1) == 0 )
      {
        if ( v168 < (float)(*((float *)this + 18) + 0.4)
          && (*(int (__fastcall **)(float *))(*(_DWORD *)v82 + 8))(v82) == 2
          && v82[51] > 0.1 )
        {
          *((_DWORD *)this + 73) |= 1u;
          if ( !*v73 )
          {
            if ( *((_DWORD *)this + 10) == 1 )
            {
              v84 = &v155;
              v154 = 561;
              v155 = 0;
              v85 = this;
              v86 = &v154;
            }
            else
            {
              v84 = &v153;
              v152 = 5;
              v86 = &v152;
              v153 = 0;
              v85 = this;
            }
            Agent::set_action_channel(v85, v84, v86);
          }
        }
        else if ( v168 > (float)(*((float *)this + 18) + 0.4) )
        {
          v87 = *(float *)&v165;
          if ( *(float *)&v165 <= 0.95 )
            goto LABEL_58;
          if ( v79 <= 0.0 )
            goto LABEL_76;
        }
      }
      v87 = *(float *)&v165;
LABEL_58:
      if ( v87 <= 0.01 || (v147 = 1, (*((_DWORD *)this + 73) & 1) == 0) || v87 < 1.0 )
      {
        v88 = v166 - *((float *)this + 16);
        v89 = v167 - *((float *)this + 17);
        v90 = sqrtf((float)(v88 * v88) + (float)(v89 * v89));
        v91 = v90;
        if ( v90 <= 0.0 )
        {
          v93 = 0.0;
          v92 = 1.0;
        }
        else
        {
          v92 = v89 / v90;
          v93 = v88 / v90;
        }
        if ( (float)((float)(v93 * *(float *)&v164) + (float)(v92 * *((float *)&v164 + 1))) <= -0.0 )
        {
          if ( v80 < 1 )
          {
LABEL_70:
            v100 = v165;
            v101 = &v160[16 * v80];
            *v101 = v164;
            v101[1] = v100;
            v159[v80] = v91;
            v156[v80] = v169;
            v102 = (float *)&v157[8 * v80++];
            *v102 = v93;
            v102[1] = v92;
          }
          else
          {
            v94 = 0;
            v95 = (float *)v160;
            v96 = v156;
            v97 = v159;
            v98 = (float *)v157;
            while ( 1 )
            {
              v99 = (float)((float)(*v95 * *(float *)&v164) + (float)(v95[1] * *((float *)&v164 + 1)))
                  + (float)(v95[2] * *(float *)&v165);
              if ( v99 < -0.5 )
              {
                if ( v91 >= *v97 )
                  goto LABEL_76;
                v103 = v165;
                *(_QWORD *)v95 = v164;
                *((_QWORD *)v95 + 1) = v103;
                *v97 = v91;
                *v96 = v169;
                goto LABEL_75;
              }
              if ( v99 > 0.95 )
                break;
              ++v94;
              v95 += 4;
              ++v96;
              ++v97;
              v98 += 2;
              if ( v94 >= v80 )
                goto LABEL_70;
            }
            v104 = v169;
            if ( v169 <= *v96 )
              goto LABEL_76;
            v105 = v165;
            *(_QWORD *)v95 = v164;
            *((_QWORD *)v95 + 1) = v105;
            *v97 = v91;
            *v96 = v104;
LABEL_75:
            *v98 = v93;
            v98[1] = v92;
          }
        }
      }
LABEL_76:
      v106 = ++v81 < v148;
      if ( v81 < v148 )
        v106 = v80 < 16;
    }
    while ( v106 );
    if ( v80 < 1 )
    {
      v77 = v146;
      break;
    }
    v107 = (float *)&v158;
    v108 = 0;
    v109 = (float *)v161;
    v110 = *((_DWORD *)this + 73) & 1;
    v111 = 0.0;
    v112 = -1;
    do
    {
      if ( v110 && v109[1] != 0.0 )
        v109[1] = 0.0;
      v113 = *(v109 - 1);
      v114 = *v109;
      v115 = *(v107 - 1);
      v109 += 4;
      v116 = *v107;
      v107 += 2;
      v117 = -(float)((float)(v115 * v113) + (float)(v116 * v114));
      if ( v112 == -1 || v111 < v117 )
      {
        v111 = v117;
        v112 = v108;
      }
      ++v108;
    }
    while ( v80 != v108 );
    v118 = v156[v112];
    v119 = (float *)&v160[16 * v112];
    v120 = v118 + 0.00002;
    if ( (float)(v118 + 0.00002) > 0.03 )
      v120 = 0.03;
    v121 = *v119 * v120;
    v122 = v119[1] * v120;
    v123 = v120 * v119[2];
    v72 = v72 + v121;
    v71 = v71 + v122;
    v70 = v70 + v123;
    v192 = v121 + v192;
    v193 = v122 + v193;
    v194 = v123 + v194;
    v124 = v71 + (float)(*((float *)this + 17) + v78);
    v125 = v70 + (float)(*((float *)this + 18) + v79);
    *(float *)&v206 = v72 + (float)(*((float *)this + 16) + v76);
    *((float *)&v206 + 1) = v124;
    *(float *)&v207 = v125;
    v180 = *(float *)&v206
         + (float)((float)((float)(*(float *)&v200 * v186) + (float)(*(float *)&v202 * v187))
                 + (float)(*(float *)&v204 * v188));
    v181 = v124
         + (float)((float)((float)(v186 * *((float *)&v200 + 1)) + (float)(v187 * *((float *)&v202 + 1)))
                 + (float)(v188 * *((float *)&v204 + 1)));
    v182 = v125
         + (float)((float)((float)(v186 * *(float *)&v201) + (float)(v187 * *(float *)&v203))
                 + (float)(v188 * *(float *)&v205));
    v183 = *(float *)&v206
         + (float)((float)((float)(*(float *)&v200 * v189) + (float)(*(float *)&v202 * v190))
                 + (float)(*(float *)&v204 * v191));
    v184 = v124
         + (float)((float)((float)(v189 * *((float *)&v200 + 1)) + (float)(v190 * *((float *)&v202 + 1)))
                 + (float)(v191 * *((float *)&v204 + 1)));
    v185 = v125
         + (float)((float)((float)(v189 * *(float *)&v201) + (float)(v190 * *(float *)&v203))
                 + (float)(v191 * *(float *)&v205));
    (*(void (__fastcall **)(_DWORD *))(v177[0] + 60))(v177);
    v77 = v146;
  }
  while ( v146 < 32 );
  if ( v77 == 32 )
  {
    v192 = v192 - v72;
    v193 = v193 - v71;
    v126 = 0.0;
    v127 = 0.0;
    v194 = v194 - v70;
    v128 = 0.0;
    v196 = 0.0;
    v197 = 0.0;
    v198 = 0.0;
    *((_DWORD *)this + 172) = 0;
  }
  else
  {
    v128 = v72 + v196;
    v196 = v72 + v196;
    v127 = v71 + v197;
    v197 = v71 + v197;
    v126 = v70 + v198;
    v198 = v70 + v198;
  }
  v129 = *((float *)this + 16) + v128;
  v130 = *((float *)this + 18) + v126;
  v131 = *((float *)this + 17) + v127;
  v149 = v129;
  v132 = v129;
  v150 = v131;
  v151 = v130;
  v133 = v130 - v130;
  v134 = *(float *)(cur_mission + 49576);
  v135 = (float *)(cur_mission + 49580);
  if ( v129 < v134 )
  {
    v149 = *(float *)(cur_mission + 49576);
    v132 = v134;
  }
  v136 = *v135;
  v137 = v131;
  if ( v131 < *v135 )
  {
    v150 = *v135;
    v137 = v136;
  }
  v138 = *(float *)(cur_mission + 49584);
  v139 = (float *)(cur_mission + 49588);
  if ( v132 > v138 )
  {
    v149 = *(float *)(cur_mission + 49584);
    v132 = v138;
  }
  v140 = v132 - v129;
  if ( v137 > *v139 )
  {
    v137 = *v139;
    v150 = *v139;
  }
  v192 = v140 + v192;
  v193 = (float)(v137 - v131) + v193;
  v194 = v133 + v194;
  Agent::do_dynamics_finish(
    (int)this,
    *(_DWORD *)a2,
    (int)&v149,
    (int)&v192,
    v195,
    v142,
    v147 != 0,
    v170,
    *(unsigned __int8 *)v73,
    (int)v199);
  *((float *)this + 5888) = *((float *)this + 5888) - v54;
  result = (char *)this + 23556;
  *((float *)this + 5889) = *((float *)this + 5889) - v143;
  *((float *)this + 5890) = *((float *)this + 5890) - v52;
  return result;
}
