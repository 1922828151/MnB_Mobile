/*
 * func-name: _ZN4Game14build_map_meshEv
 * func-address: 0x30e76c
 * export-type: decompile
 * callers: 0x30daa4
 * callees: 0x50dac, 0x50ec0, 0x5113c, 0x512bc, 0x516b8, 0x5173c, 0x51be0, 0x51cac, 0xab2b4, 0xac458, 0xacb9c, 0xacce0, 0xdd3c4, 0xf16b8, 0xf17c4, 0x104668, 0x10d82c, 0x1e83ec, 0x1f6840, 0x1f7274, 0x1f7350, 0x200d6c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20ea94, 0x2131cc, 0x2133ac, 0x311510, 0x311774, 0x352714, 0x352b90, 0x352dec, 0x352e0c, 0x3890b0, 0x3a1134
 */

int __fastcall Game::build_map_mesh(Game *this)
{
  float *v2; // r0
  float v3; // s16
  float v4; // s20
  float v5; // s22
  float v6; // s18
  float v7; // s24
  float v8; // r0
  float v9; // s18
  float v10; // s4
  float v11; // s0
  float v12; // s2
  _DWORD *v13; // r8
  int *v14; // r1
  int v15; // r3
  int v16; // r7
  float *v17; // r1
  unsigned int v18; // r7
  float v19; // s30
  unsigned int v20; // r1
  int v21; // r2
  float *v22; // r3
  float v23; // s6
  int *v24; // r7
  __int64 v25; // r0
  void *v26; // r9
  __int64 v27; // r0
  _DWORD *v28; // r6
  __int64 v29; // r0
  _DWORD *v30; // r0
  _DWORD *v31; // r3
  _DWORD *v32; // r7
  unsigned int v33; // r0
  unsigned int v34; // lr
  int v35; // r2
  int v36; // r3
  int v37; // r5
  int v38; // r7
  int v39; // r1
  int *v40; // r3
  int v41; // r6
  int v42; // r7
  int v43; // r5
  int v44; // r1
  int *v45; // r3
  int v46; // r6
  int v47; // r9
  float v48; // s2
  unsigned int v49; // r7
  float v50; // s0
  int v51; // r0
  float v52; // s6
  _DWORD *v53; // r2
  float v54; // s4
  float *v55; // r3
  float v56; // s8
  int v57; // r3
  int v58; // r0
  unsigned int v59; // r4
  int v60; // r7
  int v61; // r6
  int v62; // r5
  float *v63; // r1
  float *v64; // r0
  float v65; // s0
  float *v66; // r1
  float *v67; // r0
  float v68; // s4
  float v69; // s0
  int v70; // r0
  int v71; // r1
  int v72; // r4
  int v73; // r4
  char *v74; // r0
  int v75; // r4
  char *v76; // r0
  int v77; // r4
  char *v78; // r0
  float v79; // s16
  float v80; // s20
  float v81; // s22
  float v82; // r0
  float v83; // r1
  float v84; // s22
  float v85; // r0
  int v86; // s0
  int v87; // r4
  int v88; // r1
  int *v89; // r2
  int v90; // r0
  int *v91; // r6
  int v92; // r8
  int v93; // r0
  void (__fastcall *v94)(int, int *, int); // r3
  void *v95; // r0
  void *v96; // r6
  void *v97; // r11
  int v98; // r2
  int v99; // r7
  int v100; // r1
  float v101; // s31
  int v102; // r4
  float v103; // s16
  float v104; // s21
  int v105; // r5
  int v106; // r10
  int *v107; // r11
  int v108; // r0
  rglMesh *v109; // r9
  rglEntity *v110; // r0
  unsigned int v111; // r2
  _DWORD *v112; // r1
  _DWORD *v113; // r0
  int v114; // r7
  rglMesh *v115; // r4
  Game **v116; // r2
  Game **v117; // r1
  unsigned int v118; // r5
  float *v119; // r6
  int v120; // r3
  _DWORD *v121; // r9
  float *v122; // r0
  float v123; // s0
  int *v124; // r7
  int v125; // r8
  _DWORD *v126; // r10
  int *v127; // r3
  int v128; // r12
  signed int v129; // r2
  __int64 *v130; // r3
  unsigned int v131; // r2
  int *v132; // r6
  __int64 v133; // d16
  __int64 v134; // d17
  __int64 v135; // d1
  __int64 v136; // d0
  int v137; // r0
  int v138; // r4
  _DWORD *v139; // r7
  int v140; // r0
  float v141; // s0
  int v142; // r0
  int v143; // r1
  bool v144; // zf
  int v145; // r0
  int v146; // r1
  int v147; // r0
  float *v148; // r1
  float v149; // s29
  float v150; // s16
  float v151; // s20
  float v152; // s19
  _DWORD *v153; // r3
  int v154; // r1
  int *v155; // r3
  int v156; // t1
  int *v157; // r9
  int v158; // r0
  _QWORD *v159; // r1
  __int64 v160; // d17
  rglManifold *v161; // r0
  int v162; // r11
  int v163; // r1
  bool v164; // zf
  int v165; // r9
  int *v166; // r2
  int v167; // r0
  int v168; // r1
  int v169; // r1
  bool v170; // zf
  float v171; // s16
  float *v172; // r4
  int v173; // r7
  float v174; // s20
  float v175; // s19
  int *v176; // r10
  float *v177; // r6
  float v178; // s29
  float v179; // s24
  float v180; // s26
  float v181; // r0
  float v182; // s6
  float v183; // s4
  float v184; // s2
  float v185; // s6
  float v186; // s4
  float v187; // s0
  float v188; // s0
  float v189; // s2
  float v190; // s4
  float v191; // s0
  float v192; // s4
  int v193; // s0
  __int16 v194; // r0
  float v195; // s20
  float v196; // s16
  float v197; // s16
  float v198; // s20
  float v199; // r0
  float v200; // s4
  float v201; // s2
  float v202; // r5
  float v203; // r7
  float v204; // s0
  float v205; // s2
  float v206; // s4
  float v207; // s0
  float v208; // r5
  float v209; // r7
  float v210; // r5
  float v211; // r7
  float v212; // s16
  float v213; // s20
  float v214; // s19
  float v215; // s0
  float v216; // s4
  int v217; // r5
  float v218; // s4
  int *v219; // r3
  float v220; // r0
  float v221; // s0
  float v222; // s0
  float v223; // s0
  int v224; // r0
  int v225; // r1
  float *v226; // r0
  int *v227; // r8
  int v228; // r7
  unsigned int v229; // r3
  unsigned int v230; // r2
  unsigned int v231; // r1
  unsigned int v232; // r0
  int v233; // r3
  int v234; // r2
  int v235; // r1
  int v236; // r2
  int v237; // r0
  int v238; // r6
  int v239; // r9
  int v240; // r4
  Game *v241; // r0
  int v242; // r2
  unsigned int v243; // r7
  int v244; // r0
  int v245; // r0
  int v246; // r4
  int v247; // r0
  int v248; // r0
  int v249; // r0
  bool v250; // zf
  unsigned int v251; // r1
  float v252; // r7
  float v253; // s24
  float v254; // r0
  unsigned int v255; // r2
  unsigned int v256; // r1
  unsigned int v257; // r12
  float *v258; // r3
  float v259; // s8
  float v260; // s2
  float v261; // s12
  float v262; // s0
  float v263; // s6
  float v264; // s4
  float v265; // s7
  float *v266; // r1
  float v267; // s5
  float v268; // s14
  float v269; // s12
  float v270; // s10
  float v271; // s8
  float *v272; // r0
  float v273; // s0
  float v274; // s2
  float v275; // s4
  int v276; // r1
  int v277; // r3
  int *v278; // r3
  char *v279; // r7
  rglMesh *v280; // r9
  void *v281; // r10
  int v282; // r1
  signed int v283; // r5
  int v284; // r0
  unsigned int v285; // r4
  char *v286; // r6
  int v287; // r2
  char *v288; // r1
  char *v289; // r7
  rglMesh *v290; // r9
  void *v291; // r10
  int v292; // r1
  signed int v293; // r5
  int v294; // r0
  unsigned int v295; // r4
  char *v296; // r6
  char *v297; // r7
  rglMesh *v298; // r9
  void *v299; // r10
  int v300; // r1
  signed int v301; // r5
  int v302; // r0
  unsigned int v303; // r4
  char *v304; // r6
  char *v305; // r7
  rglMesh *v306; // r9
  void *v307; // r10
  int v308; // r1
  signed int v309; // r5
  int v310; // r0
  unsigned int v311; // r4
  char *v312; // r6
  int v313; // r1
  Game *v314; // r7
  int v315; // r0
  int *v316; // r0
  _BYTE *v317; // r11
  char *v318; // r5
  signed int v319; // r7
  int v320; // r0
  int v321; // r1
  unsigned int v322; // r4
  int *v323; // r6
  _DWORD *v324; // r6
  int v325; // r1
  float v327; // [sp+34h] [bp-8FCh]
  int v328; // [sp+38h] [bp-8F8h]
  float v329; // [sp+3Ch] [bp-8F4h]
  int v330; // [sp+40h] [bp-8F0h]
  int v331; // [sp+44h] [bp-8ECh]
  Game *v332; // [sp+48h] [bp-8E8h]
  rglEntity **v333; // [sp+54h] [bp-8DCh]
  float v334; // [sp+58h] [bp-8D8h]
  float v335; // [sp+5Ch] [bp-8D4h]
  float v336; // [sp+60h] [bp-8D0h]
  float v337; // [sp+64h] [bp-8CCh]
  int v338; // [sp+68h] [bp-8C8h]
  unsigned int v339; // [sp+6Ch] [bp-8C4h]
  Game **v340; // [sp+70h] [bp-8C0h]
  Game **v341; // [sp+74h] [bp-8BCh]
  int v342; // [sp+78h] [bp-8B8h]
  _DWORD *v343; // [sp+7Ch] [bp-8B4h]
  float v344; // [sp+84h] [bp-8ACh]
  float v345; // [sp+88h] [bp-8A8h]
  float v346; // [sp+8Ch] [bp-8A4h]
  float v347; // [sp+90h] [bp-8A0h]
  float v348; // [sp+94h] [bp-89Ch]
  float v349; // [sp+98h] [bp-898h]
  int v350; // [sp+9Ch] [bp-894h]
  void *v351; // [sp+A0h] [bp-890h]
  int v352; // [sp+A4h] [bp-88Ch]
  _DWORD *v353; // [sp+A8h] [bp-888h]
  int *v354; // [sp+ACh] [bp-884h]
  int *v355; // [sp+B0h] [bp-880h]
  int v356; // [sp+B4h] [bp-87Ch]
  int v357; // [sp+B8h] [bp-878h]
  int v358; // [sp+BCh] [bp-874h]
  __int16 v359; // [sp+C0h] [bp-870h]
  int v360; // [sp+C4h] [bp-86Ch]
  __int64 *v361; // [sp+C4h] [bp-86Ch]
  int *v362; // [sp+C8h] [bp-868h]
  _DWORD *v363; // [sp+CCh] [bp-864h]
  int v364; // [sp+D0h] [bp-860h]
  _DWORD *v365; // [sp+D4h] [bp-85Ch]
  _DWORD *v366; // [sp+D4h] [bp-85Ch]
  int *v367; // [sp+D8h] [bp-858h]
  int v368; // [sp+D8h] [bp-858h]
  int v369; // [sp+DCh] [bp-854h]
  unsigned int v370; // [sp+DCh] [bp-854h]
  int v371; // [sp+E0h] [bp-850h]
  _BYTE v372[144]; // [sp+E8h] [bp-848h] BYREF
  int v373; // [sp+178h] [bp-7B8h] BYREF
  int v374; // [sp+17Ch] [bp-7B4h] BYREF
  char v375; // [sp+180h] [bp-7B0h] BYREF
  int v376; // [sp+184h] [bp-7ACh]
  int v377; // [sp+188h] [bp-7A8h]
  float v378[4]; // [sp+190h] [bp-7A0h] BYREF
  float v379[4]; // [sp+1A0h] [bp-790h] BYREF
  _BYTE v380[16]; // [sp+1B0h] [bp-780h] BYREF
  char v381[16]; // [sp+1C0h] [bp-770h] BYREF
  char v382[16]; // [sp+1D0h] [bp-760h] BYREF
  char v383[16]; // [sp+1E0h] [bp-750h] BYREF
  int v384; // [sp+1F0h] [bp-740h] BYREF
  __int64 v385; // [sp+1F8h] [bp-738h] BYREF
  int v386; // [sp+20Ch] [bp-724h] BYREF
  int v387[12]; // [sp+210h] [bp-720h] BYREF
  float v388; // [sp+240h] [bp-6F0h]
  float v389; // [sp+244h] [bp-6ECh]
  float v390; // [sp+248h] [bp-6E8h]
  _QWORD v391[2]; // [sp+410h] [bp-520h] BYREF
  int v392; // [sp+420h] [bp-510h] BYREF
  int v393; // [sp+424h] [bp-50Ch]
  int v394; // [sp+428h] [bp-508h]
  int v395; // [sp+42Ch] [bp-504h] BYREF
  _DWORD v396[64]; // [sp+430h] [bp-500h] BYREF
  _DWORD v397[64]; // [sp+530h] [bp-400h] BYREF
  _DWORD v398[64]; // [sp+630h] [bp-300h] BYREF
  _DWORD v399[64]; // [sp+730h] [bp-200h] BYREF
  _DWORD v400[64]; // [sp+830h] [bp-100h] BYREF

  dword_7B8F50 = (int)off_7B8F4C;
  dword_7B8F5C = (int)off_7B8F58;
  dword_7B8F68 = (int)off_7B8F64;
  dword_7B8F74 = (int)off_7B8F70;
  v2 = (float *)*((_DWORD *)this + 20524);
  v3 = v2[17];
  v4 = v2[18];
  v5 = v2[19];
  v6 = flt_451334;
  v7 = flt_451344;
  v8 = sqrtf((float)((float)(v3 * v3) + (float)(v4 * v4)) + (float)(v5 * v5));
  v9 = (float)(v6 * 3.1416) / 180.0;
  v349 = (float)(v7 * 3.1416) / 180.0;
  if ( v8 <= 1.0e-10 )
  {
    v12 = 0.0;
    v11 = 1.0;
    v10 = 0.0;
  }
  else
  {
    v10 = -(float)(v5 * (float)(1.0 / v8));
    v11 = -(float)(v4 * (float)(1.0 / v8));
    v12 = -(float)(v3 * (float)(1.0 / v8));
  }
  v332 = this;
  v13 = off_7B8F44;
  v14 = (int *)*((_DWORD *)off_7B8F44 + 46);
  v348 = *((float *)off_7B8F44 + 23);
  v347 = *((float *)off_7B8F44 + 24);
  v346 = *((float *)off_7B8F44 + 25);
  v15 = *v14;
  v16 = v14[1];
  v17 = (float *)**((_DWORD **)off_7B8F44 + 48);
  v144 = v16 == v15;
  v18 = 954437177 * ((v16 - v15) >> 2);
  v19 = v17[3];
  v345 = v17[1];
  v344 = v17[2];
  if ( !v144 )
  {
    v20 = 0;
    v21 = 16;
    do
    {
      v22 = (float *)(v15 + v21);
      v21 += 36;
      ++v20;
      v23 = (float)((float)(v12 * *v22) + (float)(v11 * v22[1])) + (float)(v10 * v22[2]);
      if ( v23 < 0.0 )
        v23 = 0.0;
      v22[4] = v23;
      if ( rgl_HLSL_mode )
        v22[4] = v23 * v23;
      v13 = off_7B8F44;
      v24 = (int *)*((_DWORD *)off_7B8F44 + 46);
      v15 = *v24;
      v18 = 954437177 * ((v24[1] - *v24) >> 2);
    }
    while ( v20 < v18 );
  }
  v25 = 4LL * v18;
  if ( !is_mul_ok(4u, v18) )
    HIDWORD(v25) = 1;
  if ( HIDWORD(v25) )
    LODWORD(v25) = -1;
  v26 = (void *)operator new[](v25);
  v27 = 4LL * (unsigned int)(954437177 * ((*(_DWORD *)(v13[46] + 4) - *(_DWORD *)v13[46]) >> 2));
  if ( !is_mul_ok(954437177 * ((*(_DWORD *)(v13[46] + 4) - *(_DWORD *)v13[46]) >> 2), 4u) )
    HIDWORD(v27) = 1;
  if ( HIDWORD(v27) )
    LODWORD(v27) = -1;
  v28 = (_DWORD *)operator new[](v27);
  v29 = 4LL * (unsigned int)(954437177 * ((*(_DWORD *)(v13[46] + 4) - *(_DWORD *)v13[46]) >> 2));
  if ( !is_mul_ok(954437177 * ((*(_DWORD *)(v13[46] + 4) - *(_DWORD *)v13[46]) >> 2), 4u) )
    HIDWORD(v29) = 1;
  if ( HIDWORD(v29) )
    LODWORD(v29) = -1;
  v30 = (_DWORD *)operator new[](v29);
  v31 = (_DWORD *)v13[46];
  v363 = v30;
  if ( v31[1] != *v31 )
  {
    v32 = v30;
    v33 = 0;
    do
    {
      v28[v33++] = 0;
      *v32++ = 1148846080;
      v31 = (_DWORD *)v13[46];
    }
    while ( v33 < 954437177 * ((v31[1] - *v31) >> 2) );
  }
  v353 = v28;
  v351 = v26;
  if ( v31[4] != v31[3] )
  {
    v34 = 0;
    do
    {
      v35 = 0;
      while ( 1 )
      {
        v36 = v31[3];
        v37 = 8;
        v38 = v36 + 136 * v34;
        v39 = *(_DWORD *)(v38 + 36);
        if ( v39 != 8 )
        {
          if ( v39 == 9 )
          {
            v37 = 9;
          }
          else
          {
            v37 = *(_DWORD *)(v38 + 36) & 7;
            if ( v39 == 15 )
              v37 = 0;
          }
        }
        if ( v37 == v35 )
        {
          v40 = (int *)(v36 + 136 * v34);
          if ( *v40 >= 1 )
          {
            v41 = rgl_two_to_the_power_table[2 * v35];
            v42 = v38 + 4;
            v43 = 0;
            do
            {
              v44 = *(_DWORD *)(v42 + 4 * v43++);
              v353[v44] |= v41;
            }
            while ( v43 < *v40 );
          }
        }
        if ( ++v35 == 10 )
          break;
        v31 = (_DWORD *)v13[46];
      }
      v31 = (_DWORD *)v13[46];
      ++v34;
    }
    while ( v34 < -252645135 * ((v31[4] - v31[3]) >> 3) );
  }
  dword_7B8F30 = 1203982336;
  dword_7B8F2C = 1203982336;
  dword_7B8F38 = -943501312;
  dword_7B8F34 = -943501312;
  v350 = rgl_two_to_the_power_table[0];
  v371 = dword_3D9160 | dword_3D9168;
  v45 = (int *)v13[46];
  v342 = dword_3D9170;
  v46 = *v45;
  v47 = 1;
  if ( v45[1] == *v45 )
  {
    v357 = dword_3D9138
         | dword_3D9178
         | dword_3D9140
         | dword_3D9130
         | dword_3D9148
         | dword_3D9150
         | dword_3D9180
         | dword_3D9170
         | dword_3D9188
         | dword_3D9190;
  }
  else
  {
    v48 = 100000.0;
    v49 = 0;
    v50 = -100000.0;
    v51 = 4;
    v52 = 100000.0;
    v53 = v363;
    v54 = -100000.0;
    v357 = dword_3D9138
         | dword_3D9178
         | dword_3D9140
         | dword_3D9130
         | dword_3D9148
         | dword_3D9150
         | dword_3D9180
         | dword_3D9170
         | dword_3D9188
         | dword_3D9190;
    do
    {
      v55 = (float *)(v46 + v51);
      if ( *(float *)(v46 + v51 - 4) >= v52 )
      {
        v56 = *(float *)(v46 + v51 - 4);
      }
      else
      {
        v52 = *(float *)(v46 + v51 - 4);
        dword_7B8F2C = LODWORD(v52);
        v56 = *(v55 - 1);
      }
      if ( v56 > v54 )
      {
        v54 = v56;
        dword_7B8F34 = LODWORD(v56);
      }
      if ( *v55 < v48 )
      {
        v48 = *v55;
        dword_7B8F30 = *(_DWORD *)v55;
      }
      if ( *v55 > v50 )
      {
        v50 = *v55;
        dword_7B8F38 = *(_DWORD *)v55;
      }
      v57 = v353[v49];
      if ( (v57 & v350) != 0 && (v57 & v357) != 0 )
        *v53 = 0;
      v45 = (int *)v13[46];
      v51 += 36;
      ++v53;
      v46 = *v45;
      ++v49;
    }
    while ( v49 < 954437177 * ((v45[1] - *v45) >> 2) );
  }
  while ( 1 )
  {
    v58 = v45[6];
    if ( v45[7] != v58 )
    {
      v59 = 0;
      v60 = 12;
      do
      {
        v61 = *(_DWORD *)(v58 + v60);
        v62 = *(_DWORD *)(v58 + v60 + 4);
        v63 = (float *)(*(_DWORD *)off_7B8F48 + 36 * v62);
        v64 = (float *)(*(_DWORD *)off_7B8F48 + 36 * v61);
        v65 = sqrtf(
                (float)((float)((float)(*v64 - *v63) * (float)(*v64 - *v63))
                      + (float)((float)(v64[1] - v63[1]) * (float)(v64[1] - v63[1])))
              + (float)((float)(v64[2] - v63[2]) * (float)(v64[2] - v63[2])));
        v66 = (float *)&v363[v62];
        v67 = (float *)&v363[v61];
        v68 = v65 + *v66;
        if ( *v67 <= v68 )
        {
          v69 = v65 + *v67;
          if ( *v66 > v69 )
            *v66 = v69;
        }
        else
        {
          *v67 = v68;
        }
        v60 += 36;
        ++v59;
        v45 = (int *)*((_DWORD *)off_7B8F44 + 46);
        v58 = v45[6];
      }
      while ( v59 < 954437177 * ((v45[7] - v58) >> 2) );
    }
    if ( v47 == 10 )
      break;
    ++v47;
  }
  rglString::rglString((rglString *)v400);
  memset(v399, 0, sizeof(v399));
  memset(v398, 0, sizeof(v398));
  memset(v397, 0, sizeof(v397));
  memset(v396, 0, sizeof(v396));
  v70 = dword_451354;
  if ( dword_451354 >= 65 )
  {
    v70 = 64;
    dword_451354 = 64;
  }
  v71 = dword_451358;
  if ( dword_451358 >= 65 )
  {
    v71 = 64;
    dword_451358 = 64;
  }
  if ( dword_45135C >= 65 )
    dword_45135C = 64;
  if ( dword_451360 >= 65 )
    dword_451360 = 64;
  if ( v70 > 0 )
  {
    v72 = 0;
    do
    {
      rglString::operator=(v400, "map_tree_");
      rglString::append((rglString *)v400, v72 + 97);
      v399[v72++] = rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v400);
    }
    while ( v72 < dword_451354 );
    v71 = dword_451358;
  }
  if ( v71 > 0 )
  {
    v73 = 0;
    do
    {
      rglString::operator=(v400, "snow_tree_");
      rglString::append((rglString *)v400, v73 + 97);
      v398[v73] = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v400);
      if ( !v399[v73] && dword_4511BC )
      {
        v74 = rglString::char_p((rglString *)v400);
        rgl_warning("Warning: Unable to find map snow tree mesh %s", v74);
      }
      ++v73;
    }
    while ( v73 < dword_451358 );
  }
  if ( dword_45135C > 0 )
  {
    v75 = 0;
    do
    {
      rglString::operator=(v400, "steppe_tree_");
      rglString::append((rglString *)v400, v75 + 97);
      v397[v75] = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v400);
      if ( !v399[v75] && dword_4511BC )
      {
        v76 = rglString::char_p((rglString *)v400);
        rgl_warning("Warning: Unable to find map steppe tree mesh %s", v76);
      }
      ++v75;
    }
    while ( v75 < dword_45135C );
  }
  if ( dword_451360 > 0 )
  {
    v77 = 0;
    do
    {
      rglString::operator=(v400, "desert_tree_");
      rglString::append((rglString *)v400, v77 + 97);
      v396[v77] = rglResource_manager::search_mesh((rglResource_manager *)rgl_rm, (const rglString *)v400);
      if ( !v399[v77] && dword_4511BC )
      {
        v78 = rglString::char_p((rglString *)v400);
        rgl_warning("Warning: Unable to find map desert tree mesh %s", v78);
      }
      ++v77;
    }
    while ( v77 < dword_451360 );
  }
  v79 = *(float *)&dword_7B8F34 - *(float *)&dword_7B8F2C;
  v80 = *(float *)&dword_7B8F38 - *(float *)&dword_7B8F30;
  v327 = (float)((float)(*(float *)&dword_7B8F34 - *(float *)&dword_7B8F2C) + 5.0) * 0.125;
  v329 = (float)((float)(*(float *)&dword_7B8F38 - *(float *)&dword_7B8F30) + 5.0) * 0.125;
  v81 = (float)(*(float *)&dword_7B8F38 - *(float *)&dword_7B8F30) / v329;
  v82 = ceilf((float)(*(float *)&dword_7B8F34 - *(float *)&dword_7B8F2C) / v327);
  v83 = v81;
  v84 = v82;
  v85 = ceilf(v83);
  flt_7B8F40 = v80;
  v86 = (int)v85;
  flt_7B8F3C = v79;
  dword_7B8F24 = (int)v84;
  dword_7B8F28 = (int)v85;
  if ( (int)v84 >= 9 )
    rgl_error("Map size too big in x axis!");
  v87 = (int)v85;
  if ( v86 >= 9 )
    rgl_error("Map size too big in x axis!");
  v88 = dword_7B8F24;
  if ( v86 >= 1 )
  {
    v89 = (int *)&unk_7B8D24;
    v90 = 0;
    do
    {
      v91 = v89;
      v92 = 0;
      v367 = v89;
      v369 = v90;
      if ( v88 > 0 )
      {
        do
        {
          v93 = rglScene::add_entity((int **)off_7B8F44, 9);
          *v91 = v93;
          v91 += 8;
          v94 = *(void (__fastcall **)(int, int *, int))(*(_DWORD *)v93 + 28);
          v395 = 0;
          v94(v93, &v395, 1);
          v88 = dword_7B8F24;
          ++v92;
        }
        while ( v92 < dword_7B8F24 );
        v87 = dword_7B8F28;
      }
      v89 = v367 + 1;
      v90 = v369 + 1;
    }
    while ( v369 + 1 < v87 );
  }
  v95 = v351;
  v96 = v353;
  v97 = v363;
  if ( v88 >= 1 )
  {
    v98 = 0;
    while ( 1 )
    {
      v99 = v98++;
      v330 = v99;
      if ( v87 >= 1 )
        break;
LABEL_426:
      v95 = v351;
      if ( v98 >= v88 )
        goto LABEL_427;
    }
    v328 = v98;
    v100 = 0;
    v335 = (float)(v327 * (float)v99) + *(float *)&dword_7B8F2C;
    v334 = (float)(v327 * (float)v98) + *(float *)&dword_7B8F2C;
    v101 = (float)(v335 + v334) * 0.5;
    while ( 1 )
    {
      v102 = v100;
      v103 = *(float *)&dword_7B8F30;
      v338 = operator new(0x310u);
      rglMesh::rglMesh((rglMesh *)v338);
      v331 = v102 + 1;
      v337 = (float)(v329 * (float)v102) + v103;
      v336 = (float)(v329 * (float)(v102 + 1)) + v103;
      v104 = (float)(v337 + v336) * 0.5;
      v105 = 0;
      v333 = (rglEntity **)((char *)&basic_game + 32 * v99 + 4 * v102 + 29724);
      do
      {
        v106 = 21;
        v107 = &elf_hash_chain[3405];
        if ( v105 != 10 )
        {
          if ( v105 == 11 )
          {
            v106 = 22;
          }
          else
          {
            v108 = v105;
            if ( v105 == 12 )
              v108 = 23;
            v106 = v108;
          }
        }
        v358 = rgl_two_to_the_power_table[2 * v105];
        v109 = (rglMesh *)operator new(0x310u);
        rglMesh::rglMesh(v109);
        v110 = *v333;
        if ( *v333 )
        {
          *((float *)v110 + 34) = (float)(v335 + v334) * 0.5;
          *((float *)v110 + 35) = (float)(v337 + v336) * 0.5;
          *((_DWORD *)v110 + 36) = 0;
        }
        v111 = 0;
        v112 = off_7B8F44;
        v113 = (_DWORD *)*((_DWORD *)off_7B8F44 + 46);
        if ( v113[1] != *v113 )
        {
          do
          {
            *((_DWORD *)v351 + v111++) = -1;
            v113 = (_DWORD *)v112[46];
          }
          while ( v111 < 954437177 * ((v113[1] - *v113) >> 2) );
        }
        v114 = v113[3];
        v352 = v105;
        if ( v113[4] == v114 )
        {
          v115 = v109;
          v116 = (Game **)((char *)v109 + 388);
          v117 = (Game **)((char *)v109 + 392);
          v118 = v106;
          v96 = v353;
          goto LABEL_304;
        }
        v341 = (Game **)((char *)v109 + 392);
        v118 = v106;
        v119 = (float *)&v375;
        v340 = (Game **)((char *)v109 + 388);
        v120 = 0;
        v364 = (int)v109;
        v370 = v106;
        v339 = v106 & 0xFFFFFFFE;
        do
        {
          v356 = v120;
          v121 = (_DWORD *)(v114 + 136 * v120);
          v365 = v121;
          v343 = v121 + 1;
          v122 = (float *)(*v113 + 36 * v121[1]);
          if ( v335 > *v122 )
            goto LABEL_302;
          if ( *v122 >= v334 )
            goto LABEL_302;
          v123 = v122[1];
          if ( v337 > v123 || v123 >= v336 )
            goto LABEL_302;
          v124 = (int *)(v114 + 136 * v120);
          v125 = *v124;
          v126 = v353;
          v127 = v107;
          v355 = v124;
          if ( *v124 >= 1 )
          {
            v128 = *v124;
            v129 = 0;
            if ( (*v124 & 0xFFFFFFFC) != 0 )
            {
              v130 = (__int64 *)(v121 + 1);
              v131 = v128 & 0xFFFFFFFC;
              v132 = &v392;
              do
              {
                v133 = *v130;
                v134 = v130[1];
                v131 -= 4;
                v130 += 2;
                HIDWORD(v135) = v353[HIDWORD(v134)];
                LODWORD(v135) = v353[(_DWORD)v134];
                HIDWORD(v136) = v353[HIDWORD(v133)];
                LODWORD(v136) = v353[(_DWORD)v133];
                *(_QWORD *)v132 = v136;
                *((_QWORD *)v132 + 1) = v135;
                v132 += 4;
              }
              while ( v131 );
              v129 = v128 & 0xFFFFFFFC;
              v127 = &elf_hash_chain[3405];
            }
            v118 = v370;
            v119 = (float *)&v375;
            v126 = v353;
            if ( v128 != v129 )
            {
              do
              {
                *(&v392 + v129) = v353[v121[v129 + 1]];
                ++v129;
              }
              while ( v129 < v125 );
            }
          }
          v107 = v127;
          v137 = v121[9];
          v138 = v357;
          v139 = v351;
          v354 = v121 + 9;
          if ( v118 )
          {
            if ( v118 == 21 )
            {
              if ( v137 < 1 || (unsigned int)v137 <= 0xF && ((1 << v137) & 0x8182) != 0 )
                goto LABEL_281;
              if ( *(float *)&v363[*v343] < 1.51 || *(float *)&v363[v121[2]] < 1.51 )
                goto LABEL_174;
              v140 = v121[3];
              v141 = 1.51;
              goto LABEL_158;
            }
            if ( v118 == 8 )
            {
              if ( (unsigned int)(v137 - 7) < 2 )
                goto LABEL_174;
              if ( v137 )
                goto LABEL_281;
              if ( (v392 & v371) != 0 || (v393 & v371) != 0 )
                goto LABEL_174;
              v142 = v394;
              v143 = v371;
            }
            else
            {
              if ( v339 == 22 )
              {
                if ( v137 )
                  goto LABEL_281;
                if ( *(float *)&v363[*v343] < 0.01 || *(float *)&v363[v121[2]] < 0.01 )
                  goto LABEL_174;
                v140 = v121[3];
                v141 = 0.01;
LABEL_158:
                if ( *(float *)&v363[v140] < v141 )
                  goto LABEL_174;
                goto LABEL_281;
              }
              v144 = v118 == 7;
              if ( v118 != 7 )
                v144 = v118 == 15;
              if ( v144 )
                goto LABEL_281;
              if ( v118 == 9 )
              {
                if ( (v137 & 0xFFFFFFF7) == 0 )
                  goto LABEL_281;
                if ( (v392 & v342) != 0 || (v393 & v342) != 0 )
                  goto LABEL_174;
                v142 = v394;
                v143 = v342;
              }
              else
              {
                if ( (unsigned int)v137 <= 8 && ((1 << v137) & 0x181) != 0 )
                  goto LABEL_281;
                if ( (v392 & v358) != 0 || (v393 & v358) != 0 )
                {
LABEL_174:
                  v145 = *v355;
                  v146 = 0;
                  if ( *v355 < 1 )
                  {
LABEL_273:
                    v237 = v121[2];
                    v366 = v121;
                    v238 = v139[*v343];
                    v239 = v139[v121[3]];
                    v240 = v139[v237];
                    if ( !*(_BYTE *)(v364 + 400) )
                    {
                      std::vector<rglMesh_face>::operator=((int)v340, (char **)(*(_DWORD *)(v364 + 160) + 388));
                      *(_BYTE *)(v364 + 400) = 1;
                    }
                    v241 = *v340;
                    v242 = *v341 - *v340;
                    v243 = -1431655765 * (v242 >> 1);
                    if ( v242 == -6 )
                    {
                      if ( v243 + 1 < v243 )
                        *v341 = (Game *)((char *)v241 + 6 * v243 + 6);
                    }
                    else
                    {
                      std::vector<rglMesh_face>::_M_default_append((int)v340, 1u);
                      v241 = *v340;
                    }
                    *((_WORD *)v241 + 3 * v243) = v238;
                    v119 = (float *)&v375;
                    *((_WORD *)*v340 + 3 * v243 + 1) = v240;
                    v138 = v357;
                    *((_WORD *)*v340 + 3 * v243 + 2) = v239;
                    v121 = v366;
                    goto LABEL_281;
                  }
                  while ( 2 )
                  {
                    v153 = &v121[v146];
                    v368 = v146;
                    v156 = v153[1];
                    v155 = v153 + 1;
                    v154 = v156;
                    if ( v139[v156] == -1 )
                    {
                      v157 = v107;
                      v362 = v155;
                      v158 = *(_DWORD *)((char *)&basic_game + (_DWORD)v107);
                      v159 = (_QWORD *)(**(_DWORD **)(v158 + 184) + 36 * v154);
                      v160 = v159[1];
                      v391[0] = *v159;
                      v391[1] = v160;
                      v161 = *(rglManifold **)(v158 + 184);
                      v162 = *v155;
                      v360 = *(_DWORD *)v161;
                      if ( v118 == 23 )
                      {
                        v163 = v126[v162];
                        v164 = (v163 & v350) == 0;
                        if ( (v163 & v350) != 0 )
                          v164 = (v163 & v138) == 0;
                        if ( v164 )
                        {
                          rglManifold::collect_vertex_neighbours(v161, v162, v356, v387, &v386);
                          v165 = v386;
                          v166 = v387;
                          v167 = 0;
                          if ( v386 < 1 )
                            goto LABEL_209;
                          do
                          {
                            v168 = v387[v167];
                            while ( 1 )
                            {
                              v169 = v126[v168];
                              v170 = (v169 & v350) == 0;
                              if ( (v169 & v350) != 0 )
                                v170 = (v169 & v138) == 0;
                              if ( !v170 )
                                break;
                              v168 = v387[--v165];
                              v387[v167] = v168;
                              v386 = v165;
                              if ( v167 >= v165 )
                                goto LABEL_199;
                            }
                            ++v167;
                          }
                          while ( v167 < v165 );
LABEL_199:
                          if ( v165 <= 0 )
                          {
LABEL_209:
                            v191 = v119[166];
                          }
                          else
                          {
                            v171 = 0.0;
                            v172 = v119;
                            v173 = 0;
                            v174 = 0.0;
                            v175 = 0.0;
                            do
                            {
                              v176 = v166;
                              v177 = (float *)(**((_DWORD **)off_7B8F44 + 46) + 36 * v166[v173]);
                              v178 = v172[164] - *v177;
                              v179 = v172[165] - v177[1];
                              v180 = v172[166] - v177[2];
                              v181 = sqrtf((float)((float)(v178 * v178) + (float)(v179 * v179)) + (float)(v180 * v180));
                              if ( v181 <= 1.0e-10 )
                              {
                                v184 = 0.0;
                                v183 = 0.25;
                                v182 = 0.0;
                              }
                              else
                              {
                                v182 = (float)(v180 * (float)(1.0 / v181)) * 0.25;
                                v183 = (float)(v179 * (float)(1.0 / v181)) * 0.25;
                                v184 = (float)(v178 * (float)(1.0 / v181)) * 0.25;
                              }
                              v166 = v176;
                              if ( v181 <= 0.25 )
                              {
                                v187 = v172[164];
                                v186 = v172[165];
                                v185 = v172[166];
                              }
                              else
                              {
                                v185 = v182 + v177[2];
                                v186 = v183 + v177[1];
                                v187 = v184 + *v177;
                              }
                              v175 = v175 + v185;
                              ++v173;
                              v174 = v174 + v186;
                              v171 = v171 + v187;
                            }
                            while ( v173 < v165 );
                            v126 = v353;
                            v119 = v172;
                            v188 = 1.0 / (float)v165;
                            v189 = v171 * v188;
                            v190 = v174 * v188;
                            v191 = v175 * v188;
                            v172[164] = v189;
                            v172[165] = v190;
                            v172[166] = v191;
                            v138 = v357;
                          }
                          v157 = &elf_hash_chain[3405];
                          v119[166] = v191 + 0.03;
                        }
                        else
                        {
                          v119[166] = v119[166] + 0.01;
                        }
                      }
                      v192 = v119[165] - v104;
                      v193 = *((_DWORD *)v119 + 166);
                      v361 = (__int64 *)(v360 + 36 * v162 + 16);
                      v119[30] = v119[164] - v101;
                      v119[31] = v192;
                      *((_DWORD *)v119 + 32) = v193;
                      v194 = rglMesh::add_vertex(v364, &v385);
                      v195 = v119[164] * 0.1;
                      v359 = v194;
                      v196 = v119[165] * 0.1;
                      v119[28] = v195;
                      v119[29] = v196;
                      switch ( v370 )
                      {
                        case 0u:
                          v197 = v119[164];
                          v198 = v119[165];
                          v199 = sqrtf((float)(v197 * v197) + (float)(v198 * v198));
                          if ( v199 <= 0.0 )
                          {
                            v201 = 0.0;
                            v200 = 1.0;
                          }
                          else
                          {
                            v200 = v198 / v199;
                            v201 = v197 / v199;
                          }
                          v119[29] = v199 * 0.1;
                          v207 = atan2f(COERCE_FLOAT(LODWORD(v201) ^ 0x80000000), v200) + (float)(flt_451338 * 0.017453);
                          v119[28] = v207;
                          if ( v207 < -3.1416 )
                          {
                            do
                              v207 = v207 + 6.2832;
                            while ( v207 < -3.1416 );
                            v119[28] = v207;
                          }
                          if ( v207 > 3.1416 )
                          {
                            do
                              v207 = v207 + -6.2832;
                            while ( v207 > 3.1416 );
                            v119[28] = v207;
                          }
                          v119[28] = v207 * 10.0;
                          break;
                        case 0x16u:
                          v202 = sinf(v9);
                          v203 = cosf(v9);
                          rgl_recursive_turbulance((float *)0x40C00000, 0.7, 3, 0, (float *)v391, (int)v382);
                          v204 = (float)(v119[20] * 0.7) + (float)((float)(v203 * v195) - (float)(v202 * v196));
                          v205 = (float)(v119[21] * 0.7) + (float)((float)(v202 * v195) + (float)(v203 * v196));
                          v206 = 2.3;
LABEL_228:
                          v119[28] = v204 * v206;
                          v119[29] = v205 * v206;
                          break;
                        case 8u:
                          v208 = sinf(v349);
                          v209 = cosf(v349);
                          rgl_recursive_turbulance((float *)0x40C00000, 0.7, 3, 0, (float *)v391, (int)v383);
                          v204 = (float)(v119[24] * 0.5) + (float)((float)(v209 * v195) - (float)(v208 * v196));
                          v205 = (float)(v119[25] * 0.5) + (float)((float)(v208 * v195) + (float)(v209 * v196));
                          v206 = 0.4;
                          goto LABEL_228;
                        case 0x17u:
                          v210 = sinf(v9);
                          v211 = cosf(v9);
                          rgl_recursive_turbulance((float *)0x40C00000, 0.7, 3, 0, (float *)v391, (int)v381);
                          v204 = (float)(v119[16] * 0.3) + (float)((float)(v211 * v195) - (float)(v210 * v196));
                          v205 = (float)(v119[17] * 0.3) + (float)((float)(v210 * v195) + (float)(v211 * v196));
                          v206 = 5.3;
                          goto LABEL_228;
                        case 2u:
                          v119[28] = v195 * 0.6;
                          v119[29] = v196 * 0.6;
                          break;
                      }
                      v212 = *(float *)(**(_DWORD **)(*(_DWORD *)((char *)&basic_game + (_DWORD)v157) + 184)
                                      + 36 * *v362
                                      + 32);
                      v119[8] = v119[164];
                      v379[1] = *((float *)v391 + 1);
                      v379[2] = 6810.0;
                      rgl_recursive_turbulance((float *)0x41100000, 0.6, 4, 0, v379, (int)v380);
                      v213 = v119[12];
                      v119[4] = v119[164];
                      v378[1] = *((float *)v391 + 1);
                      v378[2] = 2917.0;
                      rgl_recursive_turbulance((float *)0x40E00000, 0.6, 4, 0, v378, (int)v380);
                      v214 = v119[12];
                      *v119 = v119[164];
                      v376 = HIDWORD(v391[0]);
                      v377 = -999997440;
                      rgl_recursive_turbulance((float *)0x40800000, 0.6, 4, 0, v119, (int)v380);
                      v215 = (float)(v212 * 1.3) + 0.1;
                      v216 = (float)(v214 * 2.1) + 0.89;
                      v217 = rgl_HLSL_mode;
                      if ( v215 > 1.0 )
                        v215 = 1.0;
                      v152 = v215 * (float)((float)(v213 * 0.5) + 0.86);
                      v151 = v215 * v216;
                      v150 = v215 * (float)((float)(v119[12] * 0.6) + 0.87);
                      if ( !rgl_HLSL_mode )
                      {
                        v218 = *(float *)(**(_DWORD **)(*(_DWORD *)((char *)&basic_game + (_DWORD)v157) + 184)
                                        + 36 * *v362
                                        + 32);
                        v150 = v150 * (float)(v346 + (float)((float)(v19 * v218) * 1.1));
                        v151 = v151 * (float)(v347 + (float)((float)(v344 * v218) * 1.1));
                        v152 = v152 * (float)(v348 + (float)((float)(v345 * v218) * 1.1));
                      }
                      v219 = v362;
                      v107 = v157;
                      if ( !v352 )
                      {
                        v220 = sqrtf(*(float *)&v363[*v362]);
                        v221 = 5.0;
                        if ( v220 < 5.0 )
                          v221 = v220;
                        if ( v217 )
                          v222 = (float)(6.0 - v221) / 6.0;
                        else
                          v222 = (float)(8.0 - v221) * 0.125;
                        v150 = v150 * v222;
                        v118 = v370;
                        v151 = v151 * v222;
                        v219 = v362;
                        v152 = v152 * v222;
                        v149 = 1.0;
                        goto LABEL_261;
                      }
                      v118 = v370;
                      switch ( v370 )
                      {
                        case 0x16u:
                          v224 = *v362;
                          if ( *(float *)&v363[*v362] > 0.01 )
                          {
                            v149 = 0.0;
                            break;
                          }
LABEL_257:
                          v225 = v126[v224];
                          v226 = &flt_310890;
LABEL_258:
                          if ( (v225 & v371) == 0 )
                            ++v226;
                          v149 = *v226;
                          break;
                        case 0x15u:
                          v149 = 0.0;
                          v223 = *(float *)&v363[*v362];
                          if ( v223 > 0.01 )
                          {
                            v150 = v150 * 0.85;
                            v151 = v151 * 0.85;
                            v152 = v152 * 0.85;
                          }
                          if ( (float)((float)(v223 / -1.5) + 1.0) > 0.0 )
                            v149 = (float)(v223 / -1.5) + 1.0;
                          if ( !*v354 && v223 > 0.01 )
                            v149 = 0.0;
                          break;
                        case 8u:
                          v225 = *(&v392 + v368);
                          v150 = v150 * 0.7;
                          v226 = &flt_310888;
                          v151 = v151 * 0.7;
                          v152 = v152 * 0.7;
                          goto LABEL_258;
                        case 0x17u:
                          v224 = *v362;
                          if ( *(float *)&v363[*v362] > 0.01 )
                          {
                            v149 = 0.0;
                            break;
                          }
                          goto LABEL_257;
                        default:
                          v147 = *(&v392 + v368);
                          v148 = &flt_30FE30;
                          if ( (v147 & v358) == 0 )
                            v148 = &flt_30FE34;
                          v149 = *v148;
                          if ( v370 == 4 )
                          {
                            v150 = 0.9;
                            v151 = 0.9;
                            v152 = 0.9;
                          }
                          else if ( (v147 & v371) != 0 )
                          {
                            v150 = v150 * 0.7;
                            v151 = v151 * 0.85;
                            v152 = v152 * 0.65;
                          }
                          break;
                      }
LABEL_261:
                      v227 = v219;
                      if ( !rgl_HLSL_mode )
                      {
                        v152 = sqrtf(v152);
                        v151 = sqrtf(v151);
                        v150 = sqrtf(v150);
                      }
                      v228 = -16777216;
                      v121 = v365;
                      v229 = (unsigned int)(float)(v149 * 256.0);
                      v230 = (unsigned int)(float)(v150 * 256.0);
                      v231 = (unsigned int)(float)(v151 * 256.0);
                      v232 = (unsigned int)(float)(v152 * 256.0);
                      if ( v229 < 0xFF )
                        v228 = v229 << 24;
                      if ( v230 >= 0xFF )
                        v230 = 255;
                      v233 = 65280;
                      v234 = v230 | v228;
                      if ( v231 < 0xFF )
                        v233 = v231 << 8;
                      v235 = v234 | v233;
                      v236 = 16711680;
                      if ( v232 < 0xFF )
                        v236 = v232 << 16;
                      v374 = v235 | v236;
                      v373 = 0;
                      v139 = v351;
                      *((_DWORD *)v351 + *v227) = rglMesh::add_face_corner(v364, v359, &v384, &v374, v361, &v373);
                      v145 = *v355;
                    }
                    v146 = v368 + 1;
                    if ( v368 + 1 >= v145 )
                      goto LABEL_273;
                    continue;
                  }
                }
                v142 = v394;
                v143 = v358;
              }
            }
            if ( (v142 & v143) != 0 )
              goto LABEL_174;
          }
          else if ( !v137 || v137 == 15 )
          {
            goto LABEL_174;
          }
LABEL_281:
          v357 = v138;
          if ( !v352 )
          {
            v244 = *v354;
            if ( (unsigned int)(*v354 - 10) <= 3 )
            {
              switch ( v244 )
              {
                case 10:
                  v247 = 0;
                  if ( dword_45135C >= 2 )
                  {
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3;
                    v247 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % dword_45135C;
                  }
                  v246 = v397[v247];
                  break;
                case 13:
                  v245 = 0;
                  if ( dword_451360 >= 2 )
                  {
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3;
                    v245 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % dword_451360;
                  }
                  v246 = v396[v245];
                  break;
                case 12:
                  v248 = 0;
                  if ( dword_451358 >= 2 )
                  {
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3;
                    v248 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % dword_451358;
                  }
                  v246 = v398[v248];
                  break;
                default:
                  v249 = 0;
                  if ( dword_451354 >= 2 )
                  {
                    vc_rand_seed = (int)&loc_269EC0
                                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                 + 3;
                    v249 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % dword_451354;
                  }
                  v246 = v399[v249];
                  break;
              }
              v250 = v246 == 0;
              if ( !v246 )
              {
                v246 = v399[0];
                v250 = v399[0] == 0;
              }
              if ( !v250 )
              {
                v387[8] = 0;
                v387[9] = 0;
                v387[10] = 1065353216;
                v388 = 0.0;
                v389 = 0.0;
                v390 = 0.0;
                v251 = (((unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3) >> 16) & 0x7FFF;
                vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
                v252 = (float)((float)(v251 % 0x3DC9) / 15817.0) * 6.2832;
                v253 = sinf(v252);
                v254 = cosf(v252);
                *(float *)v387 = v254 + (float)(v253 * 0.0);
                *(float *)&v387[1] = (float)(v254 * 0.0) + v253;
                *(float *)&v387[2] = (float)(v254 * 0.0) + (float)(v253 * 0.0);
                *(float *)&v387[4] = (float)(v254 * 0.0) - v253;
                *(float *)&v387[5] = v254 - (float)(v253 * 0.0);
                *(float *)&v387[6] = (float)(v254 * 0.0) - (float)(v253 * 0.0);
                v255 = (unsigned int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
                v256 = (unsigned int)&loc_269EC0 + 214013 * v255 + 3;
                v257 = (unsigned int)&loc_269EC0 + 214013 * v256 + 3;
                v107 = &elf_hash_chain[3405];
                vc_rand_seed = v255;
                v258 = (float *)(**((_DWORD **)off_7B8F44 + 46) + 36 * *v343);
                v259 = *v258;
                v260 = (float)((float)((HIWORD(v255) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.2;
                v261 = v258[1];
                v262 = (float)((float)((HIWORD(v256) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.2;
                v263 = v258[2];
                v264 = (float)((float)((HIWORD(v257) & 0x7FFF) % 0x3DC9u) / 15817.0) + 0.2;
                vc_rand_seed = v256;
                v265 = v260 * v259;
                v266 = (float *)(**((_DWORD **)off_7B8F44 + 46) + 36 * v121[2]);
                v267 = (float)(v260 * v261) + 0.0;
                v268 = v262 * v266[1];
                v269 = v262 * *v266;
                v270 = v266[2];
                vc_rand_seed = v257;
                v271 = 1.0 / (float)((float)((float)(v260 + 0.0) + v262) + v264);
                v272 = (float *)(**((_DWORD **)off_7B8F44 + 46) + 36 * v121[3]);
                v273 = (float)((float)((float)((float)(v260 * v263) + 0.0) + (float)(v262 * v270))
                             + (float)(v264 * v272[2]))
                     * v271;
                v274 = (float)((float)((float)((float)(v265 + 0.0) + v269) + (float)(v264 * *v272)) * v271) - v101;
                v275 = (float)((float)((float)(v267 + v268) + (float)(v264 * v272[1])) * v271) - v104;
                v388 = v274;
                v389 = v275;
                v390 = v273;
                rglMesh::add_mesh_aux(v338, v246, (float *)v387, -1, 0xFFFFFFFF, 0);
              }
            }
          }
LABEL_302:
          v120 = v356 + 1;
          v113 = *(_DWORD **)(*(_DWORD *)((char *)&basic_game + (_DWORD)v107) + 184);
          v114 = v113[3];
          v116 = v340;
        }
        while ( v356 + 1 < (unsigned int)(-252645135 * ((v113[4] - v114) >> 3)) );
        v96 = v353;
        v117 = v341;
        v115 = (rglMesh *)v364;
LABEL_304:
        if ( *v117 != *v116 )
        {
          *((_DWORD *)v115 + 77) = Game::get_terrain_material(*v116, v118);
          rglMesh::compute_tangents(v115);
          v276 = *((_DWORD *)v115 + 77);
          if ( v276 )
          {
            v277 = ((v352 - 6) << 24) + 0x10000000;
            *(_DWORD *)(v276 + 164) &= 0xF0FFFFFF;
            if ( v352 - 6 >= 0 )
              v277 = (v352 - 6) << 24;
            *(_DWORD *)(*((_DWORD *)v115 + 77) + 164) |= v277;
            *((_BYTE *)v115 + 781) = 0;
          }
          *((_DWORD *)v115 + 127) = 98303;
          rglMesh::recompute_bounding_box(v115);
          rglEntity::add_mesh(*v333, v115);
          if ( v118 > 0x15 )
          {
            if ( v118 == 22 )
            {
              v278 = &elf_hash_chain[3414];
              if ( dword_7B8F68 == dword_7B8F6C )
              {
                v289 = 0;
                v290 = v115;
                v291 = off_7B8F64;
                v292 = 1;
                v293 = dword_7B8F68 - (_DWORD)off_7B8F64;
                v294 = 1;
                if ( (dword_7B8F68 - (int)off_7B8F64) >> 2 )
                  v294 = v293 >> 2;
                v295 = v294 + (v293 >> 2);
                if ( !(v295 >> 30) )
                  v292 = v295 >> 30;
                if ( (v295 < v293 >> 2) | v292 )
                  v295 = 0x3FFFFFFF;
                if ( v295 )
                {
                  if ( v295 >= 0x40000000 )
                    goto LABEL_434;
                  v289 = (char *)operator new(4 * v295);
                }
                v296 = &v289[4 * (v293 >> 2)];
                if ( v296 )
                  *(_DWORD *)v296 = v290;
                if ( v293 >> 2 )
                  memmove(v289, v291, v293);
                if ( v291 )
                  operator delete(v291);
                v287 = 30308;
                off_7B8F64 = v289;
                v288 = &v289[4 * v295];
                dword_7B8F68 = (int)(v296 + 4);
                goto LABEL_384;
              }
              v313 = 0;
              if ( dword_7B8F68 )
              {
                *(_DWORD *)dword_7B8F68 = v115;
                v313 = dword_7B8F68;
              }
            }
            else
            {
              if ( v118 != 23 )
                goto LABEL_397;
              v278 = &elf_hash_chain[3417];
              if ( dword_7B8F74 == dword_7B8F78 )
              {
                v305 = 0;
                v306 = v115;
                v307 = off_7B8F70;
                v308 = 1;
                v309 = dword_7B8F74 - (_DWORD)off_7B8F70;
                v310 = 1;
                if ( (dword_7B8F74 - (int)off_7B8F70) >> 2 )
                  v310 = v309 >> 2;
                v311 = v310 + (v309 >> 2);
                if ( !(v311 >> 30) )
                  v308 = v311 >> 30;
                if ( (v311 < v309 >> 2) | v308 )
                  v311 = 0x3FFFFFFF;
                if ( v311 )
                {
                  if ( v311 >= 0x40000000 )
                    goto LABEL_434;
                  v305 = (char *)operator new(4 * v311);
                }
                v312 = &v305[4 * (v309 >> 2)];
                if ( v312 )
                  *(_DWORD *)v312 = v306;
                if ( v309 >> 2 )
                  memmove(v305, v307, v309);
                if ( v307 )
                  operator delete(v307);
                v287 = 30320;
                off_7B8F70 = v305;
                v288 = &v305[4 * v311];
                dword_7B8F74 = (int)(v312 + 4);
                goto LABEL_384;
              }
              v313 = 0;
              if ( dword_7B8F74 )
              {
                *(_DWORD *)dword_7B8F74 = v115;
                v313 = dword_7B8F74;
              }
            }
          }
          else if ( v118 )
          {
            if ( v118 != 8 )
              goto LABEL_397;
            v278 = &elf_hash_chain[3411];
            if ( dword_7B8F5C == dword_7B8F60 )
            {
              v297 = 0;
              v298 = v115;
              v299 = off_7B8F58;
              v300 = 1;
              v301 = dword_7B8F5C - (_DWORD)off_7B8F58;
              v302 = 1;
              if ( (dword_7B8F5C - (int)off_7B8F58) >> 2 )
                v302 = v301 >> 2;
              v303 = v302 + (v301 >> 2);
              if ( !(v303 >> 30) )
                v300 = v303 >> 30;
              if ( (v303 < v301 >> 2) | v300 )
                v303 = 0x3FFFFFFF;
              if ( v303 )
              {
                if ( v303 >= 0x40000000 )
                  goto LABEL_434;
                v297 = (char *)operator new(4 * v303);
              }
              v304 = &v297[4 * (v301 >> 2)];
              if ( v304 )
                *(_DWORD *)v304 = v298;
              if ( v301 >> 2 )
                memmove(v297, v299, v301);
              if ( v299 )
                operator delete(v299);
              v287 = 30296;
              off_7B8F58 = v297;
              v288 = &v297[4 * v303];
              dword_7B8F5C = (int)(v304 + 4);
              goto LABEL_384;
            }
            v313 = 0;
            if ( dword_7B8F5C )
            {
              *(_DWORD *)dword_7B8F5C = v115;
              v313 = dword_7B8F5C;
            }
          }
          else
          {
            v278 = &elf_hash_chain[3408];
            if ( dword_7B8F50 == dword_7B8F54 )
            {
              v279 = 0;
              v280 = v115;
              v281 = off_7B8F4C;
              v282 = 1;
              v283 = dword_7B8F50 - (_DWORD)off_7B8F4C;
              v284 = 1;
              if ( (dword_7B8F50 - (int)off_7B8F4C) >> 2 )
                v284 = v283 >> 2;
              v285 = v284 + (v283 >> 2);
              if ( !(v285 >> 30) )
                v282 = v285 >> 30;
              if ( (v285 < v283 >> 2) | v282 )
                v285 = 0x3FFFFFFF;
              if ( v285 )
              {
                if ( v285 >= 0x40000000 )
                  goto LABEL_434;
                v279 = (char *)operator new(4 * v285);
              }
              v286 = &v279[4 * (v283 >> 2)];
              if ( v286 )
                *(_DWORD *)v286 = v280;
              if ( v283 >> 2 )
                memmove(v279, v281, v283);
              if ( v281 )
                operator delete(v281);
              v287 = 30284;
              off_7B8F4C = v279;
              v288 = &v279[4 * v285];
              dword_7B8F50 = (int)(v286 + 4);
LABEL_384:
              *(_DWORD *)((char *)&basic_game + v287) = v288;
              v96 = v353;
              goto LABEL_397;
            }
            v313 = 0;
            if ( dword_7B8F50 )
            {
              *(_DWORD *)dword_7B8F50 = v115;
              v313 = dword_7B8F50;
            }
          }
          *(_DWORD *)((char *)&basic_game + (_DWORD)v278) = v313 + 4;
          goto LABEL_397;
        }
        if ( v115 )
          (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v115 + 4))(v115);
LABEL_397:
        v97 = v363;
        v105 = v352 + 1;
      }
      while ( v352 + 1 < 13 );
      v314 = v332;
      if ( *(_DWORD *)(v338 + 392) != *(_DWORD *)(v338 + 388) && *v333 )
      {
        rglString::rglString((rglString *)v372, "map_trees");
        *(_DWORD *)(v338 + 308) = rglResource_manager::get_material(
                                    (rglResource_manager *)rgl_rm,
                                    (const rglString *)v372);
        rglString::~rglString((rglString *)v372);
        v315 = *(_DWORD *)(v338 + 308);
        if ( v315 )
        {
          *(_DWORD *)(v315 + 164) &= 0xF0FFFFFF;
          *(_DWORD *)(*(_DWORD *)(v338 + 308) + 164) |= 0x2000000u;
          *(_BYTE *)(v338 + 781) = 0;
        }
        *(_DWORD *)(v338 + 508) = "ng";
        rglMesh::recompute_bounding_box((rglMesh *)v338);
        rglEntity::add_mesh(*v333, (rglMesh *)v338);
        v316 = (int *)*((_DWORD *)v332 + 79);
        if ( v316 != *((int **)v332 + 80) )
        {
          v325 = 0;
          if ( v316 )
          {
            *v316 = v338;
            v325 = *((_DWORD *)v332 + 79);
          }
          *((_DWORD *)v332 + 79) = v325 + 4;
          goto LABEL_424;
        }
        v317 = (_BYTE *)*((_DWORD *)v332 + 78);
        v318 = 0;
        v319 = (char *)v316 - v317;
        v320 = 1;
        v321 = 1;
        if ( v319 >> 2 )
          v320 = v319 >> 2;
        v322 = v320 + (v319 >> 2);
        if ( !(v322 >> 30) )
          v321 = v322 >> 30;
        if ( (v322 < v319 >> 2) | v321 )
          v322 = 0x3FFFFFFF;
        if ( !v322 )
          goto LABEL_414;
        if ( v322 < 0x40000000 )
        {
          v318 = (char *)operator new(4 * v322);
LABEL_414:
          v323 = (int *)&v318[4 * (v319 >> 2)];
          if ( v323 )
            *v323 = v338;
          if ( v319 >> 2 )
            memmove(v318, v317, v319);
          v324 = v323 + 1;
          if ( v317 )
            operator delete(v317);
          v314 = v332;
          *((_DWORD *)v332 + 78) = v318;
          *((_DWORD *)v332 + 79) = v324;
          v97 = v363;
          *((_DWORD *)v332 + 80) = &v318[4 * v322];
          v96 = v353;
          goto LABEL_424;
        }
LABEL_434:
        sub_3890B0();
      }
      if ( v338 )
        (*(void (__fastcall **)(int))(*(_DWORD *)v338 + 4))(v338);
LABEL_424:
      v332 = v314;
      v99 = v330;
      v87 = dword_7B8F28;
      v100 = v331;
      if ( v331 >= dword_7B8F28 )
      {
        v88 = dword_7B8F24;
        v98 = v328;
        goto LABEL_426;
      }
    }
  }
LABEL_427:
  if ( v95 )
    operator delete[](v95);
  if ( v96 )
    operator delete[](v96);
  if ( v97 )
    operator delete[](v97);
  rglString::~rglString((rglString *)v400);
  return _stack_chk_guard;
}
