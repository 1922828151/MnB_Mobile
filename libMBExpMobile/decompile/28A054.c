/*
 * func-name: _ZN7rglFont13add_hypertextERK9rglStringRKfRK7rglVec2R7rglMeshRKmSB_SB_S4_S4_jiRSt6vectorI7rglVec3SaISD_EESG_RSC_IiSaIiEERSC_I24rglHyperlink_value_typesSaISK_EESJ_
 * func-address: 0x28a054
 * export-type: decompile
 * callers: 0x289d44
 * callees: 0x50dac, 0x512bc, 0x5167c, 0xc4134, 0x103af4, 0x136338, 0x136554, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20ea94, 0x20fe6c, 0x20feec, 0x20ff5c, 0x210028, 0x210340, 0x26c444, 0x28b5e0, 0x28b6a4, 0x28b7a0, 0x352b90, 0x352e0c, 0x3890b0, 0x3a1088
 */

int __fastcall rglFont::add_hypertext(
        float *a1,
        int a2,
        int a3,
        float *a4,
        float *a5,
        rglMesh *a6,
        int a7,
        int a8,
        int a9,
        float *a10,
        float *a11,
        int a12,
        int a13,
        _DWORD *a14,
        _DWORD *a15,
        _DWORD *a16,
        _DWORD *a17,
        _DWORD *a18)
{
  rglFont *v18; // r7
  float *v19; // r8
  float v20; // s17
  float v21; // s16
  float v22; // s0
  float v23; // s18
  float v24; // s24
  int v25; // r1
  int v26; // r3
  float v27; // s22
  float v28; // s20
  float v29; // r0
  float v30; // s2
  float v31; // s0
  float v32; // s2
  float v33; // s0
  _QWORD *v34; // r2
  float *v35; // r0
  float v36; // s24
  int v37; // r9
  int v38; // r4
  float v39; // s19
  char v40; // r5
  int v41; // r10
  int v42; // r6
  int v43; // r0
  unsigned int v44; // r1
  float v45; // s0
  float v46; // s2
  float v47; // s0
  _BOOL4 v48; // r0
  float v49; // s0
  _DWORD *v50; // r6
  rglString *v51; // r7
  float v52; // s2
  float v53; // s4
  int v54; // r8
  float v55; // s0
  float v56; // s2
  float v57; // s17
  int v58; // r9
  int v59; // r10
  int v60; // r5
  float v61; // s0
  unsigned int *v62; // r0
  unsigned int *v63; // r5
  int v64; // r5
  char *v65; // r4
  char v66; // t1
  int v67; // r4
  int *v68; // r0
  void *v69; // r10
  rglString *v70; // r11
  char *v71; // r7
  signed int v72; // r5
  int v73; // r0
  _DWORD *v74; // r8
  int v75; // r1
  unsigned int v76; // r6
  int v77; // r0
  int *v78; // r4
  int v79; // r1
  int v80; // r1
  __int64 v81; // d17
  int v82; // r4
  int v83; // r0
  int v84; // r1
  int v85; // r1
  int v86; // r1
  int v87; // r4
  int v88; // r0
  int v89; // r1
  int v90; // r4
  int v91; // r0
  int v92; // r1
  int v93; // r0
  int v94; // r1
  _DWORD *v95; // r4
  char *v96; // r0
  int mesh; // r0
  rglString *v98; // r5
  _DWORD *v99; // r7
  _DWORD *v100; // r1
  _DWORD *v101; // r0
  _DWORD *v102; // r0
  int v103; // r4
  int v104; // r2
  _DWORD *v105; // r7
  _DWORD *v106; // r1
  int v107; // r2
  _QWORD *v108; // r2
  int v109; // r1
  __int64 v110; // d17
  int *v111; // r0
  char *v112; // r5
  void *v113; // r4
  signed int v114; // r6
  int v115; // r0
  int v116; // r1
  unsigned int v117; // r11
  int *v118; // r7
  int v119; // r1
  _DWORD *v120; // r0
  int v121; // r4
  float v122; // s0
  int v123; // r0
  float v124; // s0
  char *v125; // r0
  int v126; // r11
  int *v127; // r0
  void *v128; // r7
  char *v129; // r5
  int v130; // r1
  signed int v131; // r6
  int v132; // r0
  unsigned int v133; // r10
  int *v134; // r4
  _DWORD *v135; // r4
  _DWORD *v136; // r4
  _DWORD *v137; // r0
  int v138; // r1
  _QWORD *v139; // r2
  int v140; // r1
  __int64 v141; // d17
  int *v142; // r0
  void *v143; // r10
  _DWORD *v144; // r8
  char *v145; // r5
  int v146; // r1
  signed int v147; // r6
  int v148; // r0
  _DWORD *v149; // r11
  unsigned int v150; // r7
  int *v151; // r4
  _DWORD *v152; // r4
  int v153; // r1
  int v154; // r5
  float v155; // s0
  int v156; // r1
  __int64 v157; // d17
  float v158; // s2
  float v159; // s2
  float v160; // s19
  float v161; // s0
  _BOOL4 v164; // [sp+54h] [bp-104ECh]
  float *v165; // [sp+5Ch] [bp-104E4h]
  int v166; // [sp+60h] [bp-104E0h]
  int v167; // [sp+64h] [bp-104DCh]
  int v168; // [sp+68h] [bp-104D8h]
  char *v169; // [sp+6Ch] [bp-104D4h]
  int v170; // [sp+70h] [bp-104D0h]
  int v172; // [sp+78h] [bp-104C8h]
  int v173; // [sp+7Ch] [bp-104C4h]
  int v174; // [sp+80h] [bp-104C0h]
  __int64 v175; // [sp+88h] [bp-104B8h] BYREF
  __int64 v176; // [sp+90h] [bp-104B0h]
  __int64 v177; // [sp+98h] [bp-104A8h] BYREF
  __int64 v178; // [sp+A0h] [bp-104A0h]
  int v179; // [sp+ACh] [bp-10494h] BYREF
  int v180; // [sp+B0h] [bp-10490h] BYREF
  char v181; // [sp+B7h] [bp-10489h] BYREF
  _BYTE v182[144]; // [sp+B8h] [bp-10488h] BYREF
  _BYTE v183[144]; // [sp+148h] [bp-103F8h] BYREF
  _BYTE v184[144]; // [sp+1D8h] [bp-10368h] BYREF
  _BYTE v185[144]; // [sp+268h] [bp-102D8h] BYREF
  _BYTE v186[144]; // [sp+2F8h] [bp-10248h] BYREF
  _BYTE v187[120]; // [sp+388h] [bp-101B8h] BYREF
  _DWORD v188[36]; // [sp+418h] [bp-10128h] BYREF
  int v189; // [sp+4A8h] [bp-10098h] BYREF
  int v190; // [sp+4ACh] [bp-10094h] BYREF
  int v191; // [sp+4B0h] [bp-10090h] BYREF
  int v192; // [sp+4B4h] [bp-1008Ch] BYREF
  unsigned int v193[16082]; // [sp+4B8h] [bp-10088h] BYREF
  float v194; // [sp+104B8h] [bp-88h] BYREF
  float v195; // [sp+104BCh] [bp-84h]
  __int64 v196; // [sp+104C0h] [bp-80h] BYREF
  __int64 v197; // [sp+104C8h] [bp-78h]

  v18 = (rglFont *)a2;
  a14[1] = *a14;
  a15[1] = *a15;
  a16[1] = *a16;
  v19 = a10;
  a17[1] = *a17;
  a18[1] = *a18;
  v20 = *a10;
  *(float *)&v196 = *a10;
  v21 = *a4;
  *((float *)&v196 + 1) = *a4;
  LODWORD(v197) = 0;
  v22 = *(float *)(a2 + 32);
  v23 = (float)(v22 * *a5) / *(float *)(a2 + 24);
  v194 = v23;
  v24 = (float)(v22 * a5[1]) / *(float *)(a2 + 28);
  v195 = v24;
  sub_26C444(a3, (int)v193, &dword_3B2B7C, &v192);
  if ( (a12 & 0x102) != 0 )
  {
    v27 = 0.0;
    v28 = *a10;
  }
  else
  {
    v191 = 0;
    v29 = COERCE_FLOAT(rglFont::get_word_width(v18, v193, v192, &v191, &v192));
    if ( (a12 & 0x10000) != 0 )
      v30 = *a5 * 0.5;
    else
      v30 = 0.0;
    v28 = *a10;
    v31 = (float)((float)(v23 * 1.001) * v29) + v30;
    v27 = 0.0;
    v32 = *a11 - *a10;
    if ( v31 > v32 )
    {
      if ( (a12 & 0x4000) != 0 )
      {
        v27 = v31 - v32;
      }
      else
      {
        v33 = v32 / v31;
        v23 = v33 * v23;
        v27 = 0.0;
        v194 = v23;
        v195 = v33 * v24;
      }
    }
  }
  v34 = 0;
  v190 = 0;
  v174 = v192;
  if ( v192 >= 1 )
  {
    v35 = &flt_28A5DC;
    if ( (unsigned __int16)(a12 & 0x800) >> 11 )
      v35 = &flt_28A5E0;
    v165 = (float *)((char *)v18 + 14424);
    v36 = *v35;
    v170 = -1;
    v37 = 0;
    v38 = 0;
    v26 = 0;
    v169 = (char *)v18 + 40;
    v167 = a12 & 0x10000;
    v172 = 0;
    while ( 1 )
    {
      v39 = 0.0;
      v40 = 1;
      while ( 1 )
      {
        v41 = v26;
        v42 = 0;
        v43 = v37;
        if ( v37 < v174 )
        {
          while ( 1 )
          {
            v44 = v193[v43];
            v42 = 0;
            if ( v44 == 9 )
              break;
            if ( v44 == 10 )
            {
              v42 = 1;
              break;
            }
            if ( v44 == 32 )
              break;
            ++v43;
            v42 = 0;
            if ( v43 >= v174 )
              goto LABEL_23;
          }
          ++v43;
        }
LABEL_23:
        v189 = v43;
        v45 = v23 * COERCE_FLOAT(rglFont::get_word_width(v18, v193, v174, &v190, &v189));
        v46 = v167 ? *a5 * 0.5 : 0.0;
        v47 = v45 + v46;
        v26 = v41;
        if ( (v40 & 1) == 0 && v47 > (float)(*a11 - *v19) )
          break;
        v40 = 0;
        v37 = v189;
        v48 = 0;
        if ( v189 < v174 )
        {
          v48 = 1;
          v39 = v47;
          if ( !v42 )
            continue;
        }
        goto LABEL_34;
      }
      v47 = v39;
      v48 = v37 < v174;
LABEL_34:
      v164 = v48;
      if ( (a12 & 0x18) == 0 || (a12 & 0x300) == 512 )
        break;
      v50 = a17;
      v51 = (rglString *)v188;
      if ( (a12 & 0x10) != 0 )
      {
        v53 = *v19;
        v54 = v37;
        v20 = (float)((float)(v53 + *a11) * 0.5) - (float)(v47 * 0.5);
        *(float *)&v196 = v20;
        goto LABEL_47;
      }
      v54 = v37;
      if ( (a12 & 8) != 0 )
      {
        v55 = *a11 - v47;
        if ( v167 )
          v56 = *a5 * 0.25;
        else
          v56 = 0.0;
        v20 = v55 - v56;
        goto LABEL_46;
      }
LABEL_47:
      if ( v190 < v54 )
      {
        v57 = v20 / v23;
        v58 = v190;
        v166 = v190;
        do
        {
          v59 = v193[v58];
          if ( (v26 & 1) != 0 )
          {
            v26 = 1;
            if ( v59 == 62 )
            {
              v60 = v38 ^ 1;
              if ( (v38 & 1) != 0 )
              {
                v61 = (float)((float)(a5[1] * 0.9) * *(float *)(a2 + 32)) * *(float *)(a2 + 36);
                *(float *)&v177 = *(float *)&v196 + 0.0;
                *((float *)&v177 + 1) = v61 + *((float *)&v196 + 1);
                *(float *)&v178 = *(float *)&v197 + 0.0;
                v34 = (_QWORD *)a15[1];
                if ( v34 != (_QWORD *)a15[2] )
                {
                  v26 = 0;
                  v80 = 0;
                  if ( v34 )
                  {
                    v81 = v178;
                    *v34 = v177;
                    v34[1] = v81;
                    v80 = a15[1];
                  }
                  a15[1] = v80 + 16;
                  v38 ^= 1u;
                  goto LABEL_269;
                }
                std::vector<rglVec3>::_M_emplace_back_aux<rglVec3>(a15, &v177);
                goto LABEL_268;
              }
              v168 = v38 ^ 1;
              rglString::rglString(v51);
              if ( v172 + 1 < v58 )
              {
                v64 = v58 - 1 - v172;
                v65 = (char *)&v193[v172 + 1];
                do
                {
                  v66 = *v65;
                  v65 += 4;
                  rglString::append(v51, v66);
                  --v64;
                }
                while ( v64 );
              }
              ++v170;
              rglString::convert_to_lowercase((int)v51);
              rglString::rglString((rglString *)v187, "trp=");
              v67 = rglString::search_string(v51, (const rglString *)v187, 0);
              rglString::~rglString((rglString *)v187);
              if ( !v67 )
              {
                v68 = (int *)v50[1];
                if ( v68 == (int *)v50[2] )
                {
                  v69 = (void *)*v50;
                  v70 = v51;
                  v71 = 0;
                  v173 = v54;
                  v72 = (signed int)v68 - *v50;
                  v73 = 1;
                  v74 = v50;
                  v75 = 1;
                  if ( v72 >> 2 )
                    v73 = v72 >> 2;
                  v76 = v73 + (v72 >> 2);
                  if ( !(v76 >> 30) )
                    v75 = v76 >> 30;
                  if ( (v76 < v72 >> 2) | v75 )
                    v76 = 0x3FFFFFFF;
                  if ( v76 )
                  {
                    if ( v76 >= 0x40000000 )
                      goto LABEL_291;
                    v71 = (char *)operator new(4 * v76);
                  }
                  v77 = v72 >> 2;
                  v78 = (int *)&v71[4 * (v72 >> 2)];
                  if ( v78 )
                  {
                    v79 = 1;
                    goto LABEL_145;
                  }
LABEL_146:
                  if ( v77 )
                    memmove(v71, v69, v72);
                  v95 = v78 + 1;
                  if ( v69 )
                    operator delete(v69);
                  v96 = &v71[4 * v76];
                  v50 = v74;
                  *v74 = v71;
                  v51 = v70;
                  v74[1] = v95;
                  v74[2] = v96;
LABEL_222:
                  v181 = 61;
                  v180 = rglString::search_char(v51, &v181, 0) + 1;
                  v179 = v188[3];
                  rglString::get_substring((rglString *)v182, (const int *)v51, &v180, &v179);
                  v125 = rglString::char_p((rglString *)v182);
                  v126 = atoi(v125);
                  rglString::~rglString((rglString *)v182);
                  v127 = (int *)a18[1];
                  if ( v127 == (int *)a18[2] )
                  {
                    v128 = (void *)*a18;
                    v129 = 0;
                    v130 = 1;
                    v131 = (signed int)v127 - *a18;
                    v132 = 1;
                    if ( v131 >> 2 )
                      v132 = v131 >> 2;
                    v133 = v132 + (v131 >> 2);
                    if ( !(v133 >> 30) )
                      v130 = v133 >> 30;
                    if ( (v133 < v131 >> 2) | v130 )
                      v133 = 0x3FFFFFFF;
                    if ( v133 )
                    {
                      if ( v133 >= 0x40000000 )
                        goto LABEL_291;
                      v129 = (char *)operator new(4 * v133);
                    }
                    v134 = (int *)&v129[4 * (v131 >> 2)];
                    if ( v134 )
                      *v134 = v126;
                    if ( v131 >> 2 )
                      memmove(v129, v128, v131);
                    v135 = v134 + 1;
                    if ( v128 )
                      operator delete(v128);
                    *a18 = v129;
                    a18[1] = v135;
                    a18[2] = &v129[4 * v133];
                    v136 = a16;
                    v50 = a17;
                    v51 = (rglString *)v188;
                    v137 = a14;
                  }
                  else
                  {
                    v138 = 0;
                    if ( v127 )
                    {
                      *v127 = v126;
                      v138 = a18[1];
                    }
                    a18[1] = v138 + 4;
                    v136 = a16;
                    v137 = a14;
                  }
                  v139 = (_QWORD *)v137[1];
                  if ( v139 == (_QWORD *)v137[2] )
                  {
                    std::vector<rglVec3>::_M_emplace_back_aux<rglVec3 const&>(v137, &v196);
                  }
                  else
                  {
                    v140 = 0;
                    if ( v139 )
                    {
                      v141 = v197;
                      *v139 = v196;
                      v139[1] = v141;
                      v140 = v137[1];
                    }
                    v137[1] = v140 + 16;
                  }
                  v142 = (int *)v136[1];
                  if ( v142 == (int *)v136[2] )
                  {
                    v143 = (void *)*v136;
                    v144 = v50;
                    v145 = 0;
                    v146 = 1;
                    v147 = (signed int)v142 - *v136;
                    v148 = 1;
                    v149 = v136;
                    if ( v147 >> 2 )
                      v148 = v147 >> 2;
                    v150 = v148 + (v147 >> 2);
                    if ( !(v150 >> 30) )
                      v146 = v150 >> 30;
                    if ( (v150 < v147 >> 2) | v146 )
                      v150 = 0x3FFFFFFF;
                    if ( v150 )
                    {
                      if ( v150 >= 0x40000000 )
LABEL_291:
                        sub_3890B0();
                      v145 = (char *)operator new(4 * v150);
                    }
                    v151 = (int *)&v145[4 * (v147 >> 2)];
                    if ( v151 )
                      *v151 = v170;
                    if ( v147 >> 2 )
                      memmove(v145, v143, v147);
                    v152 = v151 + 1;
                    if ( v143 )
                      operator delete(v143);
                    *v149 = v145;
                    v149[1] = v152;
                    v50 = v144;
                    v149[2] = &v145[4 * v150];
                    v54 = v173;
                    v60 = v168;
                    v51 = (rglString *)v188;
                  }
                  else
                  {
                    v153 = 0;
                    if ( v142 )
                    {
                      *v142 = v170;
                      v153 = v136[1];
                    }
                    v54 = v173;
                    v60 = v168;
                    v136[1] = v153 + 4;
                  }
                  rglString::~rglString(v51);
LABEL_268:
                  v26 = 0;
                  v38 = v60;
                  goto LABEL_269;
                }
                v85 = 0;
                v173 = v54;
                if ( v68 )
                {
                  v86 = 1;
                  goto LABEL_220;
                }
LABEL_221:
                v50[1] = v85 + 4;
                goto LABEL_222;
              }
              rglString::rglString((rglString *)v186, "fac=");
              v82 = rglString::search_string(v51, (const rglString *)v186, 0);
              rglString::~rglString((rglString *)v186);
              if ( !v82 )
              {
                v68 = (int *)v50[1];
                if ( v68 == (int *)v50[2] )
                {
                  v69 = (void *)*v50;
                  v70 = v51;
                  v71 = 0;
                  v173 = v54;
                  v72 = (signed int)v68 - *v50;
                  v83 = 1;
                  v74 = v50;
                  v84 = 1;
                  if ( v72 >> 2 )
                    v83 = v72 >> 2;
                  v76 = v83 + (v72 >> 2);
                  if ( !(v76 >> 30) )
                    v84 = v76 >> 30;
                  if ( (v76 < v72 >> 2) | v84 )
                    v76 = 0x3FFFFFFF;
                  if ( v76 )
                  {
                    if ( v76 >= 0x40000000 )
                      goto LABEL_291;
                    v71 = (char *)operator new(4 * v76);
                  }
                  v77 = v72 >> 2;
                  v78 = (int *)&v71[4 * (v72 >> 2)];
                  if ( !v78 )
                    goto LABEL_146;
                  v79 = 2;
                  goto LABEL_145;
                }
                v85 = 0;
                v173 = v54;
                if ( !v68 )
                  goto LABEL_221;
                v86 = 2;
LABEL_220:
                *v68 = v86;
                v85 = v50[1];
                goto LABEL_221;
              }
              rglString::rglString((rglString *)v185, "p=");
              v87 = rglString::search_string(v51, (const rglString *)v185, 0);
              rglString::~rglString((rglString *)v185);
              if ( v87 )
              {
                v173 = v54;
                rglString::rglString((rglString *)v184, "qst=");
                v90 = rglString::search_string(v51, (const rglString *)v184, 0);
                rglString::~rglString((rglString *)v184);
                if ( v90 )
                {
                  rglString::rglString((rglString *)v183, "ip=");
                  rglString::search_string(v51, (const rglString *)v183, 0);
                  rglString::~rglString((rglString *)v183);
                  v68 = (int *)v50[1];
                  if ( v68 != (int *)v50[2] )
                  {
                    v85 = 0;
                    if ( !v68 )
                      goto LABEL_221;
                    v86 = 5;
                    goto LABEL_220;
                  }
                  v69 = (void *)*v50;
                  v70 = v51;
                  v71 = 0;
                  v74 = v50;
                  v72 = (signed int)v68 - *v50;
                  v93 = 1;
                  v94 = 1;
                  if ( v72 >> 2 )
                    v93 = v72 >> 2;
                  v76 = v93 + (v72 >> 2);
                  if ( !(v76 >> 30) )
                    v94 = v76 >> 30;
                  if ( (v76 < v72 >> 2) | v94 )
                    v76 = 0x3FFFFFFF;
                  if ( v76 )
                  {
                    if ( v76 >= 0x40000000 )
                      goto LABEL_291;
                    v71 = (char *)operator new(4 * v76);
                  }
                  v77 = v72 >> 2;
                  v78 = (int *)&v71[4 * (v72 >> 2)];
                  if ( !v78 )
                    goto LABEL_146;
                  v79 = 5;
                }
                else
                {
                  v68 = (int *)v50[1];
                  if ( v68 != (int *)v50[2] )
                  {
                    v85 = 0;
                    if ( !v68 )
                      goto LABEL_221;
                    v86 = 4;
                    goto LABEL_220;
                  }
                  v69 = (void *)*v50;
                  v70 = v51;
                  v71 = 0;
                  v74 = v50;
                  v72 = (signed int)v68 - *v50;
                  v91 = 1;
                  v92 = 1;
                  if ( v72 >> 2 )
                    v91 = v72 >> 2;
                  v76 = v91 + (v72 >> 2);
                  if ( !(v76 >> 30) )
                    v92 = v76 >> 30;
                  if ( (v76 < v72 >> 2) | v92 )
                    v76 = 0x3FFFFFFF;
                  if ( v76 )
                  {
                    if ( v76 >= 0x40000000 )
                      goto LABEL_291;
                    v71 = (char *)operator new(4 * v76);
                  }
                  v77 = v72 >> 2;
                  v78 = (int *)&v71[4 * (v72 >> 2)];
                  if ( !v78 )
                    goto LABEL_146;
                  v79 = 4;
                }
              }
              else
              {
                v173 = v54;
                v68 = (int *)v50[1];
                if ( v68 != (int *)v50[2] )
                {
                  v85 = 0;
                  if ( !v68 )
                    goto LABEL_221;
                  v86 = 3;
                  goto LABEL_220;
                }
                v69 = (void *)*v50;
                v70 = v51;
                v71 = 0;
                v74 = v50;
                v72 = (signed int)v68 - *v50;
                v88 = 1;
                v89 = 1;
                if ( v72 >> 2 )
                  v88 = v72 >> 2;
                v76 = v88 + (v72 >> 2);
                if ( !(v76 >> 30) )
                  v89 = v76 >> 30;
                if ( (v76 < v72 >> 2) | v89 )
                  v76 = 0x3FFFFFFF;
                if ( v76 )
                {
                  if ( v76 >= 0x40000000 )
                    goto LABEL_291;
                  v71 = (char *)operator new(4 * v76);
                }
                v77 = v72 >> 2;
                v78 = (int *)&v71[4 * (v72 >> 2)];
                if ( !v78 )
                  goto LABEL_146;
                v79 = 3;
              }
LABEL_145:
              *v78 = v79;
              goto LABEL_146;
            }
          }
          else
          {
            if ( v59 != 60 )
              goto LABEL_156;
            v26 = 1;
            if ( v58 + 5 >= v54 )
            {
              v172 = v58;
            }
            else
            {
              v62 = &v193[v58];
              if ( v62[1] == 105 )
              {
                if ( v62[2] == 109 )
                {
                  if ( v62[3] == 103 )
                  {
                    if ( v62[4] == 61 )
                    {
                      rglString::rglString(v51);
                      while ( v58 + 5 < v54 )
                      {
                        v63 = &v193[v58];
                        rglString::append(v51, *((_BYTE *)v63 + 20));
                        ++v58;
                        if ( v63[6] == 62 )
                        {
                          v58 += 6;
                          goto LABEL_152;
                        }
                      }
                      v58 += 5;
LABEL_152:
                      rglString::replace_spaces_with_underscores((int)v51);
                      mesh = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, v51);
                      if ( mesh )
                        *(float *)&v196 = *(float *)&v196
                                        + (float)((float)(*(float *)(mesh + 744) - *(float *)(mesh + 728)) * 0.25);
                      rglString::~rglString(v51);
                      v59 = v193[v58];
                      if ( v59 != 60 )
                      {
LABEL_156:
                        v26 = 0;
                        if ( v59 != 10 )
                        {
                          if ( v59 == 9 )
                          {
                            *(float *)&v196 = v23
                                            * (float)(v57
                                                    + (float)((float)(*v165 * 0.25)
                                                            + (float)((float)(int)(float)((float)((float)(*(float *)&v196 / v23)
                                                                                                - v57)
                                                                                        * 4.0)
                                                                    * 0.25)));
                          }
                          else if ( (v38 & 1) != 0 )
                          {
                            if ( v58 == v166 )
                            {
                              v98 = v51;
                              v99 = (_DWORD *)v50[1];
                              v100 = (_DWORD *)((((unsigned int)v99 - *v50) & 0xFFFFFFFC) + *v50 - 4);
                              if ( v99 == (_DWORD *)v50[2] )
                              {
                                std::vector<rglHyperlink_value_types>::_M_emplace_back_aux<rglHyperlink_value_types const&>(
                                  v50,
                                  v100);
                                v101 = a18;
                              }
                              else
                              {
                                if ( v99 )
                                  v100 = (_DWORD *)*v100;
                                v104 = 0;
                                v101 = a18;
                                if ( v99 )
                                {
                                  *v99 = v100;
                                  v104 = v50[1];
                                }
                                v50[1] = v104 + 4;
                              }
                              v105 = (_DWORD *)v101[1];
                              v106 = (_DWORD *)((((unsigned int)v105 - *v101) & 0xFFFFFFFC) + *v101 - 4);
                              if ( v105 == (_DWORD *)v101[2] )
                              {
                                std::vector<int>::_M_emplace_back_aux<int const&>((int)v101, v106);
                              }
                              else
                              {
                                v107 = 0;
                                if ( v105 )
                                {
                                  *v105 = *v106;
                                  v107 = v101[1];
                                }
                                v101[1] = v107 + 4;
                              }
                              v51 = v98;
                              v108 = (_QWORD *)a14[1];
                              if ( v108 == (_QWORD *)a14[2] )
                              {
                                std::vector<rglVec3>::_M_emplace_back_aux<rglVec3 const&>(a14, &v196);
                              }
                              else
                              {
                                v109 = 0;
                                if ( v108 )
                                {
                                  v110 = v197;
                                  *v108 = v196;
                                  v108[1] = v110;
                                  v109 = a14[1];
                                }
                                a14[1] = v109 + 16;
                              }
                              v111 = (int *)a16[1];
                              if ( v111 == (int *)a16[2] )
                              {
                                v112 = 0;
                                v113 = (void *)*a16;
                                v114 = (signed int)v111 - *a16;
                                v115 = 1;
                                v116 = 1;
                                if ( v114 >> 2 )
                                  v115 = v114 >> 2;
                                v117 = v115 + (v114 >> 2);
                                if ( !(v117 >> 30) )
                                  v116 = v117 >> 30;
                                if ( (v117 < v114 >> 2) | v116 )
                                  v117 = 0x3FFFFFFF;
                                if ( v117 )
                                {
                                  if ( v117 >= 0x40000000 )
                                    goto LABEL_291;
                                  v112 = (char *)operator new(4 * v117);
                                }
                                v118 = (int *)&v112[4 * (v114 >> 2)];
                                if ( v118 )
                                  *v118 = v170;
                                if ( v114 >> 2 )
                                  memmove(v112, v113, v114);
                                if ( v113 )
                                  operator delete(v113);
                                *a16 = v112;
                                a16[1] = v118 + 1;
                                a16[2] = &v112[4 * v117];
                                v50 = a17;
                                v51 = (rglString *)v188;
                              }
                              else
                              {
                                v119 = 0;
                                if ( v111 )
                                {
                                  *v111 = v170;
                                  v119 = a16[1];
                                }
                                a16[1] = v119 + 4;
                              }
                            }
                            if ( v59 < 512 )
                            {
                              v121 = a2 + 28 * v59 + 88;
                            }
                            else
                            {
                              v120 = *(_DWORD **)(*(_DWORD *)(a2 + 72)
                                                + 4
                                                * (v59
                                                 % (unsigned int)((*(_DWORD *)(a2 + 76) - *(_DWORD *)(a2 + 72)) >> 2)));
                              v121 = (int)v169;
                              if ( v120 )
                              {
                                while ( v120[1] != v59 )
                                {
                                  v120 = (_DWORD *)*v120;
                                  if ( !v120 )
                                  {
                                    v121 = (int)v169;
                                    goto LABEL_213;
                                  }
                                }
                                v121 = (int)(v120 + 2);
                              }
                            }
LABEL_213:
                            *(float *)&v196 = *(float *)&v196 + (float)(*(float *)(v121 + 16) * v23);
                            v123 = a8;
                            if ( v170 == a13 )
                              v123 = a9;
                            rglFont::add_character_to_mesh(a2, v59, &v196, a10, a11, &v194, (int)a6, v123);
                            v124 = *(float *)(v121 + 24);
                            v38 = 1;
                            v23 = v194;
                            v26 = 0;
                            *(float *)&v196 = *(float *)&v196 + (float)(v124 * v194);
                          }
                          else
                          {
                            if ( v59 < 512 )
                            {
                              v103 = a2 + 28 * v59 + 88;
                            }
                            else
                            {
                              v102 = *(_DWORD **)(*(_DWORD *)(a2 + 72)
                                                + 4
                                                * (v59
                                                 % (unsigned int)((*(_DWORD *)(a2 + 76) - *(_DWORD *)(a2 + 72)) >> 2)));
                              v103 = (int)v169;
                              if ( v102 )
                              {
                                while ( v102[1] != v59 )
                                {
                                  v102 = (_DWORD *)*v102;
                                  if ( !v102 )
                                  {
                                    v103 = (int)v169;
                                    goto LABEL_211;
                                  }
                                }
                                v103 = (int)(v102 + 2);
                              }
                            }
LABEL_211:
                            *(float *)&v196 = *(float *)&v196 + (float)(*(float *)(v103 + 16) * v23);
                            rglFont::add_character_to_mesh(a2, v59, &v196, a10, a11, &v194, (int)a6, a7);
                            v122 = *(float *)(v103 + 24);
                            v26 = 0;
                            v23 = v194;
                            v38 = 0;
                            *(float *)&v196 = *(float *)&v196 + (float)(v122 * v194);
                          }
                        }
                        goto LABEL_269;
                      }
                      v172 = v58;
                      v26 = 1;
                    }
                    else
                    {
                      v172 = v58;
                    }
                  }
                  else
                  {
                    v172 = v58;
                  }
                }
                else
                {
                  v172 = v58;
                }
              }
              else
              {
                v172 = v58;
              }
            }
          }
LABEL_269:
          ++v58;
        }
        while ( v58 < v54 );
      }
      v37 = v54;
      v18 = (rglFont *)a2;
      v154 = v26;
      v19 = a10;
      if ( (v38 & 1) != 0 )
      {
        v155 = (float)((float)(a5[1] * 0.9) * *(float *)(a2 + 32)) * *(float *)(a2 + 36);
        *(float *)&v175 = *(float *)&v196 + 0.0;
        *((float *)&v175 + 1) = v155 + *((float *)&v196 + 1);
        *(float *)&v176 = *(float *)&v197 + 0.0;
        v34 = (_QWORD *)a15[1];
        if ( v34 == (_QWORD *)a15[2] )
        {
          std::vector<rglVec3>::_M_emplace_back_aux<rglVec3>(a15, &v175);
        }
        else
        {
          v156 = 0;
          if ( v34 )
          {
            v157 = v176;
            *v34 = v175;
            v34[1] = v157;
            v156 = a15[1];
          }
          a15[1] = v156 + 16;
        }
      }
      if ( v167 )
        v158 = *a5 * 0.25;
      else
        v158 = 0.0;
      v26 = v154;
      if ( v28 < (float)(*(float *)&v196 + v158) )
      {
        if ( v167 )
          v159 = *a5 * 0.25;
        else
          v159 = 0.0;
        v28 = *(float *)&v196 + v159;
      }
      v25 = v164;
      v160 = *((float *)&v196 + 1)
           + (float)(v36 * (float)((float)((float)(a5[1] * -0.9) * *(float *)(a2 + 32)) * *(float *)(a2 + 36)));
      *((float *)&v196 + 1) = v160;
      v20 = *a10;
      *(float *)&v196 = *a10;
      v190 = v37;
      if ( !v164 )
        goto LABEL_287;
    }
    v49 = *v19 - v27;
    v50 = a17;
    v51 = (rglString *)v188;
    if ( v167 )
      v52 = *a5 * 0.25;
    else
      v52 = 0.0;
    v54 = v37;
    v20 = v49 + v52;
LABEL_46:
    *(float *)&v196 = v20;
    goto LABEL_47;
  }
  v160 = v21;
LABEL_287:
  rglMesh::compute_corner_normals(a6, v25, (int)v34, v26);
  if ( (a12 & 0x110) == 0x110 )
    v161 = *a11 - *v19;
  else
    v161 = (float)(v28 - *v19) + 0.0001;
  *a1 = v161;
  a1[1] = (float)(v21 - v160) + 0.001;
  return _stack_chk_guard;
}
