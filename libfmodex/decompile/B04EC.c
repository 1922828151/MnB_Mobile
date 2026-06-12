/*
 * func-name: sub_B04EC
 * func-address: 0xb04ec
 * export-type: decompile
 * callers: 0xa8b18, 0xb0f2c
 * callees: 0xafc7c
 */

_DWORD *__fastcall sub_B04EC(int *a1, unsigned int a2)
{
  int v4; // r1
  unsigned int v5; // r3
  bool v6; // cc
  unsigned int v7; // r12
  unsigned int v8; // r5
  unsigned int v9; // r2
  unsigned int v10; // r2
  int v11; // r1
  int v12; // r3
  unsigned int v13; // r0
  int v14; // r2
  _DWORD *result; // r0
  unsigned int v16; // r3
  unsigned int v17; // r3
  int v18; // r2
  unsigned int v19; // r3
  int v20; // r2
  unsigned int v21; // r0
  int v22; // r2
  unsigned int v23; // r0
  int v24; // r1
  unsigned int v25; // r0
  int v26; // r1
  int v27; // r2
  unsigned int v28; // r0
  int v29; // r2
  int v30; // r1
  int v31; // r0
  unsigned int v32; // r6
  unsigned int v33; // r2
  int v34; // r1
  unsigned int v35; // r3
  int v36; // r12
  unsigned int v37; // r6
  int v38; // r10
  unsigned int v39; // r9
  unsigned int v40; // r2
  _DWORD *v41; // r3
  _DWORD *v42; // r8
  unsigned int v43; // r6
  unsigned int v44; // r7
  unsigned int v45; // r6
  _DWORD *v46; // r0
  _DWORD *v47; // r1
  int v48; // r12
  _DWORD *v49; // r12
  bool v50; // zf
  bool v51; // zf
  unsigned int v52; // r1
  _DWORD *v53; // r12
  _DWORD *v54; // r3
  unsigned int v55; // r6
  unsigned int v56; // r7
  int v57; // r8
  int *v58; // r7
  unsigned int v59; // r7
  unsigned int v60; // r6
  unsigned int v61; // r2
  unsigned int v62; // r2
  int v63; // r0
  unsigned int v64; // r3
  unsigned int v65; // r2
  int v66; // r3
  unsigned int v67; // r3
  unsigned int v68; // r9
  unsigned int v69; // r1
  unsigned int v70; // r3
  unsigned int v71; // r9
  unsigned int v72; // r3
  unsigned int v73; // r1
  int v74; // r10
  unsigned int v75; // r1
  int v76; // r2
  unsigned int v77; // r1
  int v78; // r0
  unsigned int v79; // r1
  int v80; // r0
  int v81; // r2
  unsigned int v82; // r1
  _DWORD *v83; // r2
  unsigned int i; // r12
  unsigned int v85; // r1
  unsigned int v86; // r1
  char *v87; // r6
  _DWORD *v88; // r3
  unsigned int v89; // r2
  unsigned int v90; // r7
  int v91; // r8
  int *v92; // r7
  unsigned int v93; // r7
  unsigned int v94; // r2
  unsigned int v95; // r12
  int v96; // r9
  unsigned int v97; // r1
  int v98; // r3
  unsigned int v99; // r1
  int v100; // r12
  unsigned int v101; // r1
  int v102; // r12
  int v103; // r3
  unsigned int v104; // r1
  unsigned int v105; // r3
  unsigned int v106; // r6
  unsigned int v107; // r3
  unsigned int v108; // r3
  int v109; // r2
  unsigned int v110; // r8
  unsigned int v111; // r3
  unsigned int v112; // r6
  unsigned int v113; // r8
  int *v114; // r2
  _DWORD *v115; // r8
  bool v116; // zf
  int *v117; // r3
  unsigned int v118; // r6
  unsigned int v119; // r3
  unsigned int v120; // r6
  int v121; // r7
  unsigned int v122; // r2
  _DWORD *v123; // r8
  unsigned int v124; // r6
  unsigned int v125; // r3
  unsigned int v126; // r7
  unsigned int v127; // r6
  unsigned int v128; // r7
  unsigned int v129; // r6

  if ( sub_AFC7C() )
    return 0;
  if ( a2 > 0xF4 )
  {
    if ( a2 > 0xFFFFFFBF )
    {
      v16 = a1[2];
      v8 = -1;
      goto LABEL_19;
    }
    v38 = a1[1];
    v8 = (a2 + 11) & 0xFFFFFFF8;
    if ( !v38 )
      goto LABEL_84;
    v39 = v8 >> 8;
    v40 = -v8;
    if ( v8 >> 8 )
    {
      if ( v39 < 0x10000 )
      {
        v67 = ((v39 - 256) >> 16) & 8;
        v68 = v39 << v67;
        v69 = 14 - v67;
        v70 = ((v68 - 4096) >> 16) & 4;
        v71 = v68 << v70;
        v72 = v69 - v70;
        v73 = ((v71 - 0x4000) >> 16) & 2;
        v39 = ((v8 >> (v72 - v73 + (v71 << v73 >> 15) + 7)) & 1) + 2 * (v72 - v73 + (v71 << v73 >> 15));
      }
      else
      {
        v39 = 31;
      }
    }
    v41 = (_DWORD *)a1[v39 + 75];
    if ( !v41 )
      goto LABEL_122;
    v42 = 0;
    if ( v39 == 31 )
      LOBYTE(v43) = 0;
    else
      v43 = v39 >> 1;
    if ( v39 != 31 )
      LOBYTE(v43) = 25 - v43;
    v44 = -v8;
    v45 = v8 << v43;
    v46 = 0;
    while ( 1 )
    {
      v40 = (v41[1] & 0xFFFFFFFC) - v8;
      if ( v40 < v44 )
      {
        v46 = v41;
        if ( !v40 )
        {
          v46 = v41;
LABEL_51:
          v51 = v46 == 0;
          if ( !v46 )
            v51 = v41 == 0;
          if ( !v51 )
          {
LABEL_54:
            while ( v41 )
            {
              while ( 1 )
              {
                if ( (v41[1] & 0xFFFFFFFC) - v8 < v40 )
                {
                  v40 = (v41[1] & 0xFFFFFFFC) - v8;
                  v46 = v41;
                }
                if ( !v41[4] )
                  break;
                v41 = (_DWORD *)v41[4];
              }
              v41 = (_DWORD *)v41[5];
            }
            if ( v46 )
            {
              v16 = a1[2];
              if ( v40 >= v16 - v8 )
                goto LABEL_19;
              v52 = a1[4];
              if ( v52 > (unsigned int)v46 )
                goto LABEL_19;
              v53 = (_DWORD *)((char *)v46 + v8);
              if ( v46 >= (_DWORD *)((char *)v46 + v8) )
                goto LABEL_19;
              v54 = (_DWORD *)v46[3];
              v55 = v46[6];
              if ( v46 == v54 )
              {
                v54 = (_DWORD *)v46[5];
                if ( v54 )
                {
                  v115 = v46 + 5;
                }
                else
                {
                  v54 = (_DWORD *)v46[4];
                  if ( !v54 )
                    goto LABEL_67;
                  v115 = v46 + 4;
                }
                while ( 1 )
                {
                  while ( v54[5] )
                  {
                    v115 = v54 + 5;
                    v54 = (_DWORD *)v54[5];
                  }
                  if ( !v54[4] )
                    break;
                  v115 = v54 + 4;
                  v54 = (_DWORD *)v54[4];
                }
                if ( v52 <= (unsigned int)v115 )
                  *v115 = 0;
              }
              else
              {
                v56 = v46[2];
                if ( v52 <= v56 )
                {
                  v54[2] = v56;
                  *(_DWORD *)(v56 + 12) = v54;
                }
              }
LABEL_67:
              if ( v55 )
              {
                v57 = v46[7];
                v58 = &a1[v57 + 74];
                if ( v46 == (_DWORD *)v58[1] )
                {
                  v58[1] = (int)v54;
                  if ( v54 )
                    goto LABEL_74;
                  a1[1] = v38 & ~(1 << v57);
                }
                else
                {
                  if ( v52 <= v55 )
                  {
                    if ( v46 == *(_DWORD **)(v55 + 16) )
                      *(_DWORD *)(v55 + 16) = v54;
                    else
                      *(_DWORD *)(v55 + 20) = v54;
                  }
                  if ( v54 )
                  {
LABEL_74:
                    if ( (unsigned int)v54 >= v52 )
                    {
                      v59 = v46[4];
                      v54[6] = v55;
                      if ( v59 && v59 >= v52 )
                      {
                        *(_DWORD *)(v59 + 24) = v54;
                        v54[4] = v59;
                      }
                      v60 = v46[5];
                      if ( v60 && v60 >= v52 )
                      {
                        *(_DWORD *)(v60 + 24) = v54;
                        v54[5] = v60;
                      }
                    }
                  }
                }
              }
              if ( v40 <= 0xF )
              {
                v61 = v40 + v8;
                v46[1] = v61 | 3;
                *(_DWORD *)((char *)v46 + v61 + 4) |= 1u;
                goto LABEL_83;
              }
              v105 = v40 >> 3;
              v46[1] = v8 | 3;
              *(_DWORD *)((char *)v53 + v40) = v40;
              v53[1] = v40 | 1;
              if ( v40 >> 3 <= 0x1F )
              {
                if ( (((unsigned int)*a1 >> v105) & 1) != 0 )
                {
                  v106 = a1[2 * v105 + 11];
                  if ( v106 < v52 )
                    v106 = (unsigned int)&a1[2 * v105 + 9];
                }
                else
                {
                  v106 = (unsigned int)&a1[2 * v105 + 9];
                  *a1 |= 1 << v105;
                }
                a1[2 * v105 + 11] = (int)v53;
                *(_DWORD *)(v106 + 12) = v53;
                v53[2] = v106;
                v53[3] = &a1[2 * v105 + 9];
                goto LABEL_83;
              }
              v111 = v40 >> 8;
              if ( v40 >> 8 )
              {
                if ( v111 >= 0x10000 )
                {
                  v111 = 31;
                  goto LABEL_141;
                }
                v124 = ((v111 - 256) >> 16) & 8;
                v125 = v111 << v124;
                v126 = 14 - v124;
                v127 = ((v125 - 4096) >> 16) & 4;
                v111 = v125 << v127;
                v128 = v126 - v127;
                v129 = ((v111 - 0x4000) >> 16) & 2;
                v112 = ((v40 >> (v128 - v129 + (v111 << v129 >> 15) + 7)) & 1)
                     + 2 * (v128 - v129 + (v111 << v129 >> 15));
                LOBYTE(v111) = v112;
              }
              else
              {
LABEL_141:
                v112 = v111;
              }
              v53[7] = v112;
              v113 = a1[1];
              v53[5] = 0;
              v53[4] = 0;
              if ( ((v113 >> v111) & 1) == 0 )
              {
                v114 = &a1[v112 + 74];
                a1[1] = v113 | (1 << v111);
                v114[1] = (int)v53;
                v53[2] = v53;
                v53[6] = v114 + 1;
                v53[3] = v53;
                goto LABEL_83;
              }
              v116 = v112 == 31;
              v117 = &a1[v112];
              if ( v112 == 31 )
                LOBYTE(v118) = 0;
              else
                v118 = v112 >> 1;
              if ( !v116 )
                LOBYTE(v118) = 25 - v118;
              v119 = v117[75];
              v120 = v40 << v118;
              while ( 1 )
              {
                v121 = (v120 >> 31) + 4;
                v120 *= 2;
                if ( v40 == (*(_DWORD *)(v119 + 4) & 0xFFFFFFFC) )
                {
                  v122 = *(_DWORD *)(v119 + 8);
                  if ( v52 <= v119 && v52 <= v122 )
                  {
                    *(_DWORD *)(v122 + 12) = v53;
                    *(_DWORD *)(v119 + 8) = v53;
                    v53[6] = 0;
                    v53[3] = v119;
                    v53[2] = v122;
                  }
                  goto LABEL_83;
                }
                if ( !*(_DWORD *)(v119 + 4 * v121) )
                  break;
                v119 = *(_DWORD *)(v119 + 4 * v121);
              }
              if ( v52 <= v119 + 4 * v121 )
              {
                *(_DWORD *)(v119 + 4 * v121) = v53;
                v53[6] = v119;
                v53[2] = v53;
                v53[3] = v53;
              }
LABEL_83:
              result = v46 + 2;
              if ( result )
                return result;
            }
LABEL_84:
            v16 = a1[2];
            goto LABEL_19;
          }
LABEL_122:
          v96 = (-(2 << v39) | (2 << v39)) & v38;
          if ( v96 )
          {
            v46 = 0;
            v97 = (-v96 & v96) - 1;
            v98 = (v97 >> 12) & 0x10;
            v99 = v97 >> v98;
            v100 = (v99 >> 5) & 8;
            v101 = v99 >> v100;
            v102 = v100 + v98;
            v103 = (v101 >> 2) & 4;
            v104 = v101 >> v103;
            v41 = (_DWORD *)a1[((v104 >> ((v104 >> 1) & 2) >> 1) & 1)
                             + 75
                             + v102
                             + v103
                             + ((v104 >> 1) & 2)
                             + (v104 >> ((v104 >> 1) & 2) >> (((v104 >> ((v104 >> 1) & 2)) & 2) != 0))];
            goto LABEL_54;
          }
          goto LABEL_84;
        }
      }
      else
      {
        v40 = v44;
      }
      v47 = (_DWORD *)v41[5];
      v48 = (v45 >> 31) + 4;
      v44 = v40;
      v45 *= 2;
      v49 = (_DWORD *)v41[v48];
      v50 = v47 == v49;
      if ( v47 != v49 )
        v50 = v47 == 0;
      if ( v50 )
        v41 = v42;
      else
        v41 = (_DWORD *)v41[5];
      v42 = v41;
      if ( !v49 )
        goto LABEL_51;
      v41 = v49;
    }
  }
  v6 = a2 > 0xA;
  v7 = *a1;
  if ( a2 <= 0xA )
    v4 = 2;
  else
    a2 += 11;
  if ( v6 )
  {
    v8 = a2 & 0xFFFFFFF8;
  }
  else
  {
    v8 = 16;
    v5 = v4;
  }
  if ( v6 )
  {
    v5 = v8 >> 3;
    v4 = v8 >> 3;
  }
  v9 = v7 >> v4;
  if ( ((v7 >> v4) & 3) != 0 )
  {
    v10 = !(v9 & 1) + v5;
    v11 = (int)&a1[2 * v10 + 9];
    v12 = a1[2 * v10 + 11];
    v13 = *(_DWORD *)(v12 + 8);
    if ( v11 == v13 )
    {
      *a1 = v7 & ~(1 << v10);
    }
    else if ( a1[4] <= v13 )
    {
      *(_DWORD *)(v13 + 12) = v11;
      a1[2 * v10 + 11] = v13;
    }
    v14 = 8 * v10;
    result = (_DWORD *)(v12 + 8);
    *(_DWORD *)(v12 + 4) = v14 | 3;
    *(_DWORD *)(v12 + v14 + 4) |= 1u;
    return result;
  }
  v16 = a1[2];
  if ( v8 <= v16 )
    goto LABEL_85;
  if ( v9 )
  {
    v20 = ((-2 * (1 << v4)) | (2 * (1 << v4))) & (v9 << v4);
    v21 = (-v20 & v20) - 1;
    v22 = (v21 >> 12) & 0x10;
    v23 = v21 >> v22;
    v24 = (v23 >> 5) & 8;
    v25 = v23 >> v24;
    v26 = v24 + v22;
    v27 = (v25 >> 2) & 4;
    v28 = v25 >> v27;
    v29 = v26
        + v27
        + ((v28 >> 1) & 2)
        + ((v28 >> ((v28 >> 1) & 2) >> 1) & 1)
        + (v28 >> ((v28 >> 1) & 2) >> (((v28 >> ((v28 >> 1) & 2)) & 2) != 0));
    v30 = (int)&a1[2 * v29 + 9];
    v31 = a1[2 * v29 + 11];
    v32 = *(_DWORD *)(v31 + 8);
    if ( v30 == v32 )
    {
      *a1 = v7 & ~(1 << v29);
    }
    else if ( a1[4] <= v32 )
    {
      *(_DWORD *)(v32 + 12) = v30;
      a1[2 * v29 + 11] = v32;
    }
    v33 = 8 * v29 - v8;
    v34 = v31 + v8;
    *(_DWORD *)(v31 + 4) = v8 | 3;
    *(_DWORD *)(v34 + v33) = v33;
    *(_DWORD *)(v34 + 4) = v33 | 1;
    if ( v16 )
    {
      v35 = v16 >> 3;
      v36 = a1[5];
      if ( (((unsigned int)*a1 >> v35) & 1) != 0 )
      {
        v37 = a1[2 * v35 + 11];
        if ( v37 < a1[4] )
          v37 = (unsigned int)&a1[2 * v35 + 9];
      }
      else
      {
        v37 = (unsigned int)&a1[2 * v35 + 9];
        *a1 |= 1 << v35;
      }
      a1[2 * v35 + 11] = v36;
      *(_DWORD *)(v37 + 12) = v36;
      *(_DWORD *)(v36 + 8) = v37;
      *(_DWORD *)(v36 + 12) = &a1[2 * v35 + 9];
    }
    a1[5] = v34;
    result = (_DWORD *)(v31 + 8);
    a1[2] = v33;
    return result;
  }
  v74 = a1[1];
  if ( !v74 )
    goto LABEL_19;
  v75 = (-v74 & v74) - 1;
  v76 = (v75 >> 12) & 0x10;
  v77 = v75 >> v76;
  v78 = (v77 >> 5) & 8;
  v79 = v77 >> v78;
  v80 = v78 + v76;
  v81 = (v79 >> 2) & 4;
  v82 = v79 >> v81;
  v83 = (_DWORD *)a1[((v82 >> ((v82 >> 1) & 2) >> 1) & 1)
                   + 75
                   + v80
                   + v81
                   + ((v82 >> 1) & 2)
                   + (v82 >> ((v82 >> 1) & 2) >> (((v82 >> ((v82 >> 1) & 2)) & 2) != 0))];
  v46 = v83;
  for ( i = (v83[1] & 0xFFFFFFFC) - v8; ; i = v85 )
  {
    if ( v83[4] )
    {
      v83 = (_DWORD *)v83[4];
      goto LABEL_94;
    }
    v83 = (_DWORD *)v83[5];
    if ( !v83 )
      break;
LABEL_94:
    v85 = (v83[1] & 0xFFFFFFFC) - v8;
    if ( v85 < i )
      v46 = v83;
    else
      v85 = i;
  }
  v86 = a1[4];
  if ( v86 <= (unsigned int)v46 )
  {
    v87 = (char *)v46 + v8;
    if ( v46 < (_DWORD *)((char *)v46 + v8) )
    {
      v88 = (_DWORD *)v46[3];
      v89 = v46[6];
      if ( v46 == v88 )
      {
        v88 = (_DWORD *)v46[5];
        if ( v88 )
        {
          v123 = v46 + 5;
        }
        else
        {
          v88 = (_DWORD *)v46[4];
          if ( !v88 )
            goto LABEL_106;
          v123 = v46 + 4;
        }
        while ( 1 )
        {
          while ( v88[5] )
          {
            v123 = v88 + 5;
            v88 = (_DWORD *)v88[5];
          }
          if ( !v88[4] )
            break;
          v123 = v88 + 4;
          v88 = (_DWORD *)v88[4];
        }
        if ( v86 <= (unsigned int)v123 )
          *v123 = 0;
      }
      else
      {
        v90 = v46[2];
        if ( v86 <= v90 )
        {
          v88[2] = v90;
          *(_DWORD *)(v90 + 12) = v88;
        }
      }
LABEL_106:
      if ( v89 )
      {
        v91 = v46[7];
        v92 = &a1[v91 + 74];
        if ( v46 == (_DWORD *)v92[1] )
        {
          v92[1] = (int)v88;
          if ( v88 )
            goto LABEL_113;
          a1[1] = v74 & ~(1 << v91);
        }
        else
        {
          if ( v86 <= v89 )
          {
            if ( v46 == *(_DWORD **)(v89 + 16) )
              *(_DWORD *)(v89 + 16) = v88;
            else
              *(_DWORD *)(v89 + 20) = v88;
          }
          if ( v88 )
          {
LABEL_113:
            if ( v86 <= (unsigned int)v88 )
            {
              v93 = v46[4];
              v88[6] = v89;
              if ( v93 && v86 <= v93 )
              {
                *(_DWORD *)(v93 + 24) = v88;
                v88[4] = v93;
              }
              v94 = v46[5];
              if ( v94 && v86 <= v94 )
              {
                *(_DWORD *)(v94 + 24) = v88;
                v88[5] = v94;
              }
            }
          }
        }
      }
      if ( i > 0xF )
      {
        v46[1] = v8 | 3;
        *(_DWORD *)&v87[i] = i;
        *((_DWORD *)v87 + 1) = i | 1;
        v107 = a1[2];
        if ( v107 )
        {
          v108 = v107 >> 3;
          v109 = a1[5];
          if ( (((unsigned int)*a1 >> v108) & 1) != 0 )
          {
            v110 = a1[2 * v108 + 11];
            if ( v110 < v86 )
              v110 = (unsigned int)&a1[2 * v108 + 9];
          }
          else
          {
            v110 = (unsigned int)&a1[2 * v108 + 9];
            *a1 |= 1 << v108;
          }
          a1[2 * v108 + 11] = v109;
          *(_DWORD *)(v110 + 12) = v109;
          *(_DWORD *)(v109 + 8) = v110;
          *(_DWORD *)(v109 + 12) = &a1[2 * v108 + 9];
        }
        a1[2] = i;
        a1[5] = (int)v87;
      }
      else
      {
        v95 = i + v8;
        v46[1] = v95 | 3;
        *(_DWORD *)((char *)v46 + v95 + 4) |= 1u;
      }
      goto LABEL_83;
    }
  }
LABEL_19:
  if ( v8 > v16 )
  {
    v17 = a1[3];
    if ( v8 < v17 )
    {
      v18 = a1[6];
      v19 = v17 - v8;
      a1[3] = v19;
      result = (_DWORD *)(v18 + 8);
      a1[6] = v18 + v8;
      *(_DWORD *)(v18 + v8 + 4) = v19 | 1;
      *(_DWORD *)(v18 + 4) = v8 | 3;
      return result;
    }
    return 0;
  }
LABEL_85:
  v62 = v16 - v8;
  v63 = a1[5];
  if ( v16 - v8 <= 0xF )
  {
    v65 = v63 + v16;
    a1[2] = 0;
    *(_DWORD *)(v63 + 4) = v16 | 3;
    v66 = *(_DWORD *)(v63 + v16 + 4);
    a1[5] = 0;
    *(_DWORD *)(v65 + 4) = v66 | 1;
  }
  else
  {
    v64 = v63 + v8;
    a1[2] = v62;
    a1[5] = v63 + v8;
    *(_DWORD *)(v64 + v62) = v62;
    *(_DWORD *)(v64 + 4) = v62 | 1;
    *(_DWORD *)(v63 + 4) = v8 | 3;
  }
  return (_DWORD *)(v63 + 8);
}
