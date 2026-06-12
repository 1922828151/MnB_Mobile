/*
 * func-name: _ZN4FMOD7SystemI19createSoundInternalEPKcjjjP22FMOD_CREATESOUNDEXINFOPPNS_4FileEbPPNS_6SoundIE
 * func-address: 0x44910
 * export-type: decompile
 * callers: 0x11d38
 * callees: 0x11c9c, 0x122fc, 0x1fa8c, 0x21194, 0x2af1c, 0x2b140, 0x2b2b0, 0x2b43c, 0x2d394, 0x2d454, 0x2d574, 0x2e7bc, 0x33254, 0x34880, 0x34b14, 0x3534c, 0x366e8, 0x369cc, 0x39884, 0x3a804, 0x3b508, 0x3e868, 0x3f588, 0x41218, 0x42244, 0x9eedc, 0x9f3f4, 0xa47ec, 0xa49f0, 0xa59a4, 0xa5a70, 0xa5d24, 0xa611c, 0xa8134, 0xa87e0, 0xa8b18, 0xa8de8, 0xaa180, 0xaa1a8, 0xaa1c4, 0xaa3a4, 0xaa670, 0xaa69c, 0xaa6c0, 0xaa740, 0xaa77c, 0xadb74, 0xadb98
 */

int __fastcall FMOD::SystemI::createSoundInternal(
        int a1,
        int a2,
        unsigned int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int **a7,
        char a8,
        _DWORD *a9)
{
  _DWORD *v9; // r9
  int v10; // r10
  _DWORD *v13; // r5
  int v14; // r5
  unsigned int v16; // r7
  bool v17; // zf
  int v18; // r3
  int *v19; // r8
  int v20; // r0
  int v21; // r1
  bool v22; // zf
  int v23; // r12
  int v24; // r2
  bool v25; // zf
  unsigned int v26; // r3
  int v27; // r2
  int v28; // r3
  int v29; // r12
  int v30; // r0
  int v31; // r1
  _BYTE *v32; // r0
  int v33; // r4
  _DWORD *v34; // r1
  int v35; // r3
  int v36; // r0
  int v37; // r3
  bool v38; // zf
  int v39; // r2
  int v40; // r12
  int v41; // r0
  int v42; // r1
  int v43; // r2
  int v44; // r3
  bool v45; // zf
  bool v46; // zf
  int v47; // r12
  _DWORD *v48; // r0
  int v49; // r12
  float *v50; // r6
  int v51; // lr
  int v52; // r2
  int v53; // r3
  float *v54; // r3
  int v55; // r0
  float v56; // s15
  int v57; // r3
  signed int v58; // r1
  int v59; // r3
  int v60; // r0
  int v61; // r3
  int v62; // r2
  unsigned int v63; // r2
  int v64; // r2
  bool v65; // zf
  int v66; // r3
  _DWORD *v67; // r6
  int v68; // r0
  int v69; // r0
  int (__fastcall *v70)(int, _DWORD, int); // r3
  int v71; // r3
  _WORD *v72; // r3
  int v73; // r9
  _DWORD *v74; // r0
  int v75; // r12
  int v76; // r3
  float v77; // s15
  _DWORD *v78; // r5
  int v79; // t1
  int v80; // r0
  bool v81; // zf
  int v82; // r3
  _DWORD *v83; // r0
  float v84; // s15
  int v85; // r3
  int v86; // r9
  float *v87; // r10
  int v88; // r6
  unsigned int v89; // r11
  int v90; // r4
  float *v91; // r2
  int v92; // r3
  _BOOL4 v93; // r3
  int v94; // r7
  int v95; // r8
  int v96; // r3
  bool v97; // zf
  int v98; // r3
  int v99; // r2
  int v100; // r3
  float *v101; // r2
  int v102; // r2
  bool v103; // cc
  int v104; // r1
  int v105; // r3
  bool v106; // zf
  _DWORD *v107; // r0
  int (__fastcall *v108)(int, int, float *); // r3
  int v109; // r7
  int v110; // r0
  void (*v111)(void); // r12
  unsigned int v112; // r2
  int v113; // r0
  bool v114; // zf
  int (__fastcall *v115)(int); // r3
  int v116; // r0
  int v117; // r3
  int v118; // t1
  unsigned int v119; // r7
  int v120; // r2
  bool v121; // zf
  int v122; // r0
  bool v123; // zf
  int v124; // r0
  bool v125; // zf
  int v126; // r3
  int v127; // r0
  unsigned int v128; // r1
  unsigned int v129; // r0
  int v130; // r7
  int v131; // r1
  int v132; // r0
  int v133; // r12
  int v134; // r6
  signed int v135; // r3
  int v136; // r2
  unsigned int v137; // r8
  unsigned int v138; // r6
  unsigned int v139; // r0
  int v140; // r6
  int v141; // r3
  float *v142; // r3
  int v143; // r2
  int v144; // r1
  float *v145; // r0
  _BOOL4 v146; // r2
  int v147; // r0
  __int16 *v148; // r3
  int v149; // r2
  int v150; // t1
  bool v151; // zf
  int v152; // r1
  float v153; // s14
  unsigned int v154; // s15
  int v155; // r3
  _DWORD *v156; // r6
  int v157; // r2
  int v158; // r1
  int v159; // r3
  unsigned int v160; // s13
  int v161; // r0
  int v162; // r0
  int v163; // r0
  unsigned __int8 *v164; // r3
  int v165; // r2
  int v166; // t1
  bool v167; // zf
  int v168; // r1
  int v169; // r6
  int v170; // r2
  int v171; // r0
  int v172; // lr
  int v173; // r12
  int v174; // r1
  int v175; // r2
  int v176; // r3
  int v177; // r8
  int v178; // r12
  int (__fastcall *v179)(int, int, int); // r3
  int v180; // r3
  int v181; // r3
  int v182; // r0
  int v183; // r0
  int v184; // r0
  int v185; // r2
  int v186; // r12
  int v187; // lr
  int v188; // r0
  int v189; // r3
  int v190; // r2
  int v191; // r12
  unsigned int v192; // r2
  unsigned int v193; // r12
  int v194; // r0
  int v195; // lr
  int v196; // r0
  int *v197; // [sp+10h] [bp-4438h]
  int *v198; // [sp+10h] [bp-4438h]
  int v199; // [sp+10h] [bp-4438h]
  int *v200; // [sp+14h] [bp-4434h]
  int v201; // [sp+14h] [bp-4434h]
  int v202; // [sp+14h] [bp-4434h]
  int v203; // [sp+14h] [bp-4434h]
  int v204; // [sp+18h] [bp-4430h]
  int v205; // [sp+18h] [bp-4430h]
  int v206; // [sp+18h] [bp-4430h]
  int v208; // [sp+1Ch] [bp-442Ch]
  int *v209; // [sp+20h] [bp-4428h]
  int *v210; // [sp+28h] [bp-4420h]
  int v211; // [sp+2Ch] [bp-441Ch]
  _BYTE *v212; // [sp+2Ch] [bp-441Ch]
  int *v213; // [sp+2Ch] [bp-441Ch]
  int v214; // [sp+30h] [bp-4418h]
  int *v215; // [sp+30h] [bp-4418h]
  int v216; // [sp+30h] [bp-4418h]
  unsigned int v217; // [sp+30h] [bp-4418h]
  int v218; // [sp+38h] [bp-4410h]
  int v219; // [sp+38h] [bp-4410h]
  signed int v220; // [sp+3Ch] [bp-440Ch]
  int v221; // [sp+3Ch] [bp-440Ch]
  int v222; // [sp+40h] [bp-4408h]
  int v223; // [sp+40h] [bp-4408h]
  int *v224; // [sp+44h] [bp-4404h]
  unsigned int v225; // [sp+48h] [bp-4400h]
  int v226; // [sp+48h] [bp-4400h]
  int v227; // [sp+58h] [bp-43F0h]
  _BYTE v228[184]; // [sp+60h] [bp-43E8h] BYREF
  _BYTE v229[100]; // [sp+4000h] [bp-448h] BYREF
  _DWORD v230[39]; // [sp+4064h] [bp-3E4h] BYREF
  int v231; // [sp+4164h] [bp-2E4h]
  int v232; // [sp+4168h] [bp-2E0h]
  int v233; // [sp+416Ch] [bp-2DCh]
  unsigned int v234; // [sp+4170h] [bp-2D8h]
  unsigned int v235; // [sp+4174h] [bp-2D4h]
  int v236; // [sp+417Ch] [bp-2CCh]
  int v237; // [sp+4180h] [bp-2C8h]
  int v238; // [sp+4184h] [bp-2C4h]
  int v239; // [sp+4188h] [bp-2C0h]
  _DWORD v240[74]; // [sp+418Ch] [bp-2BCh] BYREF
  int v241[74]; // [sp+42B4h] [bp-194h] BYREF
  int v242; // [sp+43DCh] [bp-6Ch] BYREF
  int v243; // [sp+43E0h] [bp-68h]
  int v244; // [sp+43E4h] [bp-64h]
  char *v245; // [sp+43E8h] [bp-60h]
  size_t v246; // [sp+43ECh] [bp-5Ch]
  unsigned int v247; // [sp+43F4h] [bp-54h] BYREF
  float *v248; // [sp+43F8h] [bp-50h] BYREF
  unsigned int v249; // [sp+43FCh] [bp-4Ch] BYREF
  int v250; // [sp+4400h] [bp-48h] BYREF
  int v251; // [sp+4404h] [bp-44h] BYREF
  unsigned int v252; // [sp+4408h] [bp-40h] BYREF
  _DWORD *v253; // [sp+440Ch] [bp-3Ch] BYREF
  int v254; // [sp+4410h] [bp-38h] BYREF
  _DWORD v255[13]; // [sp+4414h] [bp-34h] BYREF

  v9 = a9;
  v10 = a1;
  v255[0] = 0;
  v13 = a6;
  if ( !a9 )
    return 37;
  if ( (a3 & 0x10000) == 0 )
    *a9 = 0;
  if ( a6 && *a6 != 136 )
    return 37;
  if ( (a3 & 0x80) != 0 )
  {
    v16 = a3 & 0xFFFFFCFF;
  }
  else if ( (a3 & 0x200) != 0 )
  {
    v16 = a3 & 0xFFFFFEFF;
  }
  else
  {
    v16 = a3;
  }
  v17 = (v16 & 8) == 0;
  LOWORD(v18) = 0;
  if ( (v16 & 8) != 0 )
    v16 &= 0xFB8FFFFF;
  HIWORD(v18) = 1148;
  if ( !v17 )
    v16 &= 0xFFF3FFFF;
  if ( (v16 & v18) != 0 )
    v16 |= 0x10u;
  if ( (v16 & 0x40) == 0 )
  {
    sub_3E868(a1, &v249);
    if ( !v249 )
      v16 = v16 & 0xFFFFFF9F | 0x40;
  }
  if ( (v16 & 0x1400) != 0 && (!a6 || !a6[5] || (int)a6[3] <= 0 || !a6[4]) )
    return 37;
  if ( (v16 & 0x10000800) != 0 )
  {
    v214 = v16 & 0x1000000;
    v218 = 0;
    v213 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 460, "../src/fmod_systemi.cpp", 2224, 0, 0);
    sub_A47EC(v213);
    v210 = v213;
    v213[10] = 1;
    *v213 = (int)off_F3240;
    sub_A59A4(v213, v10, 0, 0);
    v19 = v213;
  }
  else if ( (v16 & 0x400) != 0 )
  {
    v16 &= ~0x1000u;
    v218 = 0;
    v214 = v16 & 0x1000000;
    v197 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 456, "../src/fmod_systemi.cpp", 2231, 0, 0);
    sub_A47EC(v197);
    v210 = v197;
    v19 = v197;
    *v197 = (int)off_F32A0;
    sub_A59A4(v197, v10, 0, *(_DWORD *)(v10 + 22308));
  }
  else
  {
    if ( a6 && a6[19] && a6[20] && (a6[21] && a6[22] || a6[23] && a6[24]) && !a6[29] )
    {
      v200 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 484, "../src/fmod_systemi.cpp", 2241, 0, 0);
      sub_3F588(v200);
      v19 = v200;
      v210 = v200;
      if ( v200 )
      {
        v20 = a6[19];
        v21 = a6[20];
        v204 = a6[23];
        v22 = v20 == 0;
        if ( v20 )
          v22 = v21 == 0;
        v23 = a6[21];
        v24 = a6[22];
        v211 = a6[24];
        if ( v22 )
          goto LABEL_39;
        v25 = v23 == 0;
        if ( v23 )
          v25 = v24 == 0;
        if ( v25 )
        {
LABEL_39:
          v24 = 0;
          v21 = 0;
          v20 = 0;
          v23 = 0;
        }
        v200[113] = v20;
        v200[114] = v21;
        v200[116] = v24;
        v200[115] = v23;
        v200[117] = v204;
        v214 = v16 & 0x1000000;
        v200[118] = v211;
        v218 = 0;
        sub_A59A4(v200, v10, 0, *(_DWORD *)(v10 + 22308));
        goto LABEL_41;
      }
LABEL_121:
      v14 = 43;
      goto LABEL_67;
    }
    if ( !*(_BYTE *)(v10 + 22304) || a6 && a6[29] )
    {
      v214 = v16 & 0x1000000;
      if ( ((v16 & 0x1000000) == 0
         || sub_AA6C0(&unk_CECAC, a2, 7)
         && sub_AA6C0(&unk_CECCC, a2, 7)
         && sub_AA6C0(&unk_CECEC, a2, 8)
         && sub_AA6C0(&unk_CED10, a2, 8)
         && sub_AA6C0(&unk_CED34, a2, 6)
         && sub_AA6C0(&unk_CED50, a2, 6))
        && sub_AA3A4("http://", a2, 7)
        && sub_AA3A4("http:\\\\", a2, 7)
        && sub_AA3A4("https://", a2, 8)
        && sub_AA3A4("https:\\\\", a2, 8)
        && sub_AA3A4("mms://", a2, 6)
        && sub_AA3A4("mms:\\\\", a2, 6) )
      {
        v218 = 0;
        v198 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 456, "../src/fmod_systemi.cpp", 2294, 0, 0);
        sub_A47EC(v198);
        v210 = v198;
        v198[10] = 5;
        *v198 = (int)off_F3210;
        v19 = v198;
        sub_A59A4(v198, v10, 0, *(_DWORD *)(v10 + 22308));
      }
      else
      {
        v210 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 536, "../src/fmod_systemi.cpp", 2271, 0, 0);
        sub_A8134();
        v19 = v210;
        if ( !v210 )
          goto LABEL_121;
        v218 = 1;
        sub_A59A4(v210, v10, 0, *(_DWORD *)(v10 + 22308));
      }
    }
    else
    {
      v210 = (int *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 484, "../src/fmod_systemi.cpp", 2251, 0, 0);
      sub_3F588(v210);
      v19 = v210;
      if ( !v210 )
        goto LABEL_121;
      v218 = 0;
      sub_A59A4(v210, v10, 0, *(_DWORD *)(v10 + 22308));
      v214 = v16 & 0x1000000;
    }
  }
