/*
 * func-name: sub_B5AF8
 * func-address: 0xb5af8
 * export-type: decompile
 * callers: 0xb8ce0
 * callees: 0x11c9c, 0x12938, 0x12efc, 0xb109c, 0xb11f8, 0xb1208, 0xb1284, 0xb1298, 0xb18d8, 0xb1b1c, 0xb1cc0, 0xb1e8c, 0xb2158, 0xb2480, 0xb24cc, 0xb4d0c, 0xb5318, 0xb54ec, 0xb57bc, 0xb580c
 */

int __fastcall sub_B5AF8(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int v5; // r7
  int v7; // r2
  _DWORD *v8; // r0
  int v9; // r3
  unsigned int v10; // r2
  int v11; // r6
  unsigned int v12; // r3
  int v13; // r10
  char *v14; // r1
  unsigned __int8 v15; // r7
  int v16; // r8
  int v17; // r7
  _DWORD *v18; // r12
  _DWORD *v19; // r3
  unsigned int i; // r6
  _DWORD *v21; // r3
  int v22; // r6
  int v23; // r6
  int v24; // r3
  int v25; // r1
  int v26; // r3
  int v27; // r2
  _DWORD *v28; // r3
  int v29; // r2
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // r10
  int v32; // r5
  int v33; // r7
  int v34; // r12
  unsigned int v35; // r3
  unsigned int v36; // r2
  unsigned int v37; // lr
  int v38; // r6
  int *v39; // r1
  int v40; // t1
  __int64 v41; // r8
  int v42; // r0
  int result; // r0
  char v44; // r3
  char v45; // r3
  int v46; // r3
  __int64 v47; // r0
  int v48; // r6
  unsigned int v49; // r2
  char *v50; // r1
  unsigned int v51; // r3
  char *v52; // r1
  unsigned int v53; // r2
  int v54; // r3
  int v55; // r6
  _DWORD *v56; // r3
  _DWORD *v57; // r6
  unsigned int v58; // r9
  int v59; // r2
  unsigned int v60; // r7
  bool v61; // zf
  unsigned int v62; // r8
  int v63; // r11
  unsigned int v64; // r10
  int v65; // r9
  int v66; // r0
  _DWORD *v67; // r3
  int v68; // r8
  _DWORD *v69; // r10
  int v70; // r3
  int v71; // r3
  unsigned __int8 v72; // r3
  unsigned int v73; // r3
  int *v74; // r1
  int v75; // r9
  unsigned int *v76; // r7
  int v77; // r3
  int v78; // r3
  int v79; // r1
  int v80; // r2
  unsigned int v81; // r0
  unsigned int v82; // r3
  _DWORD *v83; // r7
  bool v84; // cc
  int j; // r7
  int v86; // r8
  int v87; // r3
  int v88; // r2
  int v89; // r3
  char *v90; // r1
  unsigned int v91; // r9
  _DWORD *v92; // r3
  _DWORD *v93; // r8
  int v94; // r10
  unsigned int v95; // r8
  int v96; // r8
  unsigned int v97; // r0
  int v98; // r10
  unsigned int v99; // r10
  int v100; // r8
  int v101; // r2
  unsigned int *v102; // r9
  int v103; // r3
  unsigned int v104; // r2
  unsigned int v105; // r8
  int v106; // r2
  char *v107; // r12
  int v108; // r0
  char v109; // r12
  unsigned int v110; // r2
  unsigned int v111; // r10
  int v112; // r12
  int v113; // r3
  int *v114; // r8
  unsigned int v115; // r0
  _DWORD *v116; // r3
  int v117; // r2
  unsigned int v118; // r1
  unsigned int v119; // r2
  unsigned int v120; // r2
  unsigned int v121; // r3
  char *v122; // r0
  unsigned int v123; // r5
  unsigned int v124; // r3
  unsigned int v125; // r1
  int v126; // r3
  int v127; // r1
  int v128; // r2
  unsigned int v129; // r12
  int v130; // r0
  int v131; // r5
  unsigned int v132; // r3
  int v133; // r1
  int v134; // r2
  unsigned int v135; // r3
  int v136; // r1
  int v137; // r2
  int v138; // r7
  _DWORD *v139; // r0
  int v140; // r3
  int v141; // r1
  int v142; // r2
  int v143; // lr
  unsigned int v144; // [sp+10h] [bp-A8h]
  int v145; // [sp+10h] [bp-A8h]
  unsigned int v146; // [sp+14h] [bp-A4h]
  unsigned int v147; // [sp+18h] [bp-A0h]
  int v148; // [sp+18h] [bp-A0h]
  unsigned int v151; // [sp+34h] [bp-84h]
  unsigned int v152; // [sp+34h] [bp-84h]
  _DWORD *v153; // [sp+38h] [bp-80h]
  int v154; // [sp+38h] [bp-80h]
  int v155; // [sp+4Ch] [bp-6Ch]
  int v156; // [sp+54h] [bp-64h] BYREF
  char v157; // [sp+58h] [bp-60h] BYREF
  char v158; // [sp+59h] [bp-5Fh]
  unsigned __int8 v159; // [sp+5Ah] [bp-5Eh]
  unsigned __int8 v160; // [sp+5Bh] [bp-5Dh]
  __int64 v161; // [sp+78h] [bp-40h] BYREF
  unsigned int v162; // [sp+80h] [bp-38h] BYREF
  unsigned int v163; // [sp+84h] [bp-34h] BYREF
  unsigned int v164; // [sp+88h] [bp-30h] BYREF
  _DWORD v165[11]; // [sp+8Ch] [bp-2Ch] BYREF

  v5 = 0;
  v7 = a2[1];
  *a3 = 0;
  v8 = *(_DWORD **)(v7 + 60);
  v9 = *(unsigned __int8 *)(v7 + 3581);
  v10 = dword_F949C[*(unsigned __int8 *)(v7 + 3580)];
  sub_B11F8(v8, (unsigned __int16)dword_F949C[v9 ^ (v10 >> 8)] ^ (unsigned __int16)((_WORD)v10 << 8));
  v11 = a2[1];
  v157 = *(_BYTE *)(v11 + 3580);
  v12 = *(unsigned __int8 *)(v11 + 3581);
  v162 = 2;
  v13 = (v12 >> 1) & 1;
  v158 = v12;
  while ( 1 )
  {
    ++v5;
    if ( !sub_B1B1C(a1, *(int **)(v11 + 60), &v163, 8u) )
      return 0;
    if ( v163 == 255 )
      break;
    v14 = (char *)&v165[1] + v162++;
    *(v14 - 56) = v163;
    if ( v5 == 2 )
    {
      v15 = v159;
      v16 = v159 >> 4;
      switch ( v16 )
      {
        case 0:
          v13 = 1;
          v16 = 0;
          break;
        case 1:
          v16 = 0;
          *(_DWORD *)(a2[1] + 1136) = 192;
          v15 = v159;
          break;
        case 2:
        case 3:
        case 4:
        case 5:
          v45 = v16 - 2;
          v16 = 0;
          *(_DWORD *)(a2[1] + 1136) = 576 << v45;
          v15 = v159;
          break;
        case 6:
        case 7:
          break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
          v44 = v16 - 8;
          v16 = 0;
          *(_DWORD *)(a2[1] + 1136) = 256 << v44;
          v15 = v159;
          break;
        default:
          v16 = 0;
          break;
      }
      v17 = v15 & 0xF;
      v163 = v17;
      switch ( v17 )
      {
        case 1:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 88200;
          goto LABEL_80;
        case 2:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 176400;
          goto LABEL_80;
        case 3:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 192000;
          goto LABEL_80;
        case 4:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 8000;
          goto LABEL_80;
        case 5:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 16000;
          goto LABEL_80;
        case 6:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 22050;
          goto LABEL_80;
        case 7:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 24000;
          goto LABEL_80;
        case 8:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 32000;
          goto LABEL_80;
        case 9:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 44100;
          goto LABEL_80;
        case 10:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 48000;
          goto LABEL_80;
        case 11:
          v48 = a2[1];
          v17 = 0;
          *(_DWORD *)(v48 + 1140) = 96000;
          goto LABEL_80;
        case 12:
        case 13:
        case 14:
          v48 = a2[1];
          goto LABEL_80;
        case 15:
          goto LABEL_56;
        default:
          v48 = a2[1];
          v17 = *(_DWORD *)(v48 + 248);
          if ( v17 )
          {
            v17 = 0;
            *(_DWORD *)(v48 + 1140) = *(_DWORD *)(v48 + 288);
          }
          else
          {
            v13 = 1;
          }
LABEL_80:
          v70 = v160 >> 4;
          if ( (v70 & 8) != 0 )
          {
            v71 = v70 & 7;
            *(_DWORD *)(v48 + 1144) = 2;
            if ( v71 == 1 )
            {
              *(_DWORD *)(v48 + 1148) = 2;
            }
            else if ( v71 )
            {
              if ( v71 == 2 )
                *(_DWORD *)(v48 + 1148) = 3;
              else
                v13 = 1;
            }
            else
            {
              *(_DWORD *)(v48 + 1148) = 1;
            }
          }
          else
          {
            *(_DWORD *)(v48 + 1148) = 0;
            *(_DWORD *)(v48 + 1144) = v70 + 1;
          }
          v72 = v160;
          v163 = (v160 >> 1) & 7;
          switch ( v163 )
          {
            case 1u:
              *(_DWORD *)(v48 + 1152) = 8;
              v72 = v160;
              break;
            case 2u:
              *(_DWORD *)(v48 + 1152) = 12;
              v72 = v160;
              break;
            case 3u:
            case 7u:
              goto LABEL_37;
            case 4u:
              *(_DWORD *)(v48 + 1152) = 16;
              v72 = v160;
              break;
            case 5u:
              *(_DWORD *)(v48 + 1152) = 20;
              v72 = v160;
              break;
            case 6u:
              *(_DWORD *)(v48 + 1152) = 24;
              v72 = v160;
              break;
            default:
              if ( *(_DWORD *)(v48 + 248) )
              {
                *(_DWORD *)(v48 + 1152) = *(_DWORD *)(v48 + 296);
                v72 = v160;
              }
              else
              {
LABEL_37:
                v13 = 1;
              }
              break;
          }
          if ( (v72 & 1) != 0 )
            v13 = 1;
          if ( (v158 & 1) != 0 || *(_DWORD *)(v48 + 248) && *(_DWORD *)(v48 + 272) != *(_DWORD *)(v48 + 276) )
          {
            if ( !sub_B1CC0(a1, *(int **)(v48 + 60), &v161, (int)&v157, (int *)&v162) )
              return 0;
            if ( v161 != -1 )
            {
              v46 = a2[1];
              v47 = v161;
              *(_DWORD *)(v46 + 1156) = 1;
              *(_QWORD *)(v46 + 1160) = v47;
              if ( !v16 )
              {
                v48 = a2[1];
                goto LABEL_48;
              }
LABEL_153:
              if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v163, 8u) )
                return 0;
              v89 = v163;
              v90 = (char *)&v165[1] + v162++;
              *(v90 - 56) = v163;
              if ( v16 == 7 )
              {
                if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v164, 8u) )
                  return 0;
                v120 = v164;
                v121 = v163;
                v122 = (char *)&v165[1] + v162++;
                *(v122 - 56) = v164;
                v89 = v120 | (v121 << 8);
                v163 = v89;
              }
              v48 = a2[1];
              *(_DWORD *)(v48 + 1136) = v89 + 1;
LABEL_48:
              if ( v17 )
              {
                if ( !sub_B1B1C(a1, *(int **)(v48 + 60), &v163, 8u) )
                  return 0;
                v49 = v163;
                v50 = (char *)&v165[1] + v162++;
                *(v50 - 56) = v163;
                if ( v17 == 12 )
                {
                  v48 = a2[1];
                  *(_DWORD *)(v48 + 1140) = 1000 * v49;
                }
                else
                {
                  if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v164, 8u) )
                    return 0;
                  v51 = v164;
                  v52 = (char *)&v165[1] + v162++;
                  v53 = v163;
                  *(v52 - 56) = v164;
                  v54 = v51 | (v53 << 8);
                  v163 = v54;
                  v48 = a2[1];
                  if ( v17 == 13 )
                    *(_DWORD *)(v48 + 1140) = v54;
                  else
                    *(_DWORD *)(v48 + 1140) = 10 * v54;
                }
              }
              if ( !sub_B1B1C(a1, *(int **)(v48 + 60), &v163, 8u) )
                return 0;
              v55 = (unsigned __int8)v163;
              if ( v55 != sub_B2480((int)&v157, v162) )
              {
LABEL_56:
                sub_B54EC((int)a2, 1);
                v56 = (_DWORD *)*a2;
                *(_DWORD *)*a2 = 2;
                goto LABEL_57;
              }
              v116 = (_DWORD *)a2[1];
              v117 = v116[289];
              v116[59] = 0;
              if ( !v117 )
              {
                v118 = v116[58];
                v119 = v116[290];
                v116[289] = 1;
                v163 = v119;
                if ( v118 )
                {
                  *((_QWORD *)v116 + 145) = v119 * (unsigned __int64)v118;
                }
                else if ( v116[62] )
                {
                  v125 = v116[68];
                  if ( v125 != v116[69] )
                  {
LABEL_206:
                    sub_B54EC((int)a2, 3);
                    v56 = (_DWORD *)*a2;
                    *(_DWORD *)*a2 = 2;
                    goto LABEL_57;
                  }
                  *((_QWORD *)v116 + 145) = v119 * (unsigned __int64)v125;
                  *(_DWORD *)(a2[1] + 236) = *(_DWORD *)(a2[1] + 276);
                }
                else if ( v119 )
                {
                  *((_QWORD *)v116 + 145) = v119 * (unsigned __int64)(unsigned int)v116[284];
                }
                else
                {
                  *((_QWORD *)v116 + 145) = 0;
                  *(_DWORD *)(a2[1] + 236) = *(_DWORD *)(a2[1] + 1136);
                }
              }
              if ( !v13 )
              {
                v56 = (_DWORD *)*a2;
                goto LABEL_57;
              }
              goto LABEL_206;
            }
            v106 = a2[1];
            v107 = (char *)&v165[1] + v162;
          }
          else
          {
            if ( !sub_B1E8C(a1, *(int **)(v48 + 60), (int *)&v163, (int)&v157, (int *)&v162) )
              return 0;
            if ( v163 != -1 )
            {
              v88 = a2[1];
              *(_DWORD *)(v88 + 1160) = v163;
              if ( !v16 )
                v48 = a2[1];
              *(_DWORD *)(v88 + 1156) = 0;
              if ( !v16 )
                goto LABEL_48;
              goto LABEL_153;
            }
            v106 = a2[1];
            v107 = (char *)&v165[1] + v162;
          }
          v108 = (int)a2;
          v109 = *(v107 - 57);
          goto LABEL_191;
      }
    }
    v11 = a2[1];
  }
  v106 = a2[1];
  v108 = (int)a2;
  v109 = -1;
