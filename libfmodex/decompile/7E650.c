/*
 * func-name: sub_7E650
 * func-address: 0x7e650
 * export-type: decompile
 * callers: 0x7f35c
 * callees: 0x11c9c
 */

int __fastcall sub_7E650(int a1, float *a2, float *dest, unsigned int a4, int a5, int a6)
{
  int v6; // r9
  int v7; // r12
  int v8; // r10
  int v9; // r10
  int v10; // r8
  int v11; // r7
  int v12; // r12
  _WORD *v13; // r5
  int v14; // r12
  float *v15; // r11
  float *v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r8
  int v20; // r10
  int i; // r5
  char *v22; // r6
  char *v23; // r7
  int v24; // r1
  int j; // r3
  float v26; // s14
  __int16 v27; // r12
  float v28; // s13
  float v29; // s15
  float v30; // s14
  float *v32; // r5
  int v33; // r7
  unsigned int v34; // r8
  __int16 *v35; // r12
  unsigned int v36; // r6
  unsigned int v37; // r4
  __int16 v38; // r5
  float v39; // s18
  float v40; // s1
  float v41; // s3
  float v42; // s5
  float v43; // s7
  float v44; // s9
  float v45; // s11
  float v46; // s16
  int v47; // s2
  int v48; // s4
  int v49; // s6
  int v50; // s8
  int v51; // s17
  float v52; // s19
  float v53; // s0
  float v54; // s0
  float v55; // s2
  float v56; // s4
  float v57; // s6
  float v58; // s8
  float v59; // s10
  float v60; // s17
  float v61; // s15
  float v62; // s18
  float v63; // s16
  float v64; // s1
  float v65; // s3
  float v66; // s5
  float v67; // s7
  float v68; // s9
  float v69; // s11
  unsigned int v70; // r7
  int v71; // r7
  unsigned int v72; // r8
  __int16 *v73; // r12
  unsigned int v74; // r6
  unsigned int v75; // r4
  __int16 v76; // r5
  float v77; // s1
  float v78; // s5
  float v79; // s7
  float v80; // s9
  float v81; // s11
  float v82; // s3
  int v83; // s6
  int v84; // s8
  int v85; // s2
  float v86; // s0
  float v87; // s4
  float v88; // s4
  float v89; // s6
  float v90; // s8
  float v91; // s10
  float v92; // s2
  float v93; // s15
  float v94; // s1
  float v95; // s3
  float v96; // s5
  float v97; // s7
  float v98; // s9
  float v99; // s11
  unsigned int v100; // r7
  int v101; // r10
  unsigned int v102; // r7
  unsigned int v103; // r9
  int v104; // r8
  int v105; // r3
  int v106; // r4
  int v107; // r6
  int v108; // r12
  float v109; // s14
  __int16 v110; // r5
  float v111; // s13
  float v112; // s15
  float v113; // s14
  float *v114; // r10
  unsigned int v115; // r7
  unsigned int v116; // r9
  int v117; // r8
  float *v118; // r12
  int v119; // r5
  __int16 *v120; // r2
  float *v121; // r4
  __int16 v122; // r6
  float v123; // s12
  float v124; // s14
  float v125; // s11
  float v126; // s13
  float v127; // s13
  float v128; // s15
  float v129; // s12
  float v130; // s14
  float *v131; // [sp+Ch] [bp-5Ch]
  int v132; // [sp+10h] [bp-58h]
  int v133; // [sp+14h] [bp-54h]
  float *v134; // [sp+18h] [bp-50h]
  int v135; // [sp+1Ch] [bp-4Ch]
  unsigned int v136; // [sp+20h] [bp-48h]
  int v137; // [sp+24h] [bp-44h]

  if ( !a2 )
    return 0;
  v7 = *(unsigned __int16 *)(a1 + 36);
  v8 = *(unsigned __int16 *)(a1 + 368);
  if ( v7 != v8 )
  {
    if ( a5 )
    {
      v9 = v8 ^ v7;
      v10 = 0;
      v6 = 2 * a5;
      do
      {
        if ( ((v9 >> v10) & 1) != 0 )
        {
          v11 = *(_DWORD *)(a1 + 348) * a5;
          if ( v11 > v10 )
          {
            v12 = a5 + v10;
            v13 = (_WORD *)(*(_DWORD *)(a1 + 332) + 2 * v10);
            do
            {
              v12 += a5;
              *v13 = 0;
              v13 = (_WORD *)((char *)v13 + v6);
            }
            while ( v11 > v12 - a5 );
          }
        }
        ++v10;
      }
      while ( v10 != a5 );
      v7 = *(unsigned __int16 *)(a1 + 36);
    }
    *(_WORD *)(a1 + 368) = v7;
  }
  if ( a5 > *(_DWORD *)(a1 + 360) || (v137 = *(_DWORD *)(a1 + 332)) == 0 || (v7 & ~(-1 << a5)) == 0 )
  {
    memcpy(dest, a2, a6 * 4 * a4);
    return 0;
  }
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 != 6 )
      {
        if ( a5 == 8 && (unsigned __int8)v7 == 255 )
        {
          while ( 1 )
          {
            if ( !a4 )
              return 0;
            v33 = *(_DWORD *)(a1 + 344);
            v34 = *(_DWORD *)(a1 + 348);
            v35 = (__int16 *)(v137 + 16 * v33);
            if ( a4 + v33 <= v34 )
              break;
            v36 = v34 - v33;
            if ( v34 != v33 )
              goto LABEL_55;
LABEL_134:
            v70 = v36 + v33;
            a4 -= v36;
            *(_DWORD *)(a1 + 344) = v70;
            if ( v70 >= v34 )
              *(_DWORD *)(a1 + 344) = 0;
          }
          v36 = a4;
LABEL_55:
          v37 = 0;
          while ( 1 )
          {
            v39 = *a2;
            v40 = a2[1];
            v41 = a2[2];
            v42 = a2[3];
            v43 = a2[4];
            v44 = a2[5];
            v45 = a2[6];
            v46 = a2[7];
            v47 = v35[2];
            v48 = v35[3];
            v49 = v35[4];
            v50 = v35[5];
            v38 = v35[6];
            v51 = v35[7];
            v52 = (float)*v35 * 0.000030519;
            v53 = (float)v35[1];
            *dest = (float)(*a2 * *(float *)(a1 + 304)) + (float)(v52 * *(float *)(a1 + 308));
            v54 = v53 * 0.000030519;
            dest[1] = (float)(v40 * *(float *)(a1 + 304)) + (float)(v54 * *(float *)(a1 + 308));
            v55 = (float)v47 * 0.000030519;
            dest[2] = (float)(v41 * *(float *)(a1 + 304)) + (float)(v55 * *(float *)(a1 + 308));
            v56 = (float)v48 * 0.000030519;
            dest[3] = (float)(v42 * *(float *)(a1 + 304)) + (float)(v56 * *(float *)(a1 + 308));
            v57 = (float)v49 * 0.000030519;
            dest[4] = (float)(v43 * *(float *)(a1 + 304)) + (float)(v57 * *(float *)(a1 + 308));
            v58 = (float)v50 * 0.000030519;
            dest[5] = (float)(v44 * *(float *)(a1 + 304)) + (float)(v58 * *(float *)(a1 + 308));
            v59 = (float)v38 * 0.000030519;
            dest[6] = (float)(v45 * *(float *)(a1 + 304)) + (float)(v59 * *(float *)(a1 + 308));
            v60 = (float)v51 * 0.000030519;
            dest[7] = (float)(v46 * *(float *)(a1 + 304)) + (float)(v60 * *(float *)(a1 + 308));
            v61 = *(float *)(a1 + 300);
            v62 = v39 + (float)(v52 * v61);
            v63 = v46 + (float)(v60 * v61);
            if ( v62 > 1.0 )
              v38 = 0x7FFF;
            v64 = v40 + (float)(v54 * v61);
            v65 = v41 + (float)(v55 * v61);
            v66 = v42 + (float)(v56 * v61);
            v67 = v43 + (float)(v57 * v61);
            v68 = v44 + (float)(v58 * v61);
            v69 = v45 + (float)(v59 * v61);
            if ( v62 > 1.0 )
            {
              *v35 = v38;
              if ( v64 > 1.0 )
              {
                v38 = 0x7FFF;
                goto LABEL_59;
              }
            }
            else
            {
              if ( v62 < -1.0 )
                v38 = 0x8000;
              else
                v61 = v62 * 32767.0;
              if ( v62 >= -1.0 )
              {
                LODWORD(v61) = (int)v61;
                v38 = LOWORD(v61);
              }
              *v35 = v38;
              if ( v64 > 1.0 )
              {
                v38 = 0x7FFF;
LABEL_59:
                v35[1] = 0x7FFF;
                if ( v65 > 1.0 )
                {
                  v38 = 0x7FFF;
                  goto LABEL_62;
                }
                goto LABEL_94;
              }
            }
            if ( v64 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v64 * 32767.0;
            if ( v64 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[1] = v38;
            if ( v65 > 1.0 )
            {
              v38 = 0x7FFF;
LABEL_62:
              v35[2] = 0x7FFF;
              if ( v66 > 1.0 )
              {
                v38 = 0x7FFF;
                goto LABEL_65;
              }
              goto LABEL_101;
            }
LABEL_94:
            if ( v65 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v65 * 32767.0;
            if ( v65 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[2] = v38;
            if ( v66 > 1.0 )
            {
              v38 = 0x7FFF;
LABEL_65:
              v35[3] = 0x7FFF;
              if ( v67 > 1.0 )
              {
                v38 = 0x7FFF;
                goto LABEL_68;
              }
              goto LABEL_108;
            }
LABEL_101:
            if ( v66 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v66 * 32767.0;
            if ( v66 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[3] = v38;
            if ( v67 > 1.0 )
            {
              v38 = 0x7FFF;
LABEL_68:
              v35[4] = 0x7FFF;
              if ( v68 > 1.0 )
              {
                v38 = 0x7FFF;
                goto LABEL_71;
              }
              goto LABEL_115;
            }
LABEL_108:
            if ( v67 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v67 * 32767.0;
            if ( v67 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[4] = v38;
            if ( v68 > 1.0 )
            {
              v38 = 0x7FFF;
LABEL_71:
              v35[5] = 0x7FFF;
              if ( v69 > 1.0 )
              {
                v38 = 0x7FFF;
                goto LABEL_74;
              }
              goto LABEL_122;
            }
LABEL_115:
            if ( v68 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v68 * 32767.0;
            if ( v68 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[5] = v38;
            if ( v69 > 1.0 )
            {
              v38 = 0x7FFF;
LABEL_74:
              v35[6] = 0x7FFF;
              if ( v63 > 1.0 )
                goto LABEL_75;
              goto LABEL_128;
            }
LABEL_122:
            if ( v69 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v69 * 32767.0;
            if ( v69 >= -1.0 )
            {
              LODWORD(v61) = (int)v61;
              v38 = LOWORD(v61);
            }
            v35[6] = v38;
            if ( v63 > 1.0 )
            {
LABEL_75:
              ++v37;
              v35[7] = 0x7FFF;
              a2 += 8;
              dest += 8;
              if ( v37 >= v36 )
                goto LABEL_134;
              goto LABEL_76;
            }
LABEL_128:
            ++v37;
            a2 += 8;
            dest += 8;
            if ( v63 < -1.0 )
              v38 = 0x8000;
            else
              v61 = v63 * 32767.0;
            if ( v63 >= -1.0 )
              v38 = (int)v61;
            v35[7] = v38;
            if ( v37 >= v36 )
              goto LABEL_134;
LABEL_76:
            v35 += 8;
          }
        }
        goto LABEL_19;
      }
      if ( (v7 & 0x3F) == 0x3F )
      {
        while ( 1 )
        {
          if ( !a4 )
            return 0;
          v71 = *(_DWORD *)(a1 + 344);
          v72 = *(_DWORD *)(a1 + 348);
          v73 = (__int16 *)(v137 + 12 * v71);
          if ( a4 + v71 <= v72 )
            break;
          v74 = v72 - v71;
          if ( v72 != v71 )
            goto LABEL_141;
LABEL_200:
          v100 = v74 + v71;
          a4 -= v74;
          *(_DWORD *)(a1 + 344) = v100;
          if ( v100 >= v72 )
            *(_DWORD *)(a1 + 344) = 0;
        }
        v74 = a4;
LABEL_141:
        v75 = 0;
        while ( 1 )
        {
          v77 = *a2;
          v78 = a2[1];
          v79 = a2[2];
          v80 = a2[3];
          v81 = a2[4];
          v82 = a2[5];
          v83 = v73[2];
          v84 = v73[3];
          v76 = v73[4];
          v85 = v73[5];
          v86 = (float)*v73 * 0.000030519;
          v87 = (float)v73[1];
          *dest = (float)(*a2 * *(float *)(a1 + 304)) + (float)(v86 * *(float *)(a1 + 308));
          v88 = v87 * 0.000030519;
          dest[1] = (float)(v78 * *(float *)(a1 + 304)) + (float)(v88 * *(float *)(a1 + 308));
          v89 = (float)v83 * 0.000030519;
          dest[2] = (float)(v79 * *(float *)(a1 + 304)) + (float)(v89 * *(float *)(a1 + 308));
          v90 = (float)v84 * 0.000030519;
          dest[3] = (float)(v80 * *(float *)(a1 + 304)) + (float)(v90 * *(float *)(a1 + 308));
          v91 = (float)v76 * 0.000030519;
          dest[4] = (float)(v81 * *(float *)(a1 + 304)) + (float)(v91 * *(float *)(a1 + 308));
          v92 = (float)v85 * 0.000030519;
          dest[5] = (float)(v82 * *(float *)(a1 + 304)) + (float)(v92 * *(float *)(a1 + 308));
          v93 = *(float *)(a1 + 300);
          v94 = v77 + (float)(v86 * v93);
          v95 = v82 + (float)(v92 * v93);
          if ( v94 > 1.0 )
            v76 = 0x7FFF;
          v96 = v78 + (float)(v88 * v93);
          v97 = v79 + (float)(v89 * v93);
          v98 = v80 + (float)(v90 * v93);
          v99 = v81 + (float)(v91 * v93);
          if ( v94 > 1.0 )
          {
            *v73 = v76;
            if ( v96 > 1.0 )
            {
              v76 = 0x7FFF;
              goto LABEL_145;
            }
          }
          else
          {
            if ( v94 < -1.0 )
              v76 = 0x8000;
            else
              v93 = v94 * 32767.0;
            if ( v94 >= -1.0 )
            {
              LODWORD(v93) = (int)v93;
              v76 = LOWORD(v93);
            }
            *v73 = v76;
            if ( v96 > 1.0 )
            {
              v76 = 0x7FFF;
LABEL_145:
              v73[1] = 0x7FFF;
              if ( v97 > 1.0 )
              {
                v76 = 0x7FFF;
                goto LABEL_148;
              }
              goto LABEL_174;
            }
          }
          if ( v96 < -1.0 )
            v76 = 0x8000;
          else
            v93 = v96 * 32767.0;
          if ( v96 >= -1.0 )
          {
            LODWORD(v93) = (int)v93;
            v76 = LOWORD(v93);
          }
          v73[1] = v76;
          if ( v97 > 1.0 )
          {
            v76 = 0x7FFF;
LABEL_148:
            v73[2] = 0x7FFF;
            if ( v98 > 1.0 )
            {
              v76 = 0x7FFF;
              goto LABEL_151;
            }
            goto LABEL_181;
          }
LABEL_174:
          if ( v97 < -1.0 )
            v76 = 0x8000;
          else
            v93 = v97 * 32767.0;
          if ( v97 >= -1.0 )
          {
            LODWORD(v93) = (int)v93;
            v76 = LOWORD(v93);
          }
          v73[2] = v76;
          if ( v98 > 1.0 )
          {
            v76 = 0x7FFF;
LABEL_151:
            v73[3] = 0x7FFF;
            if ( v99 > 1.0 )
            {
              v76 = 0x7FFF;
              goto LABEL_154;
            }
            goto LABEL_188;
          }
LABEL_181:
          if ( v98 < -1.0 )
            v76 = 0x8000;
          else
            v93 = v98 * 32767.0;
          if ( v98 >= -1.0 )
          {
            LODWORD(v93) = (int)v93;
            v76 = LOWORD(v93);
          }
          v73[3] = v76;
          if ( v99 > 1.0 )
          {
            v76 = 0x7FFF;
LABEL_154:
            v73[4] = 0x7FFF;
            if ( v95 > 1.0 )
              goto LABEL_155;
            goto LABEL_194;
          }
LABEL_188:
          if ( v99 < -1.0 )
            v76 = 0x8000;
          else
            v93 = v99 * 32767.0;
          if ( v99 >= -1.0 )
          {
            LODWORD(v93) = (int)v93;
            v76 = LOWORD(v93);
          }
          v73[4] = v76;
          if ( v95 > 1.0 )
          {
LABEL_155:
            ++v75;
            v73[5] = 0x7FFF;
            a2 += 6;
            dest += 6;
            if ( v75 >= v74 )
              goto LABEL_200;
            goto LABEL_156;
          }
LABEL_194:
          ++v75;
          a2 += 6;
          dest += 6;
          if ( v95 < -1.0 )
            v76 = 0x8000;
          else
            v93 = v95 * 32767.0;
          if ( v95 >= -1.0 )
            v76 = (int)v93;
          v73[5] = v76;
          if ( v75 >= v74 )
            goto LABEL_200;
LABEL_156:
          v73 += 6;
        }
      }
LABEL_19:
      if ( a4 )
      {
        v14 = *(_DWORD *)(a1 + 348);
        v15 = a2;
        v16 = *(float **)(a1 + 344);
        v131 = dest;
        v135 = a4;
        v17 = 4 * a5;
        v136 = v14;
        v134 = v16;
        v132 = 4 * a5;
        v133 = 2 * a5;
        do
        {
          v18 = (int)v134 + v135;
          if ( (unsigned int)v134 + v135 > v136 )
          {
            v18 = v135;
            v16 = (float *)v136;
            v17 = (int)v134;
          }
          else
          {
            v6 = v135;
            v14 = 0;
          }
          if ( (unsigned int)v134 + v135 > v136 )
          {
            v6 = (int)v16 - v17;
            v135 = v18 - ((_DWORD)v16 - v17);
          }
          else
          {
            v135 = v14;
          }
          if ( v6 )
          {
            v19 = 0;
            v20 = 0;
            for ( i = v137 + v133 * (_DWORD)v134; ; i += v133 )
            {
              v22 = (char *)v15 + v19;
              v23 = (char *)v131 + v19;
              if ( a5 > 0 )
              {
                v24 = 0;
                v17 = 0;
                for ( j = 0; j != a5; ++j )
                {
                  while ( (((int)*(unsigned __int16 *)(a1 + 36) >> j) & 1) == 0 )
                  {
                    ++j;
                    v24 += 2;
                    *(_DWORD *)&v23[v17] = *(_DWORD *)&v22[v17];
                    v17 += 4;
                    if ( j == a5 )
                      goto LABEL_36;
                  }
                  v26 = *(float *)&v22[v17];
                  v27 = 0x7FFF;
                  v28 = (float)*(__int16 *)(i + v24) * 0.000030519;
                  *(float *)&v23[v17] = (float)(v26 * *(float *)(a1 + 304)) + (float)(v28 * *(float *)(a1 + 308));
                  v29 = *(float *)(a1 + 300);
                  v30 = v26 + (float)(v28 * v29);
                  if ( v30 <= 1.0 )
                  {
                    if ( v30 < -1.0 )
                      v27 = 0x8000;
                    else
                      v29 = v30 * 32767.0;
                    if ( v30 >= -1.0 )
                      v27 = (int)v29;
                    *(_WORD *)(i + v24) = v27;
                  }
                  else
                  {
                    *(_WORD *)(i + v24) = 0x7FFF;
                  }
                  v17 += 4;
                  v24 += 2;
                }
              }
LABEL_36:
              ++v20;
              v14 = 4 * a5;
              v19 += v132;
              if ( v20 == v6 )
                break;
              v17 = 2 * a5;
            }
            v15 = (float *)((char *)v15 + v132 * v6);
            v16 = (float *)((char *)v131 + v132 * v6);
            v131 = v16;
          }
          v32 = (float *)((char *)v134 + v6);
          if ( (unsigned int)v134 + v6 >= v136 )
            v32 = 0;
          v134 = v32;
        }
        while ( v135 );
        *(_DWORD *)(a1 + 344) = v32;
      }
      return 0;
    }
    if ( (v7 & 3) != 3 )
      goto LABEL_19;
    if ( !a4 )
      return 0;
    v114 = dest;
    v115 = *(_DWORD *)(a1 + 344);
    v116 = *(_DWORD *)(a1 + 348);
    while ( 1 )
    {
      v117 = v115 + a4 > v116 ? v116 - v115 : a4;
      if ( v117 )
        break;
LABEL_257:
      v115 += v117;
      if ( v115 >= v116 )
        v115 = 0;
      a4 -= v117;
      if ( !a4 )
      {
        *(_DWORD *)(a1 + 344) = v115;
        return 0;
      }
    }
    v118 = v114;
    v119 = 0;
    v120 = (__int16 *)(v137 + 4 * v115);
    v121 = a2;
    while ( 1 )
    {
      v122 = *v120;
      v123 = *v121;
      v124 = v121[1];
      v125 = (float)*v120 * 0.000030519;
      v126 = (float)v120[1];
      *v118 = (float)(*v121 * *(float *)(a1 + 304)) + (float)(v125 * *(float *)(a1 + 308));
      v127 = v126 * 0.000030519;
      v118[1] = (float)(v124 * *(float *)(a1 + 304)) + (float)(v127 * *(float *)(a1 + 308));
      v128 = *(float *)(a1 + 300);
      v129 = v123 + (float)(v125 * v128);
      v130 = v124 + (float)(v127 * v128);
      if ( v129 <= 1.0 )
      {
        if ( v129 < -1.0 )
          v122 = 0x8000;
        else
          v128 = v129 * 32767.0;
        if ( v129 >= -1.0 )
        {
          LODWORD(v128) = (int)v128;
          v122 = LOWORD(v128);
        }
        *v120 = v122;
        if ( v130 > 1.0 )
        {
LABEL_240:
          ++v119;
          v120[1] = 0x7FFF;
          v121 += 2;
          v118 += 2;
          if ( v119 == v117 )
            goto LABEL_256;
          goto LABEL_241;
        }
      }
      else
      {
        v122 = 0x7FFF;
        *v120 = 0x7FFF;
        if ( v130 > 1.0 )
          goto LABEL_240;
      }
      ++v119;
      v121 += 2;
      v118 += 2;
      if ( v130 < -1.0 )
        v122 = 0x8000;
      else
        v128 = v130 * 32767.0;
      if ( v130 >= -1.0 )
        v122 = (int)v128;
      v120[1] = v122;
      if ( v119 == v117 )
      {
LABEL_256:
        v114 += 2 * v117;
        a2 += 2 * v117;
        goto LABEL_257;
      }
LABEL_241:
      v120 += 2;
    }
  }
  if ( (v7 & 1) == 0 )
    goto LABEL_19;
  if ( a4 )
  {
    v101 = a4;
    v102 = *(_DWORD *)(a1 + 344);
    v103 = *(_DWORD *)(a1 + 348);
    do
    {
      if ( v102 + v101 > v103 )
        v104 = v103 - v102;
      else
        v104 = v101;
      if ( v102 + v101 > v103 )
        v101 -= v104;
      else
        v101 = 0;
      if ( v104 )
      {
        v105 = 0;
        v106 = 0;
        v107 = v137 + 2 * v102;
        v108 = 0;
        do
        {
          while ( 1 )
          {
            v109 = a2[v108];
            v110 = 0x7FFF;
            v111 = (float)*(__int16 *)(v107 + v105) * 0.000030519;
            dest[v108] = (float)(v109 * *(float *)(a1 + 304)) + (float)(v111 * *(float *)(a1 + 308));
            v112 = *(float *)(a1 + 300);
            v113 = v109 + (float)(v111 * v112);
            if ( v113 <= 1.0 )
              break;
            ++v106;
            *(_WORD *)(v107 + v105) = 0x7FFF;
            ++v108;
            v105 += 2;
            if ( v106 == v104 )
              goto LABEL_226;
          }
          ++v106;
          ++v108;
          if ( v113 < -1.0 )
            v110 = 0x8000;
          else
            v112 = v113 * 32767.0;
          if ( v113 >= -1.0 )
            v110 = (int)v112;
          *(_WORD *)(v107 + v105) = v110;
          v105 += 2;
        }
        while ( v106 != v104 );
LABEL_226:
        dest += v104;
        a2 += v104;
      }
      v102 += v104;
      if ( v102 >= v103 )
        v102 = 0;
    }
    while ( v101 );
    *(_DWORD *)(a1 + 344) = v102;
  }
  return 0;
}