LABEL_41:
  if ( *a9 && v218 )
    *(_DWORD *)(*a9 + 276) = 3;
  if ( a7 )
    *a7 = v210;
  if ( (v16 & 0x80) != 0 )
  {
    v26 = v210[88];
    if ( v26 && v26 <= 0x4000 )
    {
      v210[110] = (int)v228;
      v212 = v228;
    }
    else
    {
      v212 = 0;
    }
    v210[99] |= 0x800u;
  }
  else
  {
    v212 = 0;
  }
  if ( a6 )
  {
    v27 = a6[1];
    v28 = v214;
    if ( v214 )
      v28 = 1;
    v29 = a6[15];
  }
  else
  {
    v27 = 0;
    v28 = v214;
    if ( v214 )
      v28 = 1;
    v29 = 0;
  }
  v30 = sub_A5A70(v210, a2, v27, v28, v29);
  if ( v30 )
  {
    v14 = v30;
    goto LABEL_67;
  }
  if ( *a9 && v218 )
    *(_DWORD *)(*a9 + 276) = 4;
  if ( a6 )
    v31 = a6[2];
  else
    v31 = 0;
  v32 = (_BYTE *)sub_A49F0(v210, v31);
  if ( v32 )
    goto LABEL_65;
  v32 = (_BYTE *)sub_2D394(*(_DWORD *)(v10 + 21688), &v254);
  if ( v32 )
    goto LABEL_65;
  if ( v254 <= 0 )
  {
    v215 = 0;
    v47 = v255[0];
    v222 = 0;
    v220 = 0;
    goto LABEL_147;
  }
  v215 = 0;
  v224 = v255;
  v33 = 0;
  while ( 1 )
  {
    if ( sub_2D454(*(_DWORD *)(v10 + 21688), v33, &v249) || sub_2D574(*(_DWORD *)(v10 + 21688), v249, (int *)&v253) )
      goto LABEL_89;
    if ( !a6 )
      goto LABEL_125;
    if ( (int)*a6 <= 72 )
    {
      v34 = v253;
      goto LABEL_95;
    }
    v35 = a6[18];
    if ( !v35 )
    {
      v34 = v253;
      goto LABEL_95;
    }
    if ( (v16 & 0x400) != 0 )
    {
LABEL_125:
      v34 = v253;
    }
    else
    {
      v34 = v253;
      v39 = v253[16];
      if ( v35 != v39 && (v35 != 12 || v39 != 1000) )
        goto LABEL_89;
    }
LABEL_95:
    if ( (v16 & 0x1000) != 0 )
    {
      if ( v34[16] == 15 )
        goto LABEL_122;
      v253 = 0;
      goto LABEL_89;
    }
    if ( (v16 & 0x400) == 0 )
      break;
    if ( v34[16] == 18 )
      goto LABEL_122;
    v253 = 0;
LABEL_89:
    if ( v254 <= ++v33 )
    {
      v47 = v255[0];
      v220 = 0;
      v222 = 0;
      goto LABEL_147;
    }
  }
  v37 = v34[16];
  v38 = v37 == 15;
  if ( v37 != 15 )
    v38 = v37 == 18;
  if ( v38 )
  {
    v253 = 0;
    goto LABEL_89;
  }
