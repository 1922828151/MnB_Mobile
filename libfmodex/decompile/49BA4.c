/*
 * func-name: sub_49BA4
 * func-address: 0x49ba4
 * export-type: decompile
 * callers: 0x4aec8
 * callees: 0x11c9c, 0x2e244, 0x47fd4, 0x48394, 0x48988, 0x51644, 0x516b8, 0x51c80, 0x51ff0, 0x616f0, 0x61f28, 0x63b80, 0x71e40, 0x7959c, 0xa483c, 0xa52b0, 0xa87e0, 0xa8de8, 0xaa414, 0xadb74, 0xadb98, 0xade1c
 */

int __fastcall sub_49BA4(_DWORD *a1, int a2, _DWORD *a3)
{
  int v3; // r4
  int *v4; // lr
  int result; // r0
  unsigned int v7; // r1
  int v8; // r3
  int v9; // r2
  int v10; // r2
  int v11; // r3
  unsigned int v12; // r2
  int v13; // r12
  int v14; // r6
  int v15; // r11
  _DWORD *v16; // r1
  int v17; // r3
  int v18; // r3
  int v19; // r12
  bool v20; // zf
  int v21; // r1
  int v22; // r5
  int v23; // r8
  __int64 v24; // r2
  _DWORD *v25; // r9
  int v26; // r2
  _DWORD *v27; // r3
  int v28; // r0
  int v29; // r10
  int v30; // r6
  char v31; // r7
  int v32; // r7
  unsigned int v33; // r4
  int v34; // r6
  int v35; // r5
  int v36; // r12
  int v37; // r0
  int v38; // r12
  int v39; // r1
  int v40; // r12
  int v41; // t1
  int v42; // r3
  int v43; // r0
  _DWORD *v44; // r0
  int v45; // lr
  _DWORD *v46; // r3
  _DWORD *v47; // lr
  int v48; // r3
  int v49; // r0
  int v50; // r3
  int v51; // r12
  int v52; // r0
  int v53; // r12
  int v54; // r3
  _DWORD *v55; // r5
  _DWORD *v56; // r0
  const void *v57; // r0
  _DWORD *v58; // r5
  int v59; // r3
  bool v60; // zf
  int v61; // r3
  int v62; // r0
  _DWORD *v63; // r11
  int v64; // r3
  int v65; // r6
  int v66; // r3
  int v67; // r1
  int v68; // r1
  int v69; // r3
  _DWORD *v70; // r3
  int v71; // r0
  void *v72; // r2
  int v73; // r3
  int v74; // r2
  int v75; // r3
  int v76; // r2
  int v77; // r1
  _DWORD *v78; // r5
  _DWORD *v79; // r0
  int v80; // r5
  const void *v81; // r0
  _DWORD *v82; // r6
  int v83; // r0
  int *v84; // r12
  int v85; // r0
  _DWORD *v86; // r5
  int v87; // r3
  int v88; // r1
  int v89; // r12
  int v90; // r1
  int v91; // r3
  int v92; // r3
  bool v93; // cc
  int v94; // r0
  _DWORD *v95; // r8
  int v96; // r3
  int v97; // r12
  int v98; // r0
  _DWORD *v99; // r3
  int v100; // r2
  int v101; // r1
  int v102; // r0
  int v103; // r2
  int v104; // r11
  int v105; // r3
  int v106; // r3
  int v107; // r3
  _DWORD *v108; // r8
  _DWORD *v109; // r0
  const void *v110; // r0
  _DWORD *v111; // r8
  int *v112; // r12
  int v113; // r0
  _DWORD *v114; // r3
  int v115; // r2
  int v116; // r0
  int v117; // r0
  int v118; // r0
  int v119; // r2
  int v120; // r5
  int v121; // r0
  int v122; // r0
  int v123; // r3
  int v124; // r2
  _DWORD *v125; // r12
  int v126; // r1
  int v127; // r6
  void *v128; // r2
  int v129; // r3
  int v130; // r6
  int v131; // r3
  int v132; // r3
  int v133; // r0
  int v134; // r3
  int v135; // r1
  int v136; // r3
  int v137; // r0
  int v138; // r0
  int v139; // [sp+8h] [bp-1F0h]
  int v140; // [sp+8h] [bp-1F0h]
  int v141; // [sp+8h] [bp-1F0h]
  int v143; // [sp+14h] [bp-1E4h]
  int v144; // [sp+18h] [bp-1E0h]
  int v145; // [sp+1Ch] [bp-1DCh]
  int v146; // [sp+20h] [bp-1D8h]
  int v147; // [sp+24h] [bp-1D4h]
  int v148; // [sp+2Ch] [bp-1CCh]
  int v149; // [sp+30h] [bp-1C8h]
  _BYTE v150[256]; // [sp+4Ch] [bp-1ACh] BYREF
  int v151; // [sp+14Ch] [bp-ACh]
  int v152; // [sp+150h] [bp-A8h]
  int v153; // [sp+154h] [bp-A4h]
  _DWORD v154[15]; // [sp+174h] [bp-84h] BYREF
  _DWORD v155[4]; // [sp+1B0h] [bp-48h] BYREF
  int v156; // [sp+1C0h] [bp-38h]
  char v157; // [sp+1C4h] [bp-34h]
  char v158; // [sp+1C5h] [bp-33h]
  char v159; // [sp+1C6h] [bp-32h]
  char v160; // [sp+1C7h] [bp-31h]
  _DWORD *v161; // [sp+1C8h] [bp-30h] BYREF
  int v162; // [sp+1CCh] [bp-2Ch] BYREF

  v3 = (int)a1;
  v4 = (int *)a1[6];
  a1[8] = 0;
  a1[17] = 7;
  a1[67] = 0;
  a1[7] = 0;
  _data_start = v4;
  result = sub_47FD4((int)a1);
  if ( !result )
  {
    v7 = *(_DWORD *)(v3 + 300);
    v8 = *(_DWORD *)(v3 + 220);
    v9 = *(unsigned __int8 *)(v3 + 304) << 24;
    *(_DWORD *)(v3 + 380) = 0;
    v10 = v9 | (v7 >> 8);
    *(_DWORD *)(v3 + 220) = v8 | 0x82;
    *(_DWORD *)(v3 + 368) = 0;
    if ( !a3 || !a3[9] || (v11 = a3[10]) == 0 || (v144 = a3[8], v11 != v144) )
      v144 = v10;
    v12 = *(_DWORD *)(v3 + 324);
    *(_BYTE *)(v3 + 276) = (v12 & 0x200) != 0;
    if ( ((v12 >> 9) & 1) != 0 && (a2 & 0xC0) != 0 )
      return 25;
    if ( (a2 & 0x10000000) != 0 && (unsigned int)(*(__int64 *)(v3 + 316) >> 8) - 2 <= 3 && (v12 & 0x100) != 0 )
      return 44;
    memset(v155, 0, sizeof(v155));
    v147 = _data_start[10];
    sub_ADB98(v147);
    memcpy(v154, (const void *)(v3 + 293), sizeof(v154));
    v154[2] = v144;
    if ( sub_AA414(&v154[11], v155, 16) )
    {
      v35 = dword_1051B8;
      if ( (int *)dword_1051B8 == &dword_1051B8 )
      {
LABEL_101:
        v44 = (_DWORD *)sub_A8DE8(_data_start[1], 92, "../src/fmod_codec_fsb5.cpp", 383, 0);
        v44[1] = v44;
        *v44 = v44;
        v44[2] = 0;
        v45 = dword_1051BC;
        *(_DWORD *)(v3 + 368) = v44;
        v44[18] = 0;
        v46 = *(_DWORD **)(v3 + 368);
        v46[1] = v45;
        dword_1051BC = (int)v46;
        v47 = (_DWORD *)v46[1];
        *v46 = &dword_1051B8;
        v46[19] = 0;
        *v47 = v46;
        v46[20] = 0;
        v46[21] = 0;
        memcpy(v46 + 3, (const void *)(v3 + 293), 0x3Cu);
        v48 = *(_DWORD *)(v3 + 368);
        if ( (unsigned int)(*(__int64 *)(v3 + 300) >> 8) != v144 )
        {
          *(_DWORD *)(v48 + 72) = 0;
          *(_DWORD *)(v48 + 20) = v144;
        }
        v14 = 0;
        *(_BYTE *)(v48 + 88) = 1;
        v15 = 0;
        sub_ADB74(v147);
        v13 = *(_DWORD *)(v3 + 356);
        v148 = 0;
      }
      else
      {
        while ( sub_AA414(v154, v35 + 12, 60) )
        {
          v35 = *(_DWORD *)v35;
          if ( (int *)v35 == &dword_1051B8 )
            goto LABEL_101;
        }
        ++*(_DWORD *)(v35 + 84);
        sub_ADB74(v147);
        while ( *(_BYTE *)(v35 + 88) )
          sub_ADE1C(5);
        result = sub_A483C(*(_DWORD *)(v3 + 272), *(__int64 *)(v3 + 304) >> 8, 1);
        if ( result )
        {
          --*(_DWORD *)(v35 + 84);
          return result;
        }
        v13 = *(_DWORD *)(v35 + 72);
        v14 = 1;
        v148 = 0;
        v15 = *(_DWORD *)(v35 + 76);
        *(_DWORD *)(v3 + 356) = v13;
        v50 = *(_DWORD *)(v35 + 80);
        *(_DWORD *)(v3 + 368) = v35;
        *(_DWORD *)(v3 + 376) = v50;
      }
    }
    else
    {
      v13 = *(_DWORD *)(v3 + 356);
      v14 = 0;
      v15 = 0;
      v148 = 1;
    }
    if ( !v13 )
    {
      v116 = sub_A8DE8(_data_start[1], 4 * v144, "../src/fmod_codec_fsb5.cpp", 415, 0);
      *(_DWORD *)(v3 + 356) = v116;
      if ( !v116 )
      {
        v36 = 43;
        goto LABEL_60;
      }
    }
    if ( !v15 )
    {
      if ( (a2 & 0x8000000) != 0 )
        v51 = *(__int64 *)(v3 + 304) >> 8;
      else
        v51 = (*(__int64 *)(v3 + 308) >> 8) + (*(__int64 *)(v3 + 304) >> 8);
      v140 = v51;
      v52 = sub_A8DE8(_data_start[1], v51, "../src/fmod_codec_fsb5.cpp", 429, 0);
      v15 = v52;
      if ( !v52 )
      {
LABEL_106:
        v36 = 43;
        goto LABEL_60;
      }
      v53 = sub_A52B0(*(_DWORD *)(v3 + 272), v52, 1, v140, 0);
      if ( v53 )
      {
        v141 = v53;
        sub_A87E0(_data_start[1], v15, "../src/fmod_codec_fsb5.cpp", 438);
        v36 = v141;
        goto LABEL_60;
      }
      if ( (a2 & 0x8000000) != 0 || !(unsigned int)(*(__int64 *)(v3 + 308) >> 8) )
        *(_DWORD *)(v3 + 376) = 0;
      else
        *(_DWORD *)(v3 + 376) = v15 + (*(__int64 *)(v3 + 304) >> 8);
    }
    v16 = *(_DWORD **)(v3 + 368);
    if ( v16 )
    {
      if ( !v14 )
      {
        v16[19] = v15;
        v16[20] = *(_DWORD *)(v3 + 376);
        if ( (unsigned int)(*(__int64 *)(v3 + 300) >> 8) == v144 )
          v16[18] = *(_DWORD *)(v3 + 356);
      }
    }
    else
    {
      *(_DWORD *)(v3 + 380) = v15;
    }
    *(_DWORD *)(v3 + 32) = 0;
    if ( (a2 & 0x60) != 0 && (*(_DWORD *)(v3 + 264) & 0x60) == 0 )
      a2 &= 0xFFFFFF9F;
    v17 = *(_DWORD *)(v3 + 260);
    if ( (v17 & 0x60) != 0 && (*(_DWORD *)(v3 + 264) & 0x60) == 0 )
      *(_DWORD *)(v3 + 260) = v17 & 0xFFFFFF9F;
    v18 = *(_DWORD *)(v3 + 376);
    v19 = (int)a3;
    if ( a3 )
      v19 = 1;
    v20 = v18 == 0;
    if ( v18 )
      v20 = a3 == 0;
    v145 = v19;
    *(_DWORD *)(v3 + 388) = a2;
    if ( !v20 )
    {
      if ( a3[9] )
      {
        v21 = a3[10];
        if ( v21 )
        {
          if ( v21 == a3[8] )
          {
            v49 = sub_A8DE8(_data_start[1], 4 * v21, "../src/fmod_codec_fsb5.cpp", 492, 0);
            *(_DWORD *)(v3 + 392) = v49;
            if ( !v49 )
              goto LABEL_106;
          }
        }
      }
    }
    v22 = 0;
    v23 = 0;
    v143 = 0;
    LODWORD(v24) = *(_DWORD *)(v3 + 300);
    HIDWORD(v24) = *(unsigned __int8 *)(v3 + 304);
    v25 = a3;
    while ( 1 )
    {
      v26 = v24 >> 8;
      if ( v23 >= v26 )
        break;
      if ( !v145 )
        goto LABEL_42;
      v27 = (_DWORD *)v25[9];
      if ( !v27 )
        goto LABEL_42;
      v28 = v25[10];
      if ( !v28 || v28 != v25[8] || v28 <= 0 )
        goto LABEL_42;
      if ( v26 <= *v27 )
      {
LABEL_115:
        v36 = 37;
        goto LABEL_60;
      }
      if ( v23 == *v27 )
      {
        v39 = 0;
LABEL_116:
        v54 = *(_DWORD *)(v3 + 392);
        if ( v54 )
        {
          *(_DWORD *)(v54 + 4 * v143) = v23;
          v28 = v25[10];
        }
      }
      else
      {
        v39 = 0;
        while ( v28 > ++v39 )
        {
          v41 = v27[1];
          ++v27;
          v40 = v41;
          if ( v26 <= v41 )
            goto LABEL_115;
          if ( v23 == v40 )
            goto LABEL_116;
        }
      }
      if ( v39 == v28 )
        v29 = 0;
      else
LABEL_42:
        v29 = 1;
      v30 = v15 + v22;
      v156 = *(_DWORD *)(v15 + v22);
      v31 = v156;
      v157 = *(_BYTE *)(v15 + v22 + 4);
      v158 = *(_BYTE *)(v15 + v22 + 5);
      v159 = *(_BYTE *)(v15 + v22 + 6);
      v160 = *(_BYTE *)(v15 + v22 + 7);
      if ( v29 )
      {
        *(_DWORD *)(*(_DWORD *)(v3 + 356) + 4 * v143) = v30;
        sub_48988(v3, v143, v150, 1);
        v146 = v152;
        v149 = v153;
        if ( v152 > 2 && (a2 & 0x80) == 0 )
        {
          v42 = *(__int64 *)(v3 + 316) >> 8;
          if ( v42 == 11 || v42 == 12 )
            goto LABEL_97;
        }
      }
      HIDWORD(v24) = *(unsigned __int8 *)(v3 + 304);
      ++v23;
      LODWORD(v24) = *(_DWORD *)(v3 + 300);
      v22 += 8;
      if ( v23 == (unsigned int)(v24 >> 8) )
        *(_DWORD *)(v3 + 360) = v30;
      if ( (v31 & 1) != 0 )
      {
        v32 = v3;
        do
        {
          v33 = *(_DWORD *)(v15 + v22);
          v34 = (v33 >> 1) & 0xFFFFFF;
          if ( v29 )
          {
            switch ( v33 >> 25 )
            {
              case 0u:
              case 2u:
                if ( v34 == 4 )
                  break;
                v36 = 33;
                goto LABEL_60;
              case 1u:
              case 8u:
                if ( v34 == 1 )
                  break;
                v36 = 33;
                goto LABEL_60;
              case 3u:
                if ( v34 == 8 )
                  break;
                v36 = 33;
                goto LABEL_60;
              case 4u:
              case 5u:
                v38 = *(_DWORD *)(v32 + 372);
                if ( !v38 )
                {
                  v38 = sub_A8DE8(_data_start[1], 4 * v144, "../src/fmod_codec_fsb5.cpp", 694, 0);
                  *(_DWORD *)(v32 + 372) = v38;
                  if ( !v38 )
                  {
                    v36 = 43;
                    goto LABEL_60;
                  }
                }
                *(_DWORD *)(v38 + 4 * v143) = v15 + v22 + 4;
                break;
              case 0xBu:
                if ( (unsigned int)(*(__int64 *)(v32 + 320) >> 8) )
                {
                  v161 = 0;
                  v37 = sub_48394(v32, v143, &v161, 0);
                  if ( v37 )
                    goto LABEL_66;
                  v43 = sub_51FF0(v146, v149, *v161);
                  if ( v43 )
                  {
                    v36 = v43;
                    goto LABEL_60;
                  }
                }
                else
                {
                  v162 = 0;
                  v37 = sub_48394(v32, v143, &v162, 0);
                  if ( v37 || *(int *)(v162 + 12) > 0 && (v37 = sub_51FF0(v146, v149, *(_DWORD *)(v162 + 4))) != 0 )
                  {
LABEL_66:
                    v36 = v37;
                    goto LABEL_60;
                  }
                }
                break;
              default:
                goto LABEL_59;
            }
          }
          v22 += v34 + 4;
        }
        while ( (v33 & 1) != 0 );
        LODWORD(v24) = *(_DWORD *)(v32 + 300);
        v3 = v32;
        HIDWORD(v24) = *(unsigned __int8 *)(v32 + 304);
      }
      if ( v29 )
      {
        if ( v146 > *(_DWORD *)(v3 + 384) )
          *(_DWORD *)(v3 + 384) = v146;
        ++v143;
      }
    }
    if ( (*(_DWORD *)(v3 + 260) & 0x40) == 0 || *(_DWORD *)(v3 + 384) <= *(_DWORD *)(*(_DWORD *)(v3 + 20) + 1380) )
    {
      if ( *(_BYTE *)(v3 + 276) )
      {
        if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v3 + 20) + 1360) + 252) )
        {
          sub_48988(v3, 0, v150, 0);
          if ( (*(int (__fastcall **)(int, int, int))(*(_DWORD *)(*(_DWORD *)(v3 + 20) + 1360) + 252))(
                 *(_DWORD *)(*(_DWORD *)(v3 + 20) + 1360) + 28,
                 a2,
                 v151) > 1 )
          {
LABEL_59:
            v36 = 25;
LABEL_60:
            if ( !v148 )
              return v36;
            v139 = v36;
            sub_ADB74(v147);
            return v139;
          }
        }
      }
      switch ( (unsigned int)(*(__int64 *)(v3 + 316) >> 8) )
      {
        case 1u:
        case 2u:
        case 5u:
          v65 = a2 & 0x200;
          goto LABEL_137;
        case 7u:
          v107 = *(_DWORD *)(v3 + 384);
          if ( v107 < 2 )
            v107 = 2;
          *(_DWORD *)(v3 + 244) = 64;
          v65 = a2 & 0x200;
          *(_DWORD *)(v3 + 248) = v107 << 7;
          *(_DWORD *)(v3 + 232) = 36 * v107;
          if ( (a2 & 0x200) != 0 )
          {
            *(_BYTE *)(v3 + 284) = 1;
          }
          else if ( !*(_BYTE *)(v3 + 284) )
          {
            goto LABEL_137;
          }
          v108 = (_DWORD *)sub_A8DE8(_data_start[1], 376, "../src/fmod_codec_fsb5.cpp", 1006, 0);
          v109 = sub_2E244(v108);
          *v108 = &off_F2778;
          *(_DWORD *)(v3 + 280) = v108;
          v110 = (const void *)sub_71E40(v109);
          memcpy(v108 + 18, v110, 0x84u);
          v111 = *(_DWORD **)(v3 + 280);
          v112 = _data_start;
          v111[68] = *(_DWORD *)(v3 + 272);
          v111[29] = sub_2DC88;
          v113 = sub_A8DE8(v112[1], 296, "../src/fmod_codec_fsb5.cpp", 1016, 0);
          v114 = *(_DWORD **)(v3 + 280);
          v111[16] = v113;
          v115 = v114[16];
          if ( !v115 )
          {
            v36 = 43;
            goto LABEL_60;
          }
          v114[8] = v115;
          v114[62] = *(_DWORD *)(v3 + 248);
LABEL_137:
          v66 = *(_DWORD *)(v3 + 368);
          if ( v66 )
            *(_BYTE *)(v66 + 88) = 0;
          if ( v65 )
            goto LABEL_142;
          v67 = *(_DWORD *)(v3 + 232);
          if ( v67 )
          {
            v117 = sub_A8DE8(_data_start[1], v67, "../src/fmod_codec_fsb5.cpp", 1446, 0);
            *(_DWORD *)(v3 + 228) = v117;
            if ( !v117 )
            {
              v36 = 43;
              goto LABEL_60;
            }
          }
          v68 = *(_DWORD *)(v3 + 248);
          if ( !v68 )
            goto LABEL_142;
          v118 = sub_A8DE8(_data_start[1], v68 + 16, "../src/fmod_codec_fsb5.cpp", 1455, 0);
          *(_DWORD *)(v3 + 240) = v118;
          if ( !v118 )
            goto LABEL_106;
          *(_DWORD *)(v3 + 236) = (v118 + 15) & 0xFFFFFFF0;
LABEL_142:
          *(_DWORD *)(v3 + 28) = v144;
          if ( v145 )
          {
            if ( v25[9] )
            {
              v69 = v25[10];
              if ( v69 )
              {
                if ( v69 == v25[8] )
                {
                  v119 = *(unsigned __int8 *)(v3 + 300);
                  *(_BYTE *)(v3 + 304) = HIBYTE(v144);
                  *(_DWORD *)(v3 + 300) = v119 | (v144 << 8);
                  v25[10] = 0;
                  v25[9] = 0;
                }
              }
            }
          }
          if ( !v65 )
            goto LABEL_194;
          v70 = *(_DWORD **)(v3 + 280);
          if ( v70 )
          {
            if ( *(int *)(v3 + 384) > 2 )
              break;
            v71 = *(_DWORD *)(v3 + 232);
            v70[57] = 0;
            v72 = (void *)v70[8];
            v70[58] = v71;
            v70[82] = 64;
            sub_48988(v3, 0, v72, 0);
            v73 = *(_DWORD *)(v3 + 20);
            if ( !*(_DWORD *)(v73 + 23900) )
            {
              v36 = sub_7959C(v73 + 23892, 2, 64);
              if ( !v36 )
              {
                v74 = *(_DWORD *)(v3 + 20);
                if ( *(int *)(v74 + 23900) > 0 )
                {
                  v75 = 0;
                  do
                  {
                    v76 = *(_DWORD *)(*(_DWORD *)(v74 + 23904) + 4 * v75++);
                    v77 = *(_DWORD *)(v76 + 1236);
                    *(_WORD *)(v77 + 332) = 17;
                    *(_DWORD *)(v77 + 372) = v77 + 332;
                    v74 = *(_DWORD *)(v3 + 20);
                    *(_DWORD *)(v77 + 204) = 0;
                  }
                  while ( *(_DWORD *)(v74 + 23900) > v75 );
                }
              }
              goto LABEL_60;
            }
LABEL_194:
            v36 = 0;
            goto LABEL_60;
          }
          v125 = *(_DWORD **)(v3 + 288);
          if ( v125 )
          {
            if ( *(int *)(v3 + 384) <= 2 )
            {
              v126 = *(_DWORD *)(v3 + 280);
              v127 = *(_DWORD *)(v3 + 228);
              v128 = (void *)v125[8];
              v125[58] = *(_DWORD *)(v3 + 232);
              v125[57] = v127;
              sub_48988(v3, v126, v128, 0);
              v129 = *(_DWORD *)(v3 + 20);
              if ( !*(_DWORD *)(v129 + 23624) )
              {
                v36 = sub_7959C(v129 + 23616, 1, 1152);
                if ( !v36 )
                {
                  v130 = 0;
                  while ( 1 )
                  {
                    v131 = *(_DWORD *)(v3 + 20);
                    if ( v130 >= *(_DWORD *)(v131 + 23624) )
                      break;
                    v132 = *(_DWORD *)(*(_DWORD *)(v131 + 23628) + 4 * v130++);
                    v133 = *(_DWORD *)(v132 + 1236);
                    *(_DWORD *)(v133 + 204) = 0;
                    *(_DWORD *)(v133 + 64) = 0;
                    sub_63B80(v133);
                  }
                  v36 = 0;
                }
                goto LABEL_60;
              }
              goto LABEL_194;
            }
          }
          else
          {
            if ( !*(_DWORD *)(v3 + 396) )
              goto LABEL_194;
            if ( *(int *)(v3 + 384) <= 2 )
            {
              v134 = *(_DWORD *)(v3 + 20);
              if ( !*(_DWORD *)(v134 + 24176) )
              {
                v36 = sub_7959C(v134 + 24168, 6, 1024);
                if ( !v36 )
                {
                  v135 = *(_DWORD *)(v3 + 20);
                  v136 = 0;
                  while ( v136 < *(_DWORD *)(v135 + 24176) )
                  {
                    v137 = *(_DWORD *)(*(_DWORD *)(v135 + 24180) + 4 * v136++);
                    v138 = *(_DWORD *)(v137 + 1236);
                    *(_DWORD *)(v138 + 64) = 0;
                    *(_DWORD *)(v138 + 204) = 0;
                  }
                }
                goto LABEL_60;
              }
              goto LABEL_194;
            }
          }
          break;
        case 0xBu:
          v78 = (_DWORD *)sub_A8DE8(_data_start[1], 308, "../src/fmod_codec_fsb5.cpp", 1124, 0);
          v79 = sub_2E244(v78);
          *v78 = &off_F2768;
          *(_DWORD *)(v3 + 288) = v78;
          if ( !byte_1077E4 )
          {
            sub_61F28(v79);
            byte_1077E4 = 1;
          }
          v80 = *(_DWORD *)(v3 + 288);
          v81 = (const void *)sub_616F0();
          memcpy((void *)(v80 + 72), v81, 0x84u);
          v82 = *(_DWORD **)(v3 + 288);
          v83 = *(_DWORD *)(v3 + 272);
          v82[29] = sub_2DC88;
          v84 = _data_start;
          v82[68] = v83;
          v85 = sub_A8DE8(v84[1], 296, "../src/fmod_codec_fsb5.cpp", 1140, 0);
          v86 = *(_DWORD **)(v3 + 288);
          v82[16] = v85;
          v87 = v86[16];
          if ( !v87 )
            goto LABEL_106;
          *(_DWORD *)(v3 + 244) = 1152;
          v86[61] = 1152;
          v88 = *(_DWORD *)(v3 + 384);
          v86[8] = v87;
          if ( v88 < 2 )
            v88 = 2;
          v89 = v86[55];
          v90 = 2304 * v88;
          v86[5] = *(_DWORD *)(v3 + 20);
          v86[62] = v90;
          v91 = *(_DWORD *)(v3 + 384);
          v86[76] = 0;
          if ( v91 < 2 )
            v91 = 2;
          v65 = a2 & 0x200;
          v86[55] = v89 | 0x82;
          v86[74] = 2304 * v91;
          if ( (a2 & 0x200) != 0 )
            goto LABEL_137;
          v92 = *(_DWORD *)(v3 + 384);
          v93 = v92 <= 2;
          if ( v92 <= 2 )
            v90 = 18748;
          else
            v92 *= 18732;
          if ( !v93 )
            v90 = v92 + 16;
          v94 = sub_A8DE8(_data_start[1], v90, "../src/fmod_codec_fsb5.cpp", 1157, 0);
          v95 = *(_DWORD **)(v3 + 288);
          v86[71] = v94;
          v96 = v95[71];
          if ( !v96 )
            goto LABEL_106;
          v97 = v95[62];
          v95[70] = (v96 + 15) & 0xFFFFFFF0;
          v98 = sub_A8DE8(_data_start[1], v97 + 16, "../src/fmod_codec_fsb5.cpp", 1164, 0);
          v99 = *(_DWORD **)(v3 + 288);
          v95[75] = v98;
          v100 = v99[75];
          if ( !v100 )
            goto LABEL_106;
          v101 = *(_DWORD *)(v3 + 384);
          v102 = *(_DWORD *)(v3 + 288);
          v99[59] = (v100 + 15) & 0xFFFFFFF0;
          if ( v101 > 2 )
            v99[76] = v101;
          sub_63B80(v102);
          v103 = 0;
          v104 = 0;
          while ( 1 )
          {
            v106 = *(_DWORD *)(v3 + 384);
            if ( v106 <= 2 )
              v106 = 1;
            v93 = v106 <= v104++;
            if ( v93 )
              break;
            v105 = *(_DWORD *)(*(_DWORD *)(v3 + 288) + 280) + v103;
            *(_BYTE *)(v105 + 18728) = 0;
            *(_BYTE *)(v105 + 18729) = 0;
            v103 += 18732;
            *(_DWORD *)(v105 + 9280) = (v105 + 4623) & 0xFFFFFFF0;
            *(_DWORD *)(v105 + 18624) = -1;
            *(_DWORD *)(v105 + 18588) = 1;
            *(_DWORD *)(v105 + 18608) = 0;
          }
          goto LABEL_137;
        case 0xFu:
          v55 = (_DWORD *)sub_A8DE8(_data_start[1], 348, "../src/fmod_codec_fsb5.cpp", 1370, 0);
          v56 = sub_2E244(v55);
          *v55 = &off_F2788;
          *(_DWORD *)(v3 + 396) = v55;
          v57 = (const void *)sub_51C80(v56);
          memcpy(v55 + 18, v57, 0x84u);
          v58 = *(_DWORD **)(v3 + 396);
          v59 = *(_DWORD *)(v3 + 20);
          v58[68] = *(_DWORD *)(v3 + 272);
          v58[5] = v59;
          v60 = (unsigned int)(*(__int64 *)(v3 + 320) >> 8) == 0;
          if ( (unsigned int)(*(__int64 *)(v3 + 320) >> 8) )
            v61 = 2;
          else
            v61 = 4;
          if ( (unsigned int)(*(__int64 *)(v3 + 320) >> 8) )
          {
            v58[85] = v61;
          }
          else
          {
            v58[84] = v61;
            v61 += 16;
          }
          if ( v60 )
            v58[85] = v61;
          else
            v58[84] = v61;
          v62 = sub_A8DE8(_data_start[1], 296, "../src/fmod_codec_fsb5.cpp", 1396, 0);
          v63 = *(_DWORD **)(v3 + 396);
          v58[16] = v62;
          v64 = v63[16];
          if ( !v64 )
            goto LABEL_106;
          v63[8] = v64;
          v65 = a2 & 0x200;
          if ( (a2 & 0x200) != 0 )
            goto LABEL_137;
          v120 = _data_start[1];
          v121 = sub_51644(*(_DWORD *)(v3 + 384));
          v122 = sub_A8DE8(v120, v121 + 16, "../src/fmod_codec_fsb5.cpp", 1406, 0);
          v123 = *(_DWORD *)(v3 + 396);
          v63[79] = v122;
          v124 = *(_DWORD *)(v123 + 316);
          if ( !v124 )
            goto LABEL_106;
          sub_516B8(v123, (v124 + 15) & 0xFFFFFFF0, *(_DWORD *)(v3 + 384));
          goto LABEL_137;
        default:
          goto LABEL_59;
      }
    }
LABEL_97:
    v36 = 77;
    goto LABEL_60;
  }
  return result;
}