LABEL_191:
  *(_BYTE *)(v106 + 3582) = v109;
  *(_DWORD *)(a2[1] + 3520) = 1;
  sub_B54EC(v108, 1);
  v56 = (_DWORD *)*a2;
  *(_DWORD *)*a2 = 2;
LABEL_57:
  if ( *v56 == 2 )
    return 1;
  v57 = (_DWORD *)a2[1];
  v19 = v57;
  v58 = v57[286];
  v147 = v57[284];
  if ( v147 <= v57[56] && v58 <= v57[57] )
  {
LABEL_60:
    if ( v58 )
    {
      for ( i = 0; v19[286] > i; ++i )
      {
        v59 = v19[287];
        v60 = v19[288];
        if ( v59 == 2 )
        {
          if ( !i )
            ++v60;
        }
        else if ( (v59 == 3 || v59 == 1) && i == 1 )
        {
          ++v60;
        }
        if ( !sub_B1B1C(a1, (int *)v19[15], &v164, 8u) )
          return 0;
        v61 = (v164 & 1) == 0;
        v62 = v164 & 0xFE;
        v148 = v164 & 1;
        v164 = v62;
        if ( v61 )
        {
          v63 = a2[1];
          *(_DWORD *)(v63 + 292 * i + 1464) = v148;
        }
        else
        {
          if ( !sub_B18D8(a1, *(int **)(a2[1] + 60), &v162) )
            return 0;
          v63 = a2[1];
          v62 = v164;
          v60 -= v162 + 1;
          *(_DWORD *)(v63 + 292 * i + 1464) = v162 + 1;
        }
        v64 = v62 & 0x80;
        if ( (v62 & 0x80) != 0 )
        {
          sub_B54EC((int)a2, 0);
          v18 = (_DWORD *)*a2;
          *(_DWORD *)*a2 = 2;
        }
        else
        {
          if ( !v62 )
          {
            v73 = v60;
            v74 = *(int **)(v63 + 60);
            v75 = v63 + 292 * i;
            v76 = *(unsigned int **)(v63 + 4 * (i + 16));
            *(_DWORD *)(v75 + 1176) = 0;
            if ( !sub_B2158(a1, v74, (int *)&v162, v73) )
              return 0;
            *(_DWORD *)(v75 + 1180) = v162;
            if ( a4 )
            {
              v77 = a2[1];
              if ( *(_DWORD *)(v77 + 1136) )
              {
                do
                {
                  ++v62;
                  *v76++ = v162;
                }
                while ( v62 < *(_DWORD *)(v77 + 1136) );
              }
            }
LABEL_123:
            v18 = (_DWORD *)*a2;
LABEL_124:
            if ( a4 )
              v78 = v148 & 1;
            else
              v78 = 0;
            if ( v78 )
            {
              v79 = a2[1];
              v80 = *(_DWORD *)(v79 + 1136);
              v81 = *(_DWORD *)(v79 + 292 * i + 1464);
              v164 = v81;
              if ( v80 )
              {
                v82 = 0;
                while ( 1 )
                {
                  *(_DWORD *)(*(_DWORD *)(v79 + 4 * (i + 16)) + 4 * v82++) <<= v81;
                  if ( v82 >= *(_DWORD *)(v79 + 1136) )
                    break;
                  LOBYTE(v81) = v164;
                }
              }
            }
            goto LABEL_10;
          }
          if ( v62 == 2 )
          {
            v101 = v63 + 292 * i;
            v102 = *(unsigned int **)(v63 + 4 * (i + 24));
            *(_DWORD *)(v101 + 1180) = v102;
            v103 = a2[1];
            *(_DWORD *)(v101 + 1176) = 1;
            v104 = *(_DWORD *)(v103 + 1136);
            if ( v104 )
            {
              v105 = 0;
              do
              {
                ++v105;
                if ( !sub_B2158(a1, *(int **)(v103 + 60), (int *)&v162, v60) )
                  return 0;
                v103 = a2[1];
                *v102++ = v162;
                v104 = *(_DWORD *)(v103 + 1136);
              }
              while ( v105 < v104 );
            }
            if ( a4 )
              memcpy(*(void **)(v103 + 4 * (i + 16)), *(const void **)(v63 + 292 * i + 1180), 4 * v104);
            goto LABEL_123;
          }
          if ( v62 > 0xF )
          {
            if ( v62 <= 0x18 )
            {
              v65 = (v62 >> 1) & 7;
              v151 = i + 24;
              v66 = *(_DWORD *)(v63 + 4 * (i + 24));
              v67 = (_DWORD *)(v63 + 292 * i);
              v67[294] = 2;
              v67[303] = v66;
              v67[298] = v65;
              if ( v65 )
              {
                v68 = 0;
                v69 = v67 + 298;
                do
                {
                  ++v68;
                  if ( !sub_B2158(a1, *(int **)(a2[1] + 60), (int *)&v163, v60) )
                    return 0;
                  v69[1] = v163;
                  ++v69;
                }
                while ( v68 != v65 );
              }
              if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v162, 2u) )
                return 0;
              v83 = (_DWORD *)(v63 + 292 * i);
              v84 = v162 > 1;
              v83[295] = v162;
              if ( v84 )
              {
LABEL_136:
                sub_B54EC((int)a2, 3);
                v18 = (_DWORD *)*a2;
                *(_DWORD *)*a2 = 2;
              }
              else
              {
                if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v162, 4u) )
                  return 0;
                v110 = v162;
                v111 = v83[295];
                v83[296] = v162;
                v112 = 12 * i + 128;
                v83[297] = a2[1] + v112;
                if ( v111 <= 1
                  && !sub_B580C(a1, (int)a2, v65, v110, (_DWORD *)(a2[1] + v112), *(_DWORD *)(a2[1] + 4 * v151), v111) )
                {
                  return 0;
                }
                if ( a4 )
                {
                  memcpy(*(void **)(a2[1] + 4 * (i + 16)), (const void *)(v63 + 292 * i + 1196), 4 * v65);
                  sub_B24CC(
                    *(void ***)(a2[1] + 4 * v151),
                    *(_DWORD *)(a2[1] + 1136) - v65,
                    v65,
                    (char *)(*(_DWORD *)(a2[1] + 4 * (i + 16)) + 4 * v65));
                  v18 = (_DWORD *)*a2;
                }
                else
                {
LABEL_196:
                  v18 = (_DWORD *)*a2;
                }
              }
LABEL_137:
              if ( *v18 == 2 )
                return 1;
              goto LABEL_124;
            }
            if ( v62 > 0x3F )
            {
              v152 = i + 24;
              v91 = ((v62 >> 1) & 0x1F) + 1;
              v92 = (_DWORD *)(v63 + 292 * i);
              v93 = v92 + 332;
              v92[365] = *(_DWORD *)(v63 + 4 * (i + 24));
              v92[298] = v91;
              v92[294] = 3;
              while ( 1 )
              {
                ++v64;
                if ( !sub_B2158(a1, *(int **)(a2[1] + 60), (int *)&v162, v60) )
                  return 0;
                v93[1] = v162;
                ++v93;
                if ( v91 <= v64 )
                {
                  if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v163, 4u) )
                    return 0;
                  if ( v163 == 15 )
                  {
                    sub_B54EC((int)a2, 0);
                    v18 = (_DWORD *)*a2;
                    *(_DWORD *)*a2 = 2;
                    goto LABEL_137;
                  }
                  v153 = (_DWORD *)(v63 + 292 * i);
                  v153[299] = v163 + 1;
                  if ( sub_B2158(a1, *(int **)(a2[1] + 60), (int *)&v162, 5u) )
                  {
                    v94 = v63 + 292 * i + 1200;
                    v95 = 0;
                    v156 = v63 + 292 * i;
                    v153[300] = v162;
                    while ( 1 )
                    {
                      ++v95;
                      if ( !sub_B2158(a1, *(int **)(a2[1] + 60), (int *)&v162, v153[299]) )
                        break;
                      *(_DWORD *)(v94 + 4) = v162;
                      v94 += 4;
                      if ( v91 <= v95 )
                      {
                        if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v163, 2u) )
                          return 0;
                        v84 = v163 > 1;
                        v96 = v156 + 1176;
                        v153[295] = v163;
                        if ( v84 )
                          goto LABEL_136;
                        if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), &v163, 4u) )
                          return 0;
                        v97 = v153[295];
                        v98 = 12 * i + 128;
                        *(_DWORD *)(v96 + 8) = v163;
                        v153[297] = a2[1] + v98;
                        if ( v97 <= 1
                          && !sub_B580C(
                                a1,
                                (int)a2,
                                v91,
                                *(_DWORD *)(v96 + 8),
                                (_DWORD *)(a2[1] + v98),
                                *(_DWORD *)(a2[1] + 4 * v152),
                                v97) )
                        {
                          return 0;
                        }
                        if ( !a4 )
                          goto LABEL_196;
                        v99 = i + 16;
                        v154 = 4 * v91;
                        v145 = 292 * i;
                        v155 = v63 + 292 * i;
                        memcpy(*(void **)(a2[1] + 4 * (i + 16)), (const void *)(v63 + 292 * i + 1328 + 4), 4 * v91);
                        v100 = *(_DWORD *)(v155 + 1196);
                        if ( v60 + v100 + sub_B109C(v91) > 0x20 )
                        {
                          (*(void (__fastcall **)(_DWORD, unsigned int, int, unsigned int, _DWORD, int))(a2[1] + 36))(
                            *(_DWORD *)(a2[1] + 4 * v152),
                            *(_DWORD *)(a2[1] + 1136) - v91,
                            v63 + v145 + 1200 + 4,
                            v91,
                            *(_DWORD *)(v63 + 292 * i + 1200),
                            *(_DWORD *)(a2[1] + 4 * v99) + v154);
                          v18 = (_DWORD *)*a2;
                        }
                        else if ( v60 > 0x10 || *(_DWORD *)(v155 + 1196) > 0x10u )
                        {
                          (*(void (__fastcall **)(_DWORD, unsigned int, unsigned int, unsigned int, _DWORD, int))(a2[1] + 32))(
                            *(_DWORD *)(a2[1] + 4 * v152),
                            *(_DWORD *)(a2[1] + 1136) - v91,
                            v63 + 292 * i + 1200 + 4,
                            v91,
                            *(_DWORD *)(v63 + 292 * i + 1200),
                            *(_DWORD *)(a2[1] + 4 * v99) + v154);
                          v18 = (_DWORD *)*a2;
                        }
                        else
                        {
                          if ( v91 > 8 )
                            (*(void (__fastcall **)(_DWORD, unsigned int, int, unsigned int, _DWORD, int))(a2[1] + 40))(
                              *(_DWORD *)(a2[1] + 4 * v152),
                              *(_DWORD *)(a2[1] + 1136) - v91,
                              v63 + v145 + 1200 + 4,
                              v91,
                              *(_DWORD *)(v63 + 292 * i + 1200),
                              *(_DWORD *)(a2[1] + 4 * v99) + v154);
                          else
                            (*(void (__fastcall **)(_DWORD, unsigned int, int, unsigned int, _DWORD, int))(a2[1] + 44))(
                              *(_DWORD *)(a2[1] + 4 * v152),
                              *(_DWORD *)(a2[1] + 1136) - v91,
                              v63 + v145 + 1200 + 4,
                              v91,
                              *(_DWORD *)(v63 + 292 * i + 1200),
                              *(_DWORD *)(a2[1] + 4 * v99) + v154);
                          v18 = (_DWORD *)*a2;
                        }
                        goto LABEL_137;
                      }
                    }
                  }
                  return 0;
                }
              }
            }
          }
          sub_B54EC((int)a2, 3);
          v18 = (_DWORD *)*a2;
          *(_DWORD *)*a2 = 2;
        }