LABEL_122:
  sub_2E7BC(*(_DWORD *)(v10 + 21688), v34, v255);
  if ( v36 )
  {
    if ( v36 == 43 )
    {
      v14 = 43;
      goto LABEL_66;
    }
    goto LABEL_89;
  }
  *(_DWORD *)(v255[0] + 272) = v210;
  *(_DWORD *)(v255[0] + 260) = v16;
  *(_DWORD *)(v255[0] + 264) = a3;
  *(_DWORD *)(v255[0] + 40) = v210;
  *(_DWORD *)(v255[0] + 44) = v210[5];
  *(_DWORD *)(v255[0] + 20) = v10;
  v40 = v255[0];
  v41 = v255[0] + 28;
  *(_DWORD *)(v255[0] + 220) |= 1u;
  v42 = (*(int (__fastcall **)(int, unsigned int, _DWORD *))(v40 + 88))(v41, v16, a6);
  if ( v42 )
  {
    v43 = v255[0];
    v44 = *(_DWORD *)(v255[0] + 68);
    *(_DWORD *)(v255[0] + 272) = 0;
    v45 = v215 == 0;
    if ( !v215 )
      v45 = v44 == 1000;
    if ( v45 )
      v215 = *(int **)(v43 + 268);
    *(_DWORD *)(v43 + 268) = 0;
    v201 = v42;
    (**(void (__fastcall ***)(_DWORD))v255[0])(v255[0]);
    v46 = v201 == 22;
    if ( v201 != 22 )
      v46 = v201 == 25;
    v255[0] = 0;
    if ( !v46 )
    {
      v14 = v201;
      if ( v215 )
        goto LABEL_145;
      goto LABEL_66;
    }
    goto LABEL_89;
  }
  v16 = *(_DWORD *)(v255[0] + 260);
  v32 = (_BYTE *)(*(int (__fastcall **)(int, _DWORD, int *))(v255[0] + 116))(v255[0] + 28, 0, v241);
  if ( v32 )
    goto LABEL_65;
  if ( (v16 & 0x400) == 0 )
  {
    if ( (v16 & 0x1000) == 0 )
    {
      v133 = v255[0];
      goto LABEL_426;
    }
    (*(void (__fastcall **)(int *, unsigned int *))(*v210 + 12))(v210, &v252);
    v185 = a6[5];
    v186 = v255[0];
    v187 = a6[3];
    v188 = v252;
    *(_DWORD *)(*(_DWORD *)(v255[0] + 32) + 256) = v185;
    v241[64] = v185;
    v189 = a6[5];
    *(_DWORD *)(*(_DWORD *)(v186 + 32) + 260) = v187;
    v241[65] = v187;
    v190 = *(_DWORD *)(v186 + 32);
    v191 = a6[4];
    *(_DWORD *)(v190 + 264) = v191;
    v192 = a6[3];
    v241[66] = v191;
    v32 = (_BYTE *)sub_21194(v188, &v241[68], v192, v189);
    if ( !v32 )
    {
      v133 = v255[0];
      goto LABEL_426;
    }
LABEL_65:
    v14 = (int)v32;
    goto LABEL_66;
  }
  v193 = a6[3];
  v194 = a6[1];
  v241[64] = a6[5];
  v195 = a6[4];
  v241[65] = v193;
  v241[66] = v195;
  v32 = (_BYTE *)sub_21194(v194, &v241[68], v193, v241[64]);
  if ( v32 )
    goto LABEL_65;
  v133 = v255[0];
  *(_DWORD *)(*(_DWORD *)(v255[0] + 32) + 276) = 1;
  v241[69] = 1;
LABEL_426:
  v220 = v241[65];
  v222 = v241[66];
  *(_DWORD *)(v133 + 224) = v241[69];
  v47 = v255[0];
  if ( *(_DWORD *)(v255[0] + 28) && (v16 & 0x80) != 0 )
  {
    v134 = 0;
    while ( v134 < *(_DWORD *)(v47 + 28) )
    {
      v32 = (_BYTE *)(*(int (__fastcall **)(int, int, _DWORD *))(v47 + 116))(v47 + 28, v134, v240);
      if ( v32 )
        goto LABEL_65;
      ++v134;
      v135 = v240[65];
      if ( v220 >= v240[65] )
        v135 = v220;
      else
        v32 = v229;
      if ( v220 < v240[65] )
        *(_DWORD *)(*((_DWORD *)v32 + 261) + 224) = *((_DWORD *)v32 + 168);
      v136 = v222;
      v47 = v255[0];
      v220 = v135;
      if ( v222 < v240[66] )
        v136 = v240[66];
      v222 = v136;
    }
  }
