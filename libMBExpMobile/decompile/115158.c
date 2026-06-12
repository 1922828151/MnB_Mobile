/*
 * func-name: _ZN17Terrain_generator22build_terrain_mesh_auxEiiiifb
 * func-address: 0x115158
 * export-type: decompile
 * callers: 0x112864
 * callees: 0x50dac, 0x513d0, 0x516b8, 0xac458, 0xacb9c, 0xacce0, 0xdd3c4, 0xf16b8, 0xf17c4, 0x104668, 0x10d82c, 0x111750, 0x116690, 0x352b90, 0x352e0c
 */

char *__fastcall Terrain_generator::build_terrain_mesh_aux(
        Terrain_generator *this,
        int a2,
        int a3,
        int a4,
        int a5,
        float a6,
        int a7)
{
  float v7; // s31
  char *result; // r0
  int v12; // r1
  char *v13; // r0
  rglMesh *v14; // r6
  int v15; // r0
  Terrain_generator *v16; // r10
  int v17; // r8
  int v18; // r11
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r5
  int v23; // r0
  int v24; // r4
  int v25; // r6
  void *v26; // r0
  int v27; // r4
  int v28; // lr
  char *v29; // r0
  int v30; // r8
  int v31; // r7
  _DWORD *v32; // r6
  int v33; // r3
  _DWORD *v34; // r0
  int v35; // r5
  int v37; // r0
  int v38; // r1
  bool v39; // zf
  int v40; // r3
  int v41; // lr
  int v42; // r7
  int v43; // r2
  int v44; // r1
  int v45; // r0
  int v46; // r12
  int v47; // r5
  float *v48; // r1
  int v49; // r2
  char v50; // r6
  float v51; // s0
  float *v52; // r2
  int v53; // r3
  float v54; // s2
  int v55; // r2
  float v56; // s4
  float v57; // s6
  float v58; // s8
  float v59; // s0
  float v60; // s10
  float v61; // s12
  float v62; // s14
  float v63; // s4
  float v64; // s8
  float v65; // s2
  float v66; // s10
  int v67; // r1
  float v68; // s0
  float *v69; // r6
  int v70; // r4
  float v71; // s2
  int v72; // r3
  int v73; // r1
  int v74; // r6
  int v75; // r0
  int *v76; // r1
  int v77; // r9
  float *v78; // r8
  int v79; // r5
  int v80; // r11
  float v81; // s0
  int v82; // r7
  float v83; // s2
  float v84; // s4
  float v85; // s8
  float v86; // s0
  float v87; // s10
  float v88; // s2
  float v89; // s12
  float v90; // s6
  float *v91; // r0
  float v92; // s16
  float v93; // r0
  float v94; // s16
  float v95; // r0
  float v96; // s0
  int v97; // r0
  float v98; // s2
  float v99; // s0
  int v100; // r1
  float v101; // s2
  float v102; // s4
  int v103; // r0
  int v104; // r0
  float v105; // s24
  float v106; // s23
  float v107; // s16
  float v108; // r0
  float v109; // s20
  float v110; // s21
  float v111; // s30
  float v112; // s16
  float v113; // s28
  float v114; // s19
  float v115; // r0
  float v116; // s23
  float v117; // s24
  float v118; // s25
  float v119; // s19
  float v120; // s16
  float v121; // s28
  float v122; // r0
  float v123; // s2
  float v124; // s4
  float v125; // s0
  unsigned int v126; // r1
  float v127; // s4
  float v128; // s0
  double v129; // d16
  unsigned int v130; // r3
  unsigned int v131; // r0
  unsigned int v132; // r2
  int v133; // r6
  unsigned int v134; // s0
  unsigned int v135; // s2
  unsigned int v136; // s4
  unsigned int v137; // r3
  int v138; // r2
  int v139; // r3
  int v140; // r2
  int v141; // r1
  int v142; // r3
  int v143; // r3
  int v144; // r12
  Terrain_generator *v145; // r5
  int v146; // r10
  float v147; // s8
  float v148; // s6
  float v149; // s6
  unsigned int v150; // s2
  unsigned int v151; // s4
  unsigned int v152; // s0
  int v153; // r0
  int v154; // r2
  int v155; // r6
  int v156; // r0
  float v157; // s0
  float v158; // s2
  int v159; // r4
  int v160; // r6
  unsigned int v161; // r0
  int v162; // r4
  int v163; // r9
  int v164; // r5
  int v165; // r0
  int v166; // r2
  unsigned int v167; // r6
  int v168; // lr
  int v169; // r0
  int v170; // r7
  int v171; // r12
  unsigned int v172; // r6
  unsigned int v173; // r3
  unsigned int v174; // r2
  unsigned int v175; // r1
  int v176; // r6
  int v177; // r2
  int v178; // r0
  rglMesh *v179; // r6
  int v180; // r9
  rglEntity *v181; // r7
  int v182; // r1
  int v183; // r2
  int v184; // r12
  int v185; // r5
  unsigned int v186; // r4
  int v187; // r0
  int v188; // r0
  int v189; // [sp+28h] [bp-170h]
  int v190; // [sp+2Ch] [bp-16Ch]
  _DWORD *v191; // [sp+34h] [bp-164h]
  char *v192; // [sp+38h] [bp-160h]
  int *v193; // [sp+3Ch] [bp-15Ch]
  int v194; // [sp+40h] [bp-158h]
  int v195; // [sp+44h] [bp-154h]
  int v196; // [sp+48h] [bp-150h]
  int v197; // [sp+4Ch] [bp-14Ch]
  _DWORD *v198; // [sp+50h] [bp-148h]
  int v199; // [sp+54h] [bp-144h]
  int v200; // [sp+58h] [bp-140h]
  int v201; // [sp+5Ch] [bp-13Ch]
  int *v202; // [sp+60h] [bp-138h]
  int v203; // [sp+64h] [bp-134h]
  int v204; // [sp+68h] [bp-130h]
  int v205; // [sp+6Ch] [bp-12Ch]
  int v206; // [sp+70h] [bp-128h]
  int v207; // [sp+74h] [bp-124h]
  int v208; // [sp+78h] [bp-120h]
  unsigned int v209; // [sp+88h] [bp-110h]
  int v210; // [sp+8Ch] [bp-10Ch]
  int v211; // [sp+94h] [bp-104h]
  int v212; // [sp+98h] [bp-100h]
  float *v213; // [sp+9Ch] [bp-FCh]
  float *v214; // [sp+A0h] [bp-F8h]
  float *v215; // [sp+A4h] [bp-F4h]
  char *v216; // [sp+A8h] [bp-F0h]
  float *v217; // [sp+ACh] [bp-ECh]
  __int16 v218; // [sp+B0h] [bp-E8h]
  int v219; // [sp+B8h] [bp-E0h]
  float *v220; // [sp+BCh] [bp-DCh]
  float *v221; // [sp+C0h] [bp-D8h]
  float *v222; // [sp+C4h] [bp-D4h]
  float *v223; // [sp+C8h] [bp-D0h]
  float *v224; // [sp+CCh] [bp-CCh]
  float *v225; // [sp+D0h] [bp-C8h]
  int v227; // [sp+D8h] [bp-C0h] BYREF
  int v228; // [sp+DCh] [bp-BCh] BYREF
  float v229[4]; // [sp+E0h] [bp-B8h] BYREF
  float v230[2]; // [sp+F0h] [bp-A8h] BYREF
  float v231[2]; // [sp+F8h] [bp-A0h] BYREF
  _DWORD v232[3]; // [sp+100h] [bp-98h] BYREF
  _BYTE v233[3]; // [sp+10Dh] [bp-8Bh]
  int v234; // [sp+110h] [bp-88h] BYREF
  int v235; // [sp+114h] [bp-84h]
  int v236; // [sp+118h] [bp-80h]
  int v237; // [sp+11Ch] [bp-7Ch]
  int v238; // [sp+120h] [bp-78h]
  int v239; // [sp+124h] [bp-74h]

  result = (char *)*((_DWORD *)this + 42 * a2 + 42);
  if ( (int)result >= 0 )
  {
    if ( a2 > 14 )
    {
      LOWORD(v12) = 19856;
      v13 = (char *)this + 20 * a4 + 4 * a5;
    }
    else
    {
      LOWORD(v12) = 19956;
      v13 = (char *)this + 100 * a2 + 20 * a4 + 4 * a5;
    }
    HIWORD(v12) = 251;
    v14 = *(rglMesh **)&v13[v12];
    if ( !v14 )
    {
      v14 = (rglMesh *)operator new(0x310u);
      rglMesh::rglMesh(v14);
    }
    v15 = *((_DWORD *)v14 + 88);
    v16 = this;
    v17 = a2;
    v18 = (int)v14;
    if ( *((_DWORD *)v14 + 89) != v15 )
      *((_DWORD *)v14 + 89) = v15;
    v19 = *((_DWORD *)v14 + 91);
    if ( *((_DWORD *)v14 + 92) != v19 )
      *((_DWORD *)v14 + 92) = v19;
    v20 = *((_DWORD *)v14 + 97);
    if ( *((_DWORD *)v14 + 98) != v20 )
      *((_DWORD *)v14 + 98) = v20;
    v21 = *((_DWORD *)v14 + 85);
    if ( *((_DWORD *)v14 + 86) != v21 )
      *((_DWORD *)v14 + 86) = v21;
    v22 = *((_DWORD *)v14 + 94);
    v23 = *((_DWORD *)v14 + 95);
    if ( v23 != v22 )
    {
      v24 = -v22;
      v25 = -v23;
      do
      {
        v26 = *(void **)(4 - v24);
        if ( v26 )
          operator delete(v26);
        v24 -= 16;
      }
      while ( v25 != v24 );
      *(_DWORD *)(v18 + 380) = v22;
    }
    v27 = v17;
    v196 = v17;
    if ( v17 > 14 )
    {
      v28 = a4;
      *(_DWORD *)(v18 + 308) = 0;
    }
    else
    {
      v28 = a4;
      v29 = (char *)v16 + 168 * v17;
      if ( a3 < 0 )
        *(_DWORD *)(v18 + 308) = *((_DWORD *)v29 + 45);
      else
        *(_DWORD *)(v18 + 308) = *((_DWORD *)v29 + 46);
    }
    v30 = *((_DWORD *)v16 + 639);
    if ( v30 >= 0 )
    {
      v31 = *((_DWORD *)v16 + 638);
      v32 = (_DWORD *)((char *)v16 + 2584);
      v33 = 0;
      do
      {
        v34 = v32;
        v35 = -1;
        if ( v31 >= 0 )
        {
          do
          {
            *v34 = -1;
            v34 += 9287;
            ++v35;
            v31 = *((_DWORD *)v16 + 638);
          }
          while ( v35 < v31 );
          v30 = *((_DWORD *)v16 + 639);
        }
        v32 += 37;
      }
      while ( v33++ < v30 );
    }
    v37 = *(_DWORD *)((char *)&unk_F9310C + (_DWORD)v16);
    v193 = (int *)((char *)&unk_F9310C + (_DWORD)v16);
    v192 = (char *)&unk_F9310C + (_DWORD)v16 + (unsigned int)"streamrsERy";
    v191 = (_DWORD *)((char *)&unk_F9310C + (_DWORD)v16 + 138260);
    v190 = v28 + 1;
    v38 = *v191 - 1;
    if ( *(_DWORD *)v192 - 1 != a5 )
      v30 = v37 * (a5 + 1);
    v39 = v38 == v28;
    if ( v38 == v28 )
      v38 = *((_DWORD *)v16 + 638);
    v194 = v37 * (v28 + 1);
    if ( v39 )
      v194 = v38;
    v195 = v28;
    v40 = v37 * a5;
    v41 = a3;
    v189 = v30;
    if ( v37 * a5 < v30 )
    {
      v217 = (float *)((char *)v16 + 168 * v27 + 188);
      v216 = (char *)&unk_F9203C + (_DWORD)v16;
      v225 = (float *)((char *)&unk_F930E0 + (_DWORD)v16);
      v224 = (float *)((char *)&unk_F930DC + (_DWORD)v16);
      v223 = (float *)((char *)&unk_F930D8 + (_DWORD)v16);
      v222 = (float *)((char *)&unk_F930A0 + (_DWORD)v16);
      v221 = (float *)((char *)&unk_F9309C + (_DWORD)v16);
      v220 = (float *)((char *)&unk_F93098 + (_DWORD)v16);
      v215 = (float *)((char *)v16 + 16330944);
      v214 = (float *)((char *)&unk_F930BC + (_DWORD)v16);
      v213 = (float *)((char *)&unk_F930B8 + (_DWORD)v16);
      v212 = (int)v16 + 4 * a3 + 2644;
      v211 = (int)v16 + 4 * v27 + 2644;
      v202 = (int *)(v18 + 388);
      v210 = 14 - v27;
      v209 = v27 - 1;
      while ( 1 )
      {
        v203 = v40;
        v42 = v37 * v195;
        v201 = v40 + 1;
        if ( v37 * v195 < v194 )
          break;
LABEL_181:
        if ( v201 == v189 )
          goto LABEL_182;
        v40 = v201;
        v37 = *v193;
      }
      while ( 1 )
      {
        v199 = v42;
        if ( v42 >= v37 * v195
          && (*v191 - 1 == v195 || v42 < v37 * v190)
          && v40 >= v37 * a5
          && (*(_DWORD *)v192 - 1 == a5 || v40 < v37 * (a5 + 1)) )
        {
          break;
        }
LABEL_180:
        if ( ++v42 == v194 )
          goto LABEL_181;
        v37 = *v193;
      }
      v43 = 0;
      v44 = v42 + 1;
      v198 = (_DWORD *)((char *)&unk_8E507C + (_DWORD)v16 + 28000 * v42 + 112 * v40);
      v197 = v42 + 1;
      while ( 1 )
      {
        if ( *v198 )
        {
          v234 = v42;
          v235 = v40;
          v236 = v44;
          if ( v43 )
          {
            v237 = v201;
            v238 = v42;
            v206 = v44;
            v44 = v42;
            v239 = v201;
            v208 = v42;
            v207 = v201;
            v205 = v201;
          }
          else
          {
            v237 = v40;
            v238 = v44;
            v239 = v201;
            v208 = v44;
            v206 = v44;
            v44 = v42;
            v207 = v201;
            v205 = v40;
          }
        }
        else
        {
          v234 = v44;
          v235 = v40;
          if ( v43 )
          {
            v236 = v44;
            v237 = v201;
            v238 = v42;
            v239 = v201;
            v208 = v42;
            v207 = v201;
            v206 = v44;
          }
          else
          {
            v236 = v42;
            v237 = v201;
            v238 = v42;
            v239 = v40;
            v208 = v42;
            v207 = v40;
            v206 = v42;
          }
          v205 = v201;
        }
        v45 = 0;
        v46 = v44;
        v204 = v44;
        v200 = v43;
        while ( 1 )
        {
          if ( v27 > 14 )
          {
            v233[v45] = 1;
          }
          else
          {
            v47 = 0;
            v48 = (float *)((char *)v16 + 37148 * v46 + 148 * v40);
            if ( v48[v27 + 660] < 0.01 )
            {
              v49 = v27;
            }
            else
            {
              v47 = 1;
              v49 = v27;
              if ( v27 <= 13 )
              {
                v68 = 1.0;
                LOBYTE(v47) = 1;
                v69 = (float *)(v211 + 4 * (37 * v40 + 9287 * v46));
                v70 = v210;
                do
                {
                  v71 = *v69++;
                  v68 = v68 * (float)(1.0 - v71);
                  v47 = (unsigned __int8)v47 & (v68 >= 0.01);
                  --v70;
                }
                while ( v70 );
              }
            }
            if ( v41 >= 0 )
            {
              v50 = 1;
              v27 = v49;
              if ( !v47 )
              {
                v50 = 0;
                if ( v48[v41 + 660] >= 0.01 )
                {
                  v50 = 1;
                  if ( v41 <= 13 )
                  {
                    v51 = 1.0;
                    v50 = 1;
                    v52 = (float *)(v212 + 4 * (37 * v40 + 9287 * v46));
                    v53 = 14 - a3;
                    do
                    {
                      v54 = *v52++;
                      v51 = v51 * (float)(1.0 - v54);
                      v50 &= v51 >= 0.01;
                      --v53;
                    }
                    while ( v53 );
                  }
                }
              }
              v233[v45] = v50;
            }
            else
            {
              v233[v45] = v47;
              v27 = v49;
            }
            if ( !v27 )
            {
              v55 = dword_7B18A8;
              v56 = v48[643] - *(float *)(dword_7B18A8 + 696);
              v57 = v48[642] - *(float *)(dword_7B18A8 + 692);
              v58 = v48[644] - *(float *)(dword_7B18A8 + 700);
              v59 = (float)((float)(v57 * *(float *)(v55 + 644)) + (float)(v56 * *(float *)(v55 + 648)))
                  + (float)(v58 * *(float *)(v55 + 652));
              v60 = v58 * *(float *)(dword_7B18A8 + 668);
              v61 = (float)(v57 * *(float *)(v55 + 660)) + (float)(v56 * *(float *)(v55 + 664));
              v62 = v59;
              v63 = (float)((float)(v57 * *(float *)(v55 + 676)) + (float)(v56 * *(float *)(v55 + 680)))
                  + (float)(v58 * *(float *)(v55 + 684));
              v64 = v63;
              if ( *(float *)(dword_7B18A8 + 564) < v59 )
                v62 = *(float *)(dword_7B18A8 + 564);
              v65 = v61 + v60;
              *(float *)(dword_7B18A8 + 564) = v62;
              v66 = v65;
              if ( *(float *)(v55 + 568) < v65 )
                v66 = *(float *)(v55 + 568);
              *(float *)(v55 + 568) = v66;
              if ( *(float *)(v55 + 572) < v63 )
                v64 = *(float *)(v55 + 572);
              *(float *)(v55 + 572) = v64;
              v67 = dword_7B18A8;
              if ( *(float *)(dword_7B18A8 + 580) > v59 )
                v59 = *(float *)(dword_7B18A8 + 580);
              *(float *)(dword_7B18A8 + 580) = v59;
              if ( *(float *)(v67 + 584) > v65 )
                v65 = *(float *)(v67 + 584);
              *(float *)(v67 + 584) = v65;
              if ( *(float *)(v67 + 588) > v63 )
                v63 = *(float *)(v67 + 588);
              *(float *)(v67 + 588) = v63;
            }
          }
          if ( ++v45 == 3 )
            break;
          v46 = *(&v234 + 2 * v45);
          v40 = *(&v234 + 2 * v45 + 1);
        }
        v72 = 0;
        if ( v233[0] )
        {
          v75 = v204;
          v74 = v30;
          v73 = v203;
          goto LABEL_102;
        }
        v73 = v203;
        if ( v233[1] )
        {
          v75 = v204;
          v74 = v30;
          goto LABEL_102;
        }
        v74 = v30;
        v75 = v204;
        if ( v233[2] )
          break;
LABEL_179:
        v41 = a3;
        v40 = v203;
        v43 = v200 + 1;
        v42 = v199;
        v44 = v197;
        if ( v200 == 1 )
          goto LABEL_180;
      }
      while ( 1 )
      {
LABEL_102:
        v77 = (int)v16 + 37148 * v75 + 148 * v73;
        if ( *(_DWORD *)(v77 + 2584) != -1 )
        {
          v30 = v74;
          goto LABEL_170;
        }
        v78 = (float *)(v77 + 2568);
        v79 = v18;
        v219 = v72;
        v218 = rglMesh::add_vertex(v18, (__int64 *)(v77 + 2568));
        if ( v27 > 14 )
        {
          v82 = 255;
          v80 = 255;
          v83 = *v78 - *(float *)(dword_7B18A8 + 692);
          v84 = *(float *)(v77 + 2572) - *(float *)(dword_7B18A8 + 696);
          v85 = *(float *)(v77 + 2576) - *(float *)(dword_7B18A8 + 700);
          v86 = *(float *)(dword_7B18A8 + 568);
          v87 = (float)((float)((float)(v83 * *(float *)(dword_7B18A8 + 644))
                              + (float)(v84 * *(float *)(dword_7B18A8 + 648)))
                      + (float)(v85 * *(float *)(dword_7B18A8 + 652)))
              - *(float *)(dword_7B18A8 + 564);
          v88 = v83 * *(float *)(dword_7B18A8 + 660);
          v89 = v84 * *(float *)(dword_7B18A8 + 664);
          v90 = v85 * *(float *)(dword_7B18A8 + 668);
          v230[0] = v87 / *(float *)(dword_7B18A8 + 596);
          v91 = v230;
          v230[1] = (float)((float)((float)(v88 + v89) + v90) - v86) / *(float *)(dword_7B18A8 + 600);
        }
        else
        {
          if ( a3 >= 0 )
          {
            v92 = *(float *)(v77 + 2640 + 4 * a3);
            v93 = floorf(v92 * 255.0);
            v80 = (int)v93;
            v81 = v92 + (float)((float)(1.0 - v92) * *(float *)(v77 + 2640 + 4 * v27));
            if ( (float)((float)(v92 * 255.0) - v93) > 0.5 )
              ++v80;
            if ( v80 >= 0 )
            {
              if ( v80 > 255 )
                v80 = 255;
            }
            else
            {
              v80 = 0;
            }
          }
          else
          {
            v80 = 255;
            v81 = *(float *)(v77 + 4 * v27 + 2640);
          }
          v94 = (float)(v81 * 255.0) * *(float *)(v77 + 2712);
          v95 = floorf(v94);
          v82 = 0;
          v96 = v94 - v95;
          v97 = (int)v95;
          if ( v96 > 0.5 )
            ++v97;
          if ( v97 >= 0 )
          {
            if ( v97 > 255 )
              v97 = 255;
            v82 = v97;
          }
          v91 = v231;
          v98 = *v217 * (float)(*(float *)(v77 + 2572) * 0.025);
          v231[0] = *v217 * (float)(*v78 * 0.025);
          v231[1] = v98;
        }
        v99 = 1.0;
        v100 = *(_DWORD *)v91;
        v101 = 1.0;
        v102 = 1.0;
        *(float *)&v232[1] = v91[1];
        v232[0] = v100;
        if ( v209 <= 0xD )
        {
          Terrain_generator::get_terrain_color_at_point(v229, v16, v78, a7);
          v103 = *(_DWORD *)(v77 + 2708);
          v7 = v229[3];
          v99 = v229[2] * (float)((float)(unsigned __int8)v103 / 255.0);
          v101 = v229[1] * (float)((float)BYTE1(v103) / 255.0);
          v102 = v229[0] * (float)((float)BYTE2(v103) / 255.0);
        }
        if ( rgl_HLSL_mode )
        {
          v133 = -16777216;
          v134 = (unsigned int)(float)(v99 * 256.0);
          v135 = (unsigned int)(float)(v101 * 256.0);
          v136 = (unsigned int)(float)(v102 * 256.0);
          v137 = (unsigned int)(float)(v7 * 256.0);
          v138 = v134;
          if ( v137 < 0xFF )
            v133 = v137 << 24;
          if ( v134 >= 0xFF )
            v138 = 255;
          v139 = 65280;
          v140 = v138 | v133;
          if ( v135 < 0xFF )
            v139 = v135 << 8;
          v141 = v140 | v139;
          v142 = 16711680;
          if ( v136 < 0xFF )
            v142 = v136 << 16;
          v74 = v141 | v142;
        }
        else
        {
          v104 = *(_DWORD *)(v79 + 308);
          if ( v104 && (*(_DWORD *)(*(_DWORD *)(v104 + 332) + 756) & 0x1F) == 0x18 )
          {
            v105 = *(float *)(v77 + 2604);
            v106 = *(float *)(v77 + 2600);
            v107 = *(float *)(v77 + 2608);
            v108 = sqrtf((float)((float)(v106 * v106) + (float)(v105 * v105)) + (float)(v107 * v107));
            v109 = 1.0;
            v110 = 0.0;
            v111 = 0.0;
            if ( v108 > 1.0e-10 )
            {
              v111 = v107 * (float)(1.0 / v108);
              v109 = v105 * (float)(1.0 / v108);
              v110 = v106 * (float)(1.0 / v108);
            }
            v112 = v111 - (float)(v109 * 0.0);
            v113 = (float)(v109 * 0.0) - v110;
            v114 = (float)(v110 * 0.0) - (float)(v111 * 0.0);
            v115 = sqrtf((float)(v113 * v113) + (float)((float)(v112 * v112) + (float)(v114 * v114)));
            v116 = 1.0;
            v117 = 0.0;
            v118 = 0.0;
            if ( v115 > 1.0e-10 )
            {
              v118 = v113 * (float)(1.0 / v115);
              v116 = v114 * (float)(1.0 / v115);
              v117 = v112 * (float)(1.0 / v115);
            }
            v119 = (float)(v111 * v117) - (float)(v110 * v118);
            v120 = (float)(v109 * v118) - (float)(v111 * v116);
            v121 = (float)(v110 * v116) - (float)(v109 * v117);
            v122 = sqrtf((float)(v121 * v121) + (float)((float)(v120 * v120) + (float)(v119 * v119)));
            v123 = 1.0;
            v124 = 0.0;
            v125 = 0.0;
            if ( v122 > 1.0e-10 )
            {
              v125 = v121 * (float)(1.0 / v122);
              v123 = v119 * (float)(1.0 / v122);
              v124 = v120 * (float)(1.0 / v122);
            }
            v126 = 65280;
            v127 = (float)((float)-(float)(*v220 * v124) - (float)(v123 * *v221)) - (float)(v125 * *v222);
            v128 = (float)(*(float *)(v77 + 2632) + 0.02) * (float)((float)((float)(*v223 + *v224) + *v225) / 3.0);
            v129 = (float)((float)(v127 * v128) * -128.0) + 128.0;
            v130 = (unsigned int)((float)((float)((float)((float)((float)-(float)(*v220 * v117) - (float)(v116 * *v221))
                                                        - (float)(v118 * *v222))
                                                * v128)
                                        * 128.0)
                                + 128.0);
            v131 = (unsigned int)((float)((float)((float)((float)((float)-(float)(*v220 * v110) - (float)(v109 * *v221))
                                                        - (float)(v111 * *v222))
                                                * v128)
                                        * 128.0)
                                + 128.0);
            if ( (unsigned int)v129 <= 0xFF )
              v126 = (unsigned int)v129 << 8;
            v132 = (v130 << 16) | 0xFF000000;
            if ( v130 > 0xFF )
              v132 = -65536;
            if ( v131 > 0xFF )
              v131 = 255;
            v74 = v131 | v126 | v132;
          }
          else if ( v27 <= 14 )
          {
            v143 = 65280;
            v144 = v79;
            v145 = v16;
            v146 = v27;
            v147 = (float)((float)(*(float *)(v77 + 2600) * *v220) + (float)(*(float *)(v77 + 2604) * *v221))
                 + (float)(*(float *)(v77 + 2608) * *v222);
            v148 = -v147;
            if ( v147 > -0.0 )
              v148 = 0.0;
            v149 = *(float *)(v77 + 2632) * v148;
            v150 = (unsigned int)(float)((float)(v101 * (float)(*v214 + (float)(*v224 * v149))) * 256.0);
            v151 = (unsigned int)(float)((float)(v102 * (float)(*v213 + (float)(*v223 * v149))) * 256.0);
            v152 = (unsigned int)(float)((float)(v99 * (float)(*v215 + (float)(*v225 * v149))) * 256.0);
            v153 = v152;
            if ( v150 < 0xFF )
              v143 = v150 << 8;
            v154 = 16711680;
            if ( v151 < 0xFF )
              v154 = v151 << 16;
            if ( v152 >= 0xFF )
              v153 = 255;
            v155 = (v154 | v143 | v153) & 0xFFFFFF;
            goto LABEL_167;
          }
        }
        v144 = v79;
        v145 = v16;
        if ( v27 == 15 )
        {
          v156 = **(_DWORD **)(*(_DWORD *)v216 + 184) + 36 * *(_DWORD *)(v77 + 2588);
          v157 = *(float *)(v156 + 32) / (float)(*(float *)(v156 + 32) + a6);
          v158 = 0.0;
          if ( v157 >= 0.0 )
          {
            v158 = *(float *)(v156 + 32) / (float)(*(float *)(v156 + 32) + a6);
            if ( v157 > 0.75 )
              v158 = 0.75;
          }
          v146 = 15;
          v155 = 2064;
          v82 = (int)(float)(v158 * 255.0);
          if ( v82 >= 0 )
          {
            if ( v82 > 255 )
              v82 = 255;
          }
          else
          {
            v82 = 0;
          }
        }
        else
        {
          v146 = v27;
          v155 = v74 & 0xFFFFFF;
        }
LABEL_167:
        v30 = v155 | (v82 << 24);
        v159 = v30;
        if ( a3 >= 0 )
          v159 = v155 | (v80 << 24);
        v160 = v144;
        v228 = v30;
        v227 = v30;
        v161 = rglMesh::add_face_corner(v144, v218, v232, &v228, (__int64 *)(v77 + 2600), &v227);
        v18 = v160;
        v72 = v219;
        *(_DWORD *)(v77 + 2584) = v161;
        *(_DWORD *)(*(_DWORD *)(v160 + 340) + 72 * v161 + 64) = v159;
        v27 = v146;
        v16 = v145;
LABEL_170:
        if ( v72 == 2 )
        {
          v162 = *((_DWORD *)v16 + 9287 * v208 + 37 * v207 + 646);
          v163 = *((_DWORD *)v16 + 9287 * v206 + 37 * v205 + 646);
          v164 = *((_DWORD *)v16 + 9287 * v204 + 37 * v203 + 646);
          if ( !*(_BYTE *)(v18 + 400) )
          {
            std::vector<rglMesh_face>::operator=((int)v202, (char **)(*(_DWORD *)(v18 + 160) + 388));
            *(_BYTE *)(v18 + 400) = 1;
          }
          v165 = *(_DWORD *)(v18 + 388);
          v166 = *(_DWORD *)(v18 + 392) - v165;
          v167 = -1431655765 * (v166 >> 1);
          if ( v166 == -6 )
          {
            if ( v167 + 1 < v167 )
              *(_DWORD *)(v18 + 392) = v165 + 6 * (v167 + 1);
          }
          else
          {
            std::vector<rglMesh_face>::_M_default_append((int)v202, 1u);
            v165 = *v202;
          }
          *(_WORD *)(v165 + 6 * v167) = v164;
          *(_WORD *)(*v202 + 6 * v167 + 2) = v163;
          *(_WORD *)(*v202 + 6 * v167 + 4) = v162;
          v27 = v196;
          goto LABEL_179;
        }
        v74 = v30;
        v76 = &v234 + 2 * v72++;
        v75 = v76[2];
        v73 = v76[3];
      }
    }
LABEL_182:
    v168 = 0;
    if ( *(_DWORD *)(v18 + 392) == *(_DWORD *)(v18 + 388) )
    {
LABEL_207:
      v179 = (rglMesh *)v18;
      v180 = (int)v16 + 20 * v195 + 4 * a5;
      v181 = *(rglEntity **)((char *)dword_FB4D28 + v180);
      v182 = *((_DWORD *)v181 + 64);
      v183 = *((_DWORD *)v181 + 65);
      if ( v183 == v182 )
        goto LABEL_219;
      v184 = v27;
      v185 = -1;
      v186 = 0;
      do
      {
        if ( *(_DWORD *)(v182 + 4 * v186) == v18 )
          v185 = v186;
        ++v186;
      }
      while ( v186 < (v183 - v182) >> 2 );
      v179 = (rglMesh *)v18;
      v27 = v184;
      if ( v185 < 0 )
      {
LABEL_219:
        if ( v168 == 1 )
        {
          rglMesh::recompute_bounding_box(v179);
          rglEntity::add_mesh(v181, v179);
          goto LABEL_224;
        }
        if ( v179 )
          (*(void (__fastcall **)(rglMesh *))(*(_DWORD *)v179 + 4))(v179);
      }
      else
      {
        if ( v168 )
          goto LABEL_224;
        v187 = *(_DWORD *)(v182 + 4 * v185);
        if ( v187 )
        {
          (*(void (__fastcall **)(int))(*(_DWORD *)v187 + 4))(v187);
          v182 = *((_DWORD *)v181 + 64);
          v183 = *((_DWORD *)v181 + 65);
        }
        v188 = v182 + 4 * v185;
        if ( v183 != v188 + 4 )
        {
          memmove((void *)v188, (const void *)(v188 + 4), v183 - (v188 + 4));
          v183 = *((_DWORD *)v181 + 65);
        }
        *((_DWORD *)v181 + 65) = v183 - 4;
      }
      v179 = 0;
LABEL_224:
      if ( v27 > 14 )
      {
        result = (char *)&unk_FB4D90;
        *(_DWORD *)((char *)&unk_FB4D90 + v180) = v179;
      }
      else
      {
        result = (char *)v16 + 100 * v27 + 20 * v195 + 4 * a5;
        *(_DWORD *)((char *)&unk_FB4DF4 + (_DWORD)result) = v179;
      }
      return result;
    }
    if ( v27 == 15 )
    {
      *(_DWORD *)((char *)&unk_FB4D90 + (_DWORD)v16 + 20 * v195 + 4 * a5) = v18;
      *(_DWORD *)(v18 + 324) = -16775151;
      *(_DWORD *)(v18 + 508) = 0xFFFF;
    }
    else
    {
      if ( rgl_HLSL_mode )
      {
        rglMesh::compute_tangents((rglMesh *)v18);
        rglScene::shade_mesh(
          *(float **)((char *)&unk_F9203C + (_DWORD)v16),
          v18,
          (float *)(*(_DWORD *)((char *)dword_FB4D28 + (_DWORD)v16 + 20 * v195 + 4 * a5) + 88),
          1);
      }
      *(_DWORD *)((char *)&unk_FB4DF4 + (_DWORD)v16 + 100 * v27 + 20 * v195 + 4 * a5) = v18;
      *(_DWORD *)(v18 + 508) = 98303;
    }
    v169 = *(_DWORD *)(v18 + 308);
    if ( !rgl_HLSL_mode )
    {
      if ( !v169 )
      {
        *(_BYTE *)(v18 + 560) = 1;
        *(_BYTE *)(v18 + 528) = 1;
        goto LABEL_206;
      }
      if ( (*(_DWORD *)(*(_DWORD *)(v169 + 332) + 756) & 0x1F) != 0x18 )
      {
        *(_BYTE *)(v18 + 560) = 1;
        *(_BYTE *)(v18 + 528) = 1;
LABEL_204:
        v178 = *(_DWORD *)(v169 + 332);
        if ( v178 )
        {
          v168 = 1;
          if ( (*(_BYTE *)(v178 + 161) & 1) != 0 )
            goto LABEL_207;
        }
        goto LABEL_206;
      }
      v170 = 16711680;
      v171 = -16777216;
      v172 = (unsigned int)(float)(*(float *)((char *)&unk_F930B8 + (_DWORD)v16) * 256.0);
      v173 = (unsigned int)(float)(*(float *)((char *)&unk_F930BC + (_DWORD)v16) * 256.0);
      v174 = (unsigned int)(float)(*((float *)v16 + 4082736) * 256.0);
      v175 = (unsigned int)(float)(*(float *)((char *)&unk_F930C4 + (_DWORD)v16) * 256.0);
      if ( v172 < 0xFF )
        v170 = v172 << 16;
      v176 = 65280;
      if ( v173 < 0xFF )
        v176 = v173 << 8;
      if ( v174 >= 0xFF )
        v174 = 255;
      v177 = v176 | v170 | v174;
      if ( v175 < 0xFF )
        v171 = v175 << 24;
      *(_DWORD *)(v18 + 324) = v177 | v171;
    }
    *(_BYTE *)(v18 + 560) = 1;
    *(_BYTE *)(v18 + 528) = 1;
    if ( v169 )
      goto LABEL_204;
LABEL_206:
    *(_DWORD *)(v18 + 704) = v27 + 11;
    v168 = 1;
    *(_BYTE *)(v18 + 781) = 0;
    goto LABEL_207;
  }
  return result;
}