LABEL_10:
        if ( *v18 == 2 )
          return 1;
        v19 = (_DWORD *)a2[1];
      }
    }
    if ( sub_B1284(v19[15]) )
      goto LABEL_13;
    v113 = a2[1];
    v164 = 0;
    v114 = *(int **)(v113 + 60);
    v115 = sub_B1298((int)v114);
    if ( !sub_B1B1C(a1, v114, &v164, v115) )
      return 0;
    if ( !v164 )
    {
LABEL_13:
      v21 = (_DWORD *)*a2;
    }
    else
    {
      sub_B54EC((int)a2, 0);
      v21 = (_DWORD *)*a2;
      *(_DWORD *)*a2 = 2;
    }
    if ( *v21 != 2 )
    {
      v22 = sub_B1208(*(_DWORD **)(a2[1] + 60));
      if ( !sub_B1B1C(a1, *(int **)(a2[1] + 60), v165, 0x10u) )
        return 0;
      if ( v22 == v165[0] )
      {
        if ( a4 )
        {
          v23 = a2[1];
          v24 = *(_DWORD *)(v23 + 1148);
          if ( v24 == 2 )
          {
            if ( *(_DWORD *)(v23 + 1136) )
            {
              v132 = 0;
              v133 = *(_DWORD *)(v23 + 68);
              v134 = *(_DWORD *)(v23 + 64);
              do
              {
                *(_DWORD *)(v134 + 4 * v132) += *(_DWORD *)(v133 + 4 * v132);
                ++v132;
              }
              while ( *(_DWORD *)(v23 + 1136) > v132 );
            }
          }
          else if ( v24 == 3 )
          {
            if ( *(_DWORD *)(v23 + 1136) )
            {
              v126 = 0;
              v127 = *(_DWORD *)(v23 + 68);
              v128 = *(_DWORD *)(v23 + 64);
              v129 = 0;
              do
              {
                v130 = *(_DWORD *)(v127 + v126);
                ++v129;
                v131 = v130 & 1 | (2 * *(_DWORD *)(v128 + v126));
                *(_DWORD *)(v128 + v126) = (v131 + v130) >> 1;
                *(_DWORD *)(v127 + v126) = (v131 - v130) >> 1;
                v126 += 4;
              }
              while ( *(_DWORD *)(v23 + 1136) > v129 );
            }
          }
          else if ( v24 == 1 && *(_DWORD *)(v23 + 1136) )
          {
            v135 = 0;
            v136 = *(_DWORD *)(v23 + 68);
            v137 = *(_DWORD *)(v23 + 64);
            do
            {
              *(_DWORD *)(v136 + 4 * v135) = *(_DWORD *)(v137 + 4 * v135) - *(_DWORD *)(v136 + 4 * v135);
              ++v135;
            }
            while ( *(_DWORD *)(v23 + 1136) > v135 );
          }
          goto LABEL_21;
        }
      }
      else
      {
        sub_B54EC((int)a2, 2);
        if ( a4 )
        {
          v23 = a2[1];
          if ( *(_DWORD *)(v23 + 1144) )
          {
            v123 = 0;
            do
            {
              v124 = v123 + 16;
              ++v123;
              memset(*(void **)(v23 + 4 * v124), 0, 4 * *(_DWORD *)(v23 + 1136));
              v23 = a2[1];
            }
            while ( *(_DWORD *)(v23 + 1144) > v123 );
          }
LABEL_21:
          v25 = *(_DWORD *)(v23 + 1148);
          *a3 = 1;
          v26 = *(_DWORD *)(v23 + 236);
          v27 = *(_DWORD *)(v23 + 1144);
          if ( v26 )
            *(_DWORD *)(v23 + 232) = v26;
          v28 = (_DWORD *)*a2;
          v28[1] = v27;
          v29 = *(_DWORD *)(v23 + 1152);
          v28[2] = v25;
          v28[3] = v29;
          v28[4] = *(_DWORD *)(v23 + 1140);
          v28[5] = *(_DWORD *)(v23 + 1136);
          v30 = *(_QWORD *)(v23 + 1160);
          v31 = v30 + *(unsigned int *)(v23 + 1136);
          *(_QWORD *)(v23 + 240) = v31;
          if ( !a4 )
            goto LABEL_212;
          v32 = v23 + 1136;
          v33 = v23 + 64;
          if ( *(_DWORD *)(v23 + 3624) )
          {
            v144 = *(_DWORD *)(v23 + 6140);
            v146 = *(_DWORD *)(v23 + 6136);
            memcpy((void *)(v23 + 3744), (const void *)(v23 + 1136), 0x950u);
            if ( ((v31 > __PAIR64__(v144, v146)) & (v30 <= __PAIR64__(v144, v146))) == 0 )
            {
LABEL_211:
              v28 = (_DWORD *)*a2;
LABEL_212:
              result = 1;
              *v28 = 2;
              return result;
            }
            v34 = a2[1];
            v35 = v146 - v30;
            v36 = 0;
            *(_DWORD *)(v34 + 3624) = 0;
            if ( v146 == (_DWORD)v30 )
            {
              v42 = (*(int (__fastcall **)(_DWORD *, int, int, _DWORD))(v34 + 20))(
                      a2,
                      v23 + 1136,
                      v23 + 64,
                      *(_DWORD *)(v34 + 52));
            }
            else
            {
              v37 = *(_DWORD *)(v23 + 1144);
              if ( v37 )
              {
                v38 = v23 + 60;
                v39 = &v156;
                do
                {
                  ++v36;
                  v40 = *(_DWORD *)(v38 + 4);
                  v38 += 4;
                  v39[1] = v40 + 4 * v35;
                  ++v39;
                }
                while ( v37 > v36 );
              }
              v41 = *(_QWORD *)(v34 + 3768);
              *(_DWORD *)(v34 + 3744) -= v35;
              *(_QWORD *)(v34 + 3768) = v41 + v35;
              v42 = (*(int (__fastcall **)(_DWORD *, int, char *, _DWORD))(a2[1] + 20))(
                      a2,
                      a2[1] + 3744,
                      &v157,
                      *(_DWORD *)(a2[1] + 52));
            }
          }
          else
          {
            if ( !*(_DWORD *)(v23 + 248) )
              *(_DWORD *)(v23 + 3616) = 0;
            if ( *(_DWORD *)(v23 + 3616) )
            {
              if ( !sub_B4D0C(
                      v23 + 3628,
                      v23 + 64,
                      *(_DWORD *)(v23 + 1144),
                      *(_DWORD *)(v23 + 1136),
                      (unsigned int)(*(_DWORD *)(v23 + 1152) + 7) >> 3) )
                return 0;
              v23 = a2[1];
            }
            v42 = (*(int (__fastcall **)(_DWORD *, int, int, _DWORD))(v23 + 20))(a2, v32, v33, *(_DWORD *)(v23 + 52));
          }
          if ( v42 )
            return 0;
          goto LABEL_211;
        }
      }
      v23 = a2[1];
      goto LABEL_21;
    }
    return 1;
  }
  for ( j = 0; j != 8; ++j )
  {
    v86 = j + 896;
    v87 = v57[j + 16];
    if ( v87 )
    {
      free((void *)(v87 - 16));
      v57 = (_DWORD *)a2[1];
      v57[j + 16] = 0;
    }
    if ( v57[v86] )
    {
      free((void *)v57[v86]);
      v57 = (_DWORD *)a2[1];
      v57[v86] = 0;
      v57[j + 24] = 0;
    }
  }
  if ( !v58 )
  {
LABEL_187:
    v19 = v57;
    v57[57] = v58;
    v58 = v57[286];
    v57[56] = v147;
    goto LABEL_60;
  }
  if ( v147 + 4 > 3 )
  {
    v138 = 0;
    while ( 1 )
    {
      v139 = sub_B57BC(4u, v147 + 4);
      v140 = v138 + 16;
      v141 = v138 + 896;
      v142 = v138 + 24;
      ++v138;
      if ( !v139 )
        goto LABEL_147;
      *v139 = 0;
      v139[1] = 0;
      v139[2] = 0;
      v139[3] = 0;
      v143 = a2[1];
      *(_DWORD *)(v143 + 4 * v140) = v139 + 4;
      if ( !sub_B5318(v147, (void **)(v143 + 4 * v141), (_DWORD *)(v143 + 4 * v142)) )
        break;
      if ( v138 == v58 )
      {
        v57 = (_DWORD *)a2[1];
        goto LABEL_187;
      }
    }
    result = 0;
    *(_DWORD *)*a2 = 8;
  }
  else
  {
LABEL_147:
    result = 0;
    *(_DWORD *)*a2 = 8;
  }
  return result;
}