LABEL_147:
  if ( !v47 )
  {
    v14 = 25;
    if ( v215 )
LABEL_145:
      sub_2B140((_DWORD **)v215);
LABEL_66:
    sub_A5D24(v210);
LABEL_67:
    if ( v19 )
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v19, "../src/fmod_autocleanup.h", 183);
    return v14;
  }
  if ( !a6 || (v219 = a6[8]) == 0 )
    v219 = *(_DWORD *)(v47 + 28);
  if ( v215 )
  {
    v48 = *(_DWORD **)(v47 + 268);
    if ( v48 )
    {
      sub_2B2B0(v48, v215);
      sub_2B140((_DWORD **)v215);
      v47 = v255[0];
    }
    else
    {
      v19 = v215;
      *(_DWORD *)(v47 + 268) = v215;
    }
  }
  sub_9EEDC(v47);
  v49 = v255[0];
  if ( v219 <= 0 )
  {
    v19 = 0;
    v224 = 0;
  }
  v50 = (float *)v255[0];
  if ( v219 > 0 )
  {
    v224 = (int *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 4 * v219, "../src/fmod_systemi.cpp", 2588, 0);
    if ( !v224 )
    {
      v19 = 0;
      v14 = 43;
      goto LABEL_233;
    }
    v49 = v255[0];
    v19 = v224;
  }
  v51 = 283864;
  v216 = (*(int (__fastcall **)(int, _DWORD, int *))(v49 + 116))(v49 + 28, 0, v241);
  if ( v216 )
    goto LABEL_260;
  if ( v241[65] > *(_DWORD *)(v10 + 1380) )
  {
    v14 = 77;
    goto LABEL_233;
  }
  v52 = v255[0];
  if ( *(_DWORD *)(v255[0] + 80) && (v16 & 0x100) == 0 )
    v16 |= 0x80u;
  if ( *(_DWORD *)(v255[0] + 68) == 14 )
  {
    if ( (v16 & 0x10000) != 0 )
    {
      v206 = 0;
      v75 = *a9;
    }
    else
    {
      v203 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 344, "../src/fmod_systemi.cpp", 2635, v16 & 0x10000);
      sub_33254(v203);
      v75 = v203;
      if ( !v203 )
        goto LABEL_596;
      v206 = v203;
    }
    v76 = *(_DWORD *)(v75 + 32);
    if ( v76
      || (v16 & 0x8000000) != 0
      || (v199 = v75,
          v183 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 256, "../src/fmod_systemi.cpp", 2645, 0),
          v75 = v199,
          (*(_DWORD *)(v199 + 32) = v183) != 0) )
    {
      *(_DWORD *)(v75 + 248) = v10;
      if ( a6 )
        v76 = a6[11];
      else
        *(_DWORD *)(v75 + 312) = 0;
      if ( !a6 )
        v76 = 0;
      v50 = 0;
      if ( a6 )
      {
        *(_DWORD *)(v75 + 312) = v76;
        v76 = a6[12];
      }
      *(_DWORD *)(v75 + 320) = v75;
      *(_DWORD *)(v75 + 316) = v76;
      *(_DWORD *)(v75 + 20) = *(_DWORD *)(v255[0] + 68);
      *(_DWORD *)(v75 + 64) = v255[0];
      *(_DWORD *)(v75 + 104) = *(_DWORD *)(v10 + 21672);
      v77 = *(float *)(v10 + 21672) * 10000.0;
      *(_DWORD *)(v75 + 140) = 0;
      *(_DWORD *)(v75 + 132) = 0;
      *(_DWORD *)(v75 + 152) = -1;
      *(float *)(v75 + 108) = v77;
      if ( a6 )
        v13 = (_DWORD *)a6[17];
      *(_DWORD *)(v75 + 240) = v13;
      *a9 = v75;
      goto LABEL_253;
    }
    if ( v206 )
    {
      v14 = 43;
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v206 + 20))(v206, 1);
      goto LABEL_233;
    }
    goto LABEL_596;
  }
  if ( (v16 & 0x80) != 0 )
  {
    if ( (v16 & 0x10000) != 0 )
      v51 = *a9;
    v251 = 0;
    v252 = 0;
    v248 = 0;
    if ( (v16 & 0x10000) != 0 )
    {
      v205 = v51;
LABEL_174:
      if ( !*(_DWORD *)(v205 + 32) && (v16 & 0x8000000) == 0 )
      {
        v162 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 256, "../src/fmod_systemi.cpp", 2700, 0);
        *(_DWORD *)(v205 + 32) = v162;
        if ( !v162 )
          goto LABEL_534;
      }
      *(_DWORD *)(v205 + 132) = v224;
      v225 = v16 & 0xFFFFFDFF;
      *(_DWORD *)(v205 + 140) = v219;
      v53 = v255[0];
      *(_DWORD *)(v205 + 248) = v10;
      *(_DWORD *)(v205 + 64) = v53;
      if ( (*(_DWORD *)(v255[0] + 220) & 0x20) != 0 )
      {
        v54 = v248;
        goto LABEL_178;
      }
      sub_21194(*(_DWORD *)(v255[0] + 224), (int *)&v252, v220, v241[64]);
      if ( !a6 || (v137 = a6[6]) == 0 )
        v137 = *(_DWORD *)(v10 + 22032) * v222 / 0x3E8u;
      v138 = v252;
      if ( !v252 || (v16 & 0x400) != 0 )
      {
        v138 = v137;
        v252 = v137;
      }
      if ( v138 <= 0xFF && (v16 & 0x400) == 0 )
      {
        if ( !v138 )
          v138 = 1;
        v138 *= (v138 + 255) / v138;
        v252 = v138;
      }
      v139 = v138 * (v137 / v138);
      if ( v138 >= v139 )
        v139 = 2 * v138;
      if ( ((v219 == 0) & ((v16 ^ 0x400) >> 10)) == 0 || (v140 = v241[68], v139 < v241[68]) || (v16 & 0x40) == 0 )
        v140 = v139;
      v225 = v16 & 0xEFFFFDF8 | 2;
      memcpy(v240, v241, sizeof(v240));
      if ( a6 )
      {
        v141 = a6[25];
        if ( v141 )
        {
          switch ( v141 )
          {
            case 1:
              v240[73] = 0x10000000;
              break;
            case 2:
              v240[73] = 0x20000000;
              break;
            case 3:
              v240[73] = 0x40000000;
              break;
          }
        }
      }
      v240[71] = v140 - 1;
      v240[70] = 0;
      v240[68] = v140;
      v240[65] = v220;
      v71 = sub_41218(v10, v225, v240, (int *)&v248);
      if ( v71 )
        goto LABEL_410;
      if ( a6 )
      {
        v248[78] = *((float *)a6 + 11);
        v248[79] = *((float *)a6 + 12);
        v142 = v248;
        v143 = a6[17];
      }
      else
      {
        v248[78] = 0.0;
        v143 = 0;
        v248[79] = 0.0;
        v142 = v248;
      }
      *((_DWORD *)v142 + 60) = v143;
      *((_DWORD *)v142 + 80) = v205;
      v248[16] = *(float *)v255;
      v54 = v248;
      if ( *((_DWORD *)v248 + 42) )
      {
        v144 = 0;
        while ( 1 )
        {
          v145 = &v54[v144];
          v103 = v144++ < *((_DWORD *)v54 + 42);
          if ( !v103 )
            break;
          *(_DWORD *)(*((_DWORD *)v145 + 43) + 64) = v255[0];
        }
      }
LABEL_178:
      *(_DWORD *)(v205 + 344) = v54;
      *(_DWORD *)(v205 + 152) = 0;
      *(_DWORD *)(v205 + 40) = v241[68];
      *(_DWORD *)(v205 + 44) = v241[67];
      v55 = v241[66];
      v56 = (float)v241[66];
      *(_DWORD *)(v205 + 28) = v225 & 0xFFFDFF7D | 0x20080;
      *(float *)(v205 + 76) = v56;
      v57 = v241[64];
      v58 = v220;
      *(_DWORD *)(v205 + 248) = v10;
      *(_DWORD *)(v205 + 24) = v57;
      if ( !a6 )
        v57 = 0;
      *(_DWORD *)(v205 + 68) = v220;
      if ( a6 )
        v57 = a6[11];
      else
        v55 = v205;
      if ( a6 )
        *(_DWORD *)(v205 + 312) = v57;
      else
        *(_DWORD *)(v55 + 312) = 0;
      if ( a6 )
        v57 = a6[12];
      *(_DWORD *)(v205 + 316) = v57;
      *(_DWORD *)(v205 + 320) = v205;
      *(_DWORD *)(v205 + 352) = v252;
      v59 = *(_DWORD *)(v255[0] + 68);
      *(_DWORD *)(v205 + 20) = v59;
      *(_DWORD *)(v205 + 104) = *(_DWORD *)(v10 + 21672);
      if ( !a6 )
        v59 = 0;
      *(float *)(v205 + 108) = *(float *)(v10 + 21672) * 10000.0;
      if ( a6 )
        v59 = a6[17];
      v60 = *(_DWORD *)(v205 + 32);
      *(_DWORD *)(v205 + 240) = v59;
      if ( v60 )
        sub_AA1A8(v60, v241);
      if ( v248 )
      {
        if ( a6 && (v62 = a6[25]) != 0 )
        {
          switch ( v62 )
          {
            case 1:
              v248[22] = 2.5244e-29;
              break;
            case 2:
              v248[22] = 1.0842e-19;
              break;
            case 3:
              v248[22] = 2.0;
              break;
          }
        }
        else
        {
          v248[22] = *(float *)&v241[73];
        }
        v63 = *(_DWORD *)(v205 + 28) & 0xFFFFFF87;
        *(_DWORD *)(v205 + 28) = v63;
        v61 = (_DWORD)v248[7] & 0x78 | v63;
        *(_DWORD *)(v205 + 28) = v61;
      }
      else
      {
        v58 = v205;
        v61 = *(_DWORD *)(v205 + 28);
      }
      v64 = v16 | v241[72];
      if ( ((v16 | v241[72]) & 1) != 0 )
      {
        *(_DWORD *)(v205 + 28) = v61 | 1;
      }
      else
      {
        v65 = (v64 & 2) == 0;
        v66 = (v64 & 2) != 0 ? v61 | 2 : v61 | 1;
        if ( (v64 & 2) != 0 )
          v58 = v205;
        else
          v64 = v205;
        if ( v65 )
          *(_DWORD *)(v64 + 28) = v66;
        else
          *(_DWORD *)(v58 + 28) = v66;
      }
      (*(void (__fastcall **)(int, int, int, int, int))(*(_DWORD *)v205 + 172))(v205, v241[70], 2, v241[71], 2);
      if ( !*(_DWORD *)(v205 + 292)
        && (v71 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v205 + 124))(v205, *(_DWORD *)(v10 + 22260))) != 0 )
      {
LABEL_410:
        v50 = 0;
        v19 = 0;
      }
      else
      {
        v67 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 196, "../src/fmod_systemi.cpp", 2899, 0);
        sub_1FA8C(v67);
        *(_DWORD *)(v205 + 340) = v67;
        if ( !v67 )
          goto LABEL_611;
        v67[2] = v10;
        sub_ADB98(*(_DWORD *)(v10 + 23556));
        v68 = *(_DWORD *)(v10 + 23240);
        *(_DWORD *)(v205 + 336) = v205;
        *(_DWORD *)(v205 + 332) = v68;
        *(_DWORD *)(v205 + 328) = v10 + 23236;
        *(_DWORD *)(v10 + 23240) = v205 + 328;
        v69 = *(_DWORD *)(v10 + 23556);
        **(_DWORD **)(v205 + 332) = v205 + 328;
        sub_ADB74(v69);
        if ( v219 <= 0 || (v16 & 0x400) != 0 )
        {
          v70 = *(int (__fastcall **)(int, _DWORD, int))(v255[0] + 112);
          if ( !v70 || (v71 = v70(v255[0] + 28, 0, v205)) == 0 )
          {
LABEL_222:
            if ( a6 )
            {
              switch ( a6[28] )
              {
                case 0:
                case 2:
                  goto LABEL_494;
                case 1:
                  v153 = *(float *)(v205 + 76) * 0.001;
                  v154 = a6[27];
                  a6[28] = 2;
                  a6[27] = (unsigned int)(float)(v153 * (float)v154);
                  goto LABEL_494;
                case 4:
                  sub_21194(a6[27], a6 + 27, *(_DWORD *)(v205 + 68), *(_DWORD *)(v205 + 24));
                  a6[28] = 2;
LABEL_494:
                  v155 = a6[7];
                  if ( !v155 || !*(_DWORD *)(v205 + 132) )
                  {
                    *(_DWORD *)(v205 + 360) = a6[27];
                    v128 = a6[27];
                    goto LABEL_409;
                  }
                  if ( v155 < 0 || v155 >= *(_DWORD *)(v205 + 140) )
                  {
LABEL_535:
                    v50 = 0;
                    v71 = 37;
                    v19 = 0;
                    goto LABEL_411;
                  }
                  *(_DWORD *)(v205 + 152) = v155;
                  *(_DWORD *)(*(_DWORD *)(v205 + 340) + 80) = a6[7];
                  v156 = *(_DWORD **)(*(_DWORD *)(v205 + 132) + 4 * *(_DWORD *)(v205 + 152));
                  if ( !v156 )
                    goto LABEL_502;
                  v157 = v156[34];
                  v158 = v156[85];
                  v156[38] = a6[7];
                  *(_DWORD *)(v158 + 80) = a6[7];
                  if ( !v157 || (v71 = sub_369CC((int)v156, a6[7], 0)) == 0 )
                  {
                    *(_DWORD *)(v205 + 360) = a6[27];
                    v71 = sub_34880(v156, a6[27], 2u);
                    if ( !v71 )
                      goto LABEL_502;
                  }
                  goto LABEL_410;
                default:
                  goto LABEL_535;
              }
            }
            *(_DWORD *)(v205 + 360) = 0;
            v128 = 0;
LABEL_409:
            v71 = sub_34880((_DWORD *)v205, v128, 2u);
            if ( !v71 )
            {
LABEL_502:
              if ( (v16 & 0x2000) != 0
                || (*(_DWORD *)(v255[0] + 220) & 0x20) != 0
                || (v71 = sub_3534C((_DWORD *)v205)) == 0 )
              {
                if ( (v16 & 0x400) != 0 )
                  goto LABEL_523;
                if ( (*(_DWORD *)(v255[0] + 220) & 0x20) != 0 )
                  goto LABEL_523;
                v159 = *(_DWORD *)(v255[0] + 68);
                if ( v159 == 9 || v159 == 20 || v159 == 16 || v159 == 11 || v159 == 10 )
                  goto LABEL_523;
                v249 = *(_DWORD *)(v255[0] + 220) & 0x20;
                if ( a5 == 8 )
                {
                  v249 = a4;
                }
                else
                {
                  v247 = a4;
                  if ( a5 == 1 )
                  {
                    v247 = (unsigned int)*(float *)(v205 + 76) * a4 / 0x3E8;
                  }
                  else if ( a5 == 4 )
                  {
                    sub_21194(a4, (int *)&v247, *(_DWORD *)(v205 + 68), *(_DWORD *)(v205 + 24));
                  }
                  if ( *(_DWORD *)(v205 + 40) == -1 || v210[5] == -1 )
                  {
                    sub_42244(v247, &v249, *(_DWORD *)(v205 + 68), *(_DWORD *)(v205 + 24));
                  }
                  else
                  {
                    v160 = *(_DWORD *)(v205 + 44) ? *(_DWORD *)(v205 + 44) : v210[5];
                    v249 = (unsigned int)(float)((float)((float)v160 / (float)*(unsigned int *)(v205 + 40)) * (float)v247);
                  }
                }
                v71 = sub_A611C(v210, v249, v212);
                if ( !v71 )
                {
LABEL_523:
                  *a9 = v205;
                  v50 = 0;
                  v251 = 0;
                  v19 = 0;
                  sub_3A804(&v251);
                  goto LABEL_253;
                }
              }
            }
          }
          goto LABEL_410;
        }
        v169 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 368, "../src/fmod_systemi.cpp", 2920, 0);
        sub_34B14((_DWORD *)v169);
        if ( v169 )
        {
          v250 = v169;
          if ( v219 != 1 )
            v170 = v205;
          *(_DWORD *)(v169 + 248) = v10;
          if ( v219 != 1 )
            *(_DWORD *)(v170 + 136) = v169;
          v171 = *(_DWORD *)(v205 + 28);
          v172 = *(_DWORD *)(v205 + 272);
          v173 = *(_DWORD *)(v205 + 20);
          v174 = *(_DWORD *)(v205 + 340);
          *(_DWORD *)(v169 + 344) = v248;
          v175 = v255[0];
          *(_DWORD *)(v169 + 28) = v171;
          *(_DWORD *)(v169 + 20) = v173;
          *(_DWORD *)(v169 + 64) = v175;
          *(_DWORD *)(v169 + 340) = v174;
          *(_DWORD *)(v169 + 152) = 0;
          *(_DWORD *)(v169 + 272) = v172;
          *(_DWORD *)(v169 + 104) = *(_DWORD *)(v10 + 21672);
          *(float *)(v169 + 108) = *(float *)(v10 + 21672) * 10000.0;
          v176 = v252;
          if ( v219 != 1 )
            *(_DWORD *)(v169 + 136) = v169;
          *(_DWORD *)(v169 + 352) = v176;
          *(_DWORD *)(v169 + 148) = v205;
          if ( (v16 & 0x8000000) != 0
            || (v182 = sub_A8DE8(
                         *(_DWORD *)&byte_4[(_DWORD)_data_start],
                         256,
                         "../src/fmod_systemi.cpp",
                         2951,
                         v16 & 0x8000000),
                (*(_DWORD *)(v169 + 32) = v182) != 0) )
          {
            if ( *(_DWORD *)(v169 + 292)
              || (v180 = (*(int (__fastcall **)(int, _DWORD))(*(_DWORD *)v169 + 124))(v169, *(_DWORD *)(v10 + 22260))) == 0 )
            {
              v177 = 0;
              while ( 1 )
              {
                v181 = v255[0];
                *v224++ = v169;
                if ( *(_DWORD *)(v181 + 28) > v177 )
                {
                  v180 = (*(int (__fastcall **)(int, int, _DWORD *))(v181 + 116))(v181 + 28, v177, v230);
                  if ( v180 )
                    break;
                  if ( *(_DWORD *)(v169 + 32) )
                    sub_AA1A8(*(_DWORD *)(v169 + 32), v230);
                  *(_DWORD *)(v169 + 152) = v177;
                  v178 = *(_DWORD *)v169;
                  *(_DWORD *)(v169 + 24) = v231;
                  *(_DWORD *)(v169 + 68) = v232;
                  *(float *)(v169 + 76) = (float)v233;
                  *(_DWORD *)(v169 + 88) = v239;
                  *(_DWORD *)(v169 + 48) = v236;
                  *(_DWORD *)(v169 + 52) = v237 + 1 - v236;
                  *(_DWORD *)(v169 + 40) = v235;
                  *(_DWORD *)(v169 + 44) = v234;
                  (*(void (__fastcall **)(int, int))(v178 + 172))(v169, v236);
                  v179 = *(int (__fastcall **)(int, int, int))(v255[0] + 112);
                  if ( v179 )
                  {
                    v180 = v179(v255[0] + 28, v177, v169);
                    if ( v180 )
                      break;
                  }
                }
                ++v177;
                ++*(_DWORD *)(v205 + 144);
                if ( v177 == v219 )
                {
                  if ( *(_DWORD *)(v255[0] + 28) && *(_DWORD *)(v169 + 136) )
                    sub_369CC(v169, 0, 0);
                  if ( *(_DWORD *)(v205 + 20) == 4 && (v16 & 0x8000000) == 0 && (!a6 || !a6[7]) )
                    (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v205 + 84))(v205, 0, v219);
                  v250 = 0;
                  sub_3A804(&v250);
                  goto LABEL_222;
                }
              }
            }
          }
          else
          {
            v180 = 43;
          }
          v50 = 0;
          v202 = v180;
          v19 = 0;
          sub_3A804(&v250);
          v71 = v202;
        }
        else
        {
LABEL_611:
          v50 = 0;
          v71 = 43;
          v19 = 0;
        }
      }
    }
    else
    {
      v205 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 368, "../src/fmod_systemi.cpp", 2690, v16 & 0x10000);
      sub_34B14((_DWORD *)v205);
      if ( v205 )
      {
        v251 = v205;
        goto LABEL_174;
      }
LABEL_534:
      v71 = 43;
    }
LABEL_411:
    v14 = v71;
    sub_3A804(&v251);
    goto LABEL_233;
  }
  v248 = 0;
  if ( v219 <= 0 )
  {
    v221 = v16 & 0x80;
    v208 = v221;
    goto LABEL_283;
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v221 = v16 & 0x80;
    v208 = *a9;
    goto LABEL_266;
  }
  v221 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 344, "../src/fmod_systemi.cpp", 3220, v16 & 0x10000);
  sub_33254(v221);
  if ( !v221 )
  {
LABEL_596:
    v14 = 43;
    goto LABEL_233;
  }
  v208 = v221;
LABEL_266:
  if ( !*(_DWORD *)(v208 + 32) && (v16 & 0x8000000) == 0 )
  {
    v184 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 256, "../src/fmod_systemi.cpp", 3230, 0);
    v52 = v208;
    *(_DWORD *)(v208 + 32) = v184;
    if ( !v184 )
    {
      v216 = 43;
      goto LABEL_369;
    }
  }
  *(_DWORD *)(v208 + 248) = v10;
  if ( a6 )
    v82 = a6[11];
  else
    v82 = 0;
  if ( a6 )
    v50 = (float *)v208;
  else
    v52 = v208;
  if ( a6 )
    *((_DWORD *)v50 + 78) = v82;
  else
    *(_DWORD *)(v52 + 312) = 0;
  v83 = (_DWORD *)(v10 + 21672);
  if ( a6 )
    v82 = a6[12];
  *(_DWORD *)(v208 + 316) = v82;
  *(_DWORD *)(v208 + 320) = v208;
  *(_DWORD *)(v208 + 20) = *(_DWORD *)(v255[0] + 68);
  *(_DWORD *)(v208 + 64) = v255[0];
  *(_DWORD *)(v208 + 104) = *v83;
  v84 = *(float *)v83 * 10000.0;
  v85 = -1;
  *(_DWORD *)(v208 + 152) = -1;
  if ( !a6 )
    v85 = 0;
  *(_DWORD *)(v208 + 132) = v224;
  *(_DWORD *)(v208 + 140) = v219;
  *(float *)(v208 + 108) = v84;
  if ( a6 )
    v85 = a6[17];
  *(_DWORD *)(v208 + 240) = v85;
  v50 = 0;
  *(_DWORD *)(v208 + 28) = v16;
  v19 = 0;
  *(float *)(v208 + 76) = (float)v241[66];
LABEL_283:
  v86 = v10;
  v87 = v50;
  v88 = 0;
  v226 = a2;
  v89 = v16;
  v90 = 0;
  v223 = 0;
  v91 = (float *)v230;
  v227 = v16 & 0x200;
  v209 = v19;
  while ( 1 )
  {
    v92 = v219;
    if ( !v219 )
      v92 = 1;
    if ( v90 >= v92 )
      break;
    if ( v219 )
      v91 = (float *)v229;
    else
      v92 = 1;
    if ( v219 )
      v92 = *(_DWORD *)(*((_DWORD *)v91 + 261) + 28);
    if ( v92 <= v90 )
      break;
    v88 = (*(int (__fastcall **)(int, int, _DWORD *))(v255[0] + 116))(v255[0] + 28, v90, v230);
    if ( v88 )
      goto LABEL_368;
    if ( !v219 && (v89 & 0x10000) != 0 )
    {
      v94 = (int)a6;
      if ( a6 )
        v94 = 1;
      v95 = 0;
      v248 = (float *)*a9;
LABEL_307:
      if ( v94 )
      {
LABEL_308:
        v96 = a6[25];
        if ( v96 )
        {
          switch ( v96 )
          {
            case 1:
              v239 = 0x10000000;
              break;
            case 2:
              v239 = 0x20000000;
              break;
            case 3:
              v239 = 0x40000000;
              break;
          }
        }
      }
      if ( v227 )
      {
        v97 = v231 == 11;
        if ( v231 != 11 )
          v97 = v231 == 7;
        if ( !v97 && v231 != 10 && v231 != 15 && v231 != 12 )
        {
          v217 = v89 & 0xFFFFFDFF;
          if ( v208 )
            *(_DWORD *)(v208 + 28) &= ~0x200u;
          goto LABEL_364;
        }
        v217 = v89;
        v223 = 1;
      }
      else
      {
        v217 = v89;
LABEL_364:
        if ( !v223 && (v89 & 0x10000000) != 0 )
        {
          v115 = *(int (__fastcall **)(int))(v255[0] + 160);
          if ( !v115 )
          {
            v50 = v87;
            v19 = v209;
            v216 = 44;
            goto LABEL_369;
          }
          v88 = v115(v255[0] + 28);
          if ( v88 )
          {
LABEL_368:
            v19 = v209;
            v216 = v88;
            v50 = v87;
            goto LABEL_369;
          }
        }
      }
      v88 = sub_41218(v86, v217, v230, (int *)&v248);
      if ( v88 )
        goto LABEL_368;
      *((_DWORD *)v248 + 38) = v90;
      *((_DWORD *)v248 + 37) = v208;
      v248[5] = *(float *)(v255[0] + 68);
      v248[16] = *(float *)v255;
      v248[26] = *(float *)(v86 + 21672);
      v248[27] = *(float *)(v86 + 21672) * 10000.0;
      v87 = v248;
      if ( v94 )
        v98 = a6[17];
      else
        v98 = 0;
      v99 = *((_DWORD *)v248 + 42);
      *((_DWORD *)v248 + 60) = v98;
      if ( v99 > 0 )
      {
        v100 = 0;
        do
        {
          v101 = &v87[v100++];
          v102 = *((_DWORD *)v101 + 43);
          v103 = *((_DWORD *)v87 + 42) <= v100;
          v104 = *((_DWORD *)v87 + 38);
          *(_DWORD *)(v102 + 64) = v255[0];
          *(_DWORD *)(v102 + 152) = v104;
        }
        while ( !v103 );
      }
      v105 = *((_DWORD *)v87 + 73);
      if ( !v105 )
      {
        v88 = (*(int (__fastcall **)(float *, _DWORD))(*(_DWORD *)v87 + 124))(v87, *(_DWORD *)(v86 + 22260));
        if ( v88 )
          goto LABEL_399;
      }
      if ( !(v90 | v219) )
      {
        v106 = v94 == 0;
        if ( v94 )
          v105 = a6[11];
        v87 = v248;
        if ( v94 )
          v94 = a6[12];
        else
          v248[78] = 0.0;
        if ( !v106 )
          *((_DWORD *)v87 + 78) = v105;
        *((_DWORD *)v87 + 79) = v94;
        *((_DWORD *)v87 + 80) = v87;
      }
      v107 = (_DWORD *)v255[0];
      v108 = *(int (__fastcall **)(int, int, float *))(v255[0] + 112);
      if ( v108 )
      {
        v88 = v108(v255[0] + 28, v90, v248);
        if ( v88 )
          goto LABEL_399;
        v107 = (_DWORD *)v255[0];
      }
      v88 = sub_3B508(v107);
      if ( v88 )
      {
LABEL_399:
        v19 = v209;
        v216 = v88;
        goto LABEL_400;
      }
      v109 = ((unsigned __int16)v217 | (unsigned __int16)v238) & 0x200;
      if ( (((unsigned __int16)v217 | (unsigned __int16)v238) & 0x200) != 0 )
      {
        v110 = sub_9F3F4(v255[0], v90, 0, 8);
        if ( v110 )
        {
          v19 = v209;
          v50 = 0;
          v216 = v110;
          goto LABEL_369;
        }
      }
      else
      {
        v127 = sub_9F3F4(v255[0], v90, 0, 2);
        if ( v127 )
        {
          v19 = v209;
          v50 = (float *)v109;
          v216 = v127;
          goto LABEL_369;
        }
      }
      v111 = (void (*)(void))*((_DWORD *)v248 + 79);
      if ( v111 )
      {
        if ( v95 )
          (*(void (__fastcall **)(int, int, _DWORD, int))(v208 + 316))(v208, v90, 0, 2);
        else
          v111();
      }
      if ( (v217 & 0x10000000) != 0 )
      {
        if ( !*(_BYTE *)(v255[0] + 276) )
        {
          v87 = v248;
          if ( *((_DWORD *)v248 + 42) )
          {
            v19 = v209;
            v50 = (float *)*(unsigned __int8 *)(v255[0] + 276);
            v126 = 25;
LABEL_403:
            v216 = v126;
            goto LABEL_369;
          }
          goto LABEL_352;
        }
        v87 = v248;
        v112 = *((_DWORD *)v248 + 42);
        if ( v112 )
        {
          v129 = *((_DWORD *)v248 + 10);
          v130 = 0;
          v247 = 0;
          sub_42244(v129 / v112, &v247, *((_DWORD *)v248 + 17), *((_DWORD *)v248 + 6));
          while ( 1 )
          {
            v91 = &v248[v130];
            if ( v130 >= *((_DWORD *)v248 + 42) )
              break;
            v131 = *(_DWORD *)(*(_DWORD *)(v255[0] + 272) + 360) + v247 * v130++;
            v132 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v91 + 43) + 220))(
                     *((_DWORD *)v91 + 43),
                     v226 + v131);
            v126 = v132;
            if ( v132 )
            {
              v50 = (float *)v208;
              v19 = v209;
              if ( v208 || v255[0] )
              {
                v216 = v132;
                v50 = 0;
                (*(void (__fastcall **)(float *, int))(*(_DWORD *)v248 + 20))(v248, 1);
                goto LABEL_369;
              }
              goto LABEL_403;
            }
          }
        }
        else
        {
LABEL_352:
          v113 = (*(int (__fastcall **)(float *, int))(*(_DWORD *)v87 + 220))(
                   v87,
                   v226 + *(_DWORD *)(*(_DWORD *)(v255[0] + 272) + 360));
          v88 = v113;
          if ( v113 )
          {
            v216 = v113;
            v19 = v209;
            if ( v208 || v255[0] )
              goto LABEL_579;
            v50 = 0;
LABEL_369:
            if ( v221 )
            {
              v14 = v216;
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v221 + 20))(v221, 1);
              goto LABEL_233;
            }
LABEL_260:
            v14 = v216;
            goto LABEL_233;
          }
        }
      }
      else
      {
        v91 = (float *)v217;
        if ( (v217 & 0x2000) == 0 )
        {
          if ( ((v217 | v238) & 0x200) != 0 )
          {
            v119 = v234;
            v120 = *(_DWORD *)(v255[0] + 68);
            v121 = v120 == 21;
            if ( v120 != 21 )
              v121 = v120 == 7;
            if ( !v121 )
              v119 = v234 - *(_DWORD *)(v255[0] + 204);
          }
          else
          {
            v119 = v235;
          }
          v122 = sub_39884(v248, 0, v119, (int *)&v247);
          v123 = v122 == 22;
          if ( v122 != 22 )
            v123 = v122 == 0;
          if ( !v123 )
          {
            v216 = v122;
            v19 = v209;
            if ( ((_DWORD)v248[7] & 0x10000) != 0 )
            {
LABEL_400:
              v50 = 0;
              goto LABEL_369;
            }
            if ( !v208 && !v255[0] )
            {
              v50 = 0;
              goto LABEL_369;
            }
LABEL_579:
            v50 = 0;
            (*(void (__fastcall **)(float *, int))(*(_DWORD *)v248 + 20))(v248, 1);
            goto LABEL_369;
          }
          if ( v119 != v247 && *((_DWORD *)v248 + 13) == *((_DWORD *)v248 + 10) )
            *((_DWORD *)v248 + 13) = v247;
          v124 = sub_366E8((int)v248, 0);
          v125 = v124 == 22;
          if ( v124 != 22 )
            v125 = v124 == 0;
          v88 = v124;
          if ( !v125 )
            goto LABEL_399;
        }
      }
      v114 = v95 == 0;
      if ( v95 )
        v95 = (int)v229;
      else
        v87 = 0;
      if ( !v114 )
      {
        v87 = 0;
        v224[v90] = *(_DWORD *)(v95 + 1016);
        ++*(_DWORD *)(v208 + 144);
      }
LABEL_358:
      ++v90;
      continue;
    }
    v94 = (int)a6;
    if ( a6 )
      v94 = 1;
    v95 = v219 > 0;
    v248 = 0;
    if ( (v95 & v94) == 0 )
      goto LABEL_307;
    v91 = (float *)a6[9];
    if ( !v91 )
      goto LABEL_404;
    v116 = a6[10];
    if ( v116 <= 0 )
      goto LABEL_358;
    if ( *(_DWORD *)v91 == v90 )
    {
LABEL_404:
      v95 = 1;
      v94 = 1;
      goto LABEL_308;
    }
    v117 = 0;
    while ( ++v117 != v116 )
    {
      v118 = *((_DWORD *)v91++ + 1);
      if ( v118 == v90 )
        goto LABEL_404;
    }
    ++v90;
  }
  v16 = v89;
  v216 = v88;
  v17 = (v89 & 0x2000) == 0;
  v50 = v87;
  v19 = v209;
  v10 = v86;
  a2 = v226;
  v9 = a9;
  if ( !v17 )
    goto LABEL_589;
  v93 = *(_DWORD *)(v255[0] + 68) != 5;
  if ( v219 <= 0 )
    v93 = 1;
  if ( !v93 && a6 && a6[9] )
    goto LABEL_294;
  if ( a7 )
    *a7 = 0;
  sub_A5D24(v210);
  sub_A87E0(_data_start[1], v210, "../src/fmod_systemi.cpp", 3548);
  *(_DWORD *)(v255[0] + 272) = 0;
LABEL_589:
  if ( v219 > 0 )
  {
LABEL_294:
    *a9 = v208;
    goto LABEL_253;
  }
  *a9 = v248;
  if ( v221 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v221 + 20))(v221, 1);
LABEL_253:
  v78 = (_DWORD *)*v9;
  if ( a8 )
  {
    sub_ADB98(dword_1051B4);
    v79 = *(_DWORD *)(v10 + 36);
    v78[1] = v79;
    v78[2] = v10 + 36;
    *(_DWORD *)(v79 + 4) = v78 + 1;
    v80 = dword_1051B4;
    *(_DWORD *)v78[2] = v78 + 1;
    sub_ADB74(v80);
  }
  v81 = v216 == 22;
  if ( v216 != 22 )
    v81 = v216 == 0;
  if ( !v81 )
  {
    if ( (v16 & 0x10000) == 0 )
    {
      *v9 = 0;
      v14 = v216;
      goto LABEL_233;
    }
    goto LABEL_260;
  }
  v72 = (_WORD *)v78[8];
  if ( v72 && ((v73 = v16 & 0x1000000, (v16 & 0x1000000) != 0) && !*v72 || !*(_BYTE *)v72) )
  {
    v74 = *(_DWORD **)(v255[0] + 268);
    if ( !v74
      || sub_2AF1C(v74, (int)"TIT2", 0, &v242)
      && sub_2AF1C(*(_DWORD **)(v255[0] + 268), (int)"TT2", 0, &v242)
      && sub_2AF1C(*(_DWORD **)(v255[0] + 268), (int)"TITLE", 0, &v242) )
    {
      v146 = (v16 & 0x10000800) == 0;
      if ( !a2 )
        v146 = 0;
      if ( !v146 )
        goto LABEL_478;
      if ( v73 )
      {
        v147 = sub_AA670(a2);
        v148 = (__int16 *)(a2 + 2 * v147);
        while ( 1 )
        {
          if ( v147 < 0 )
          {
            v152 = 0;
            goto LABEL_529;
          }
          v150 = *v148--;
          v149 = v150;
          v151 = v150 == 92;
          if ( v150 != 92 )
            v151 = v149 == 47;
          if ( v151 )
            break;
          --v147;
        }
        v152 = v147 + 1;
LABEL_529:
        v161 = v78[8];
        v14 = 0;
        sub_AA69C(v161, a2 + 2 * v152, 128);
      }
      else
      {
        v163 = sub_AA180(a2);
        v164 = (unsigned __int8 *)(a2 + v163);
        while ( 1 )
        {
          if ( v163 < 0 )
          {
            v168 = 0;
            goto LABEL_613;
          }
          v166 = *v164--;
          v165 = v166;
          v167 = v166 == 92;
          if ( v166 != 92 )
            v167 = v165 == 47;
          if ( v167 )
            break;
          --v163;
        }
        v168 = v163 + 1;
LABEL_613:
        v196 = v78[8];
        v14 = 0;
        sub_AA1C4(v196, a2 + v168, 256);
      }
    }
    else
    {
      if ( v73 )
      {
        if ( v243 == 4 )
        {
          sub_AA69C(v78[8], v245 + 2, 128);
        }
        else
        {
          sub_AA1C4(v78[8], v245, 128);
          sub_AA77C(v78[8], 256);
        }
      }
      else if ( v243 == 4 )
      {
        sub_AA69C(v78[8], v245 + 2, 128);
        sub_AA740(v78[8]);
      }
      else
      {
        sub_AA1C4(v78[8], v245, 256);
      }
      v14 = 0;
      sub_2B43C(*(_DWORD **)(v255[0] + 268), v242, v244, v245, v246, v243, 1);
    }
  }
  else
  {
LABEL_478:
    v14 = 0;
  }
LABEL_233:
  if ( v50 )
    (**(void (__fastcall ***)(float *))v50)(v50);
  if ( v19 )
    sub_A87E0(_data_start[1], v19, "../src/fmod_autocleanup.h", 183);
  return v14;
}
