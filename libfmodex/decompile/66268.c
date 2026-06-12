/*
 * func-name: sub_66268
 * func-address: 0x66268
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x62908
 */

int __fastcall sub_66268(int a1, unsigned int a2, int *a3, _DWORD *a4, int a5, int a6)
{
  float v6; // s13
  float v7; // s14
  int v8; // r4
  int v9; // r5
  int v10; // r6
  unsigned int v11; // r0
  int v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r12
  bool v16; // cc
  char v17; // r5
  unsigned int v18; // r5
  int v19; // r3
  int v20; // r8
  int *v21; // r12
  int v22; // r7
  int v23; // r0
  int v24; // r11
  float v25; // s15
  int v26; // r9
  float *v27; // r1
  __int16 *v28; // r2
  float *v29; // r12
  int v30; // r1
  int v31; // r2
  unsigned int v32; // r9
  int v33; // r2
  unsigned __int8 *v34; // r1
  float *v35; // r1
  int v36; // r6
  __int16 *v37; // r2
  int v38; // r2
  int v39; // r6
  int v40; // r11
  int v41; // r9
  __int16 *v42; // r2
  unsigned int v43; // r9
  int v44; // r2
  unsigned __int8 *v45; // r12
  int v46; // r2
  __int16 *v47; // r12
  int v48; // r10
  unsigned int v49; // r6
  int v50; // r12
  int v51; // r9
  bool v52; // cc
  int v53; // r1
  int v54; // r4
  int i; // r4
  bool v57; // cc
  float v58; // s14
  float v59; // r9
  unsigned int v60; // r11
  int v61; // r2
  unsigned __int8 *v62; // r1
  int v63; // r2
  float *v64; // r5
  float v65; // r9
  int v66; // r2
  unsigned __int8 *v67; // r1
  bool v68; // nf
  int v69; // r1
  unsigned int v70; // r3
  int v71; // r9
  unsigned int v72; // r3
  float v73; // s14
  int v74; // r6
  int v75; // r11
  float v76; // s15
  char *v77; // r2
  __int16 *v78; // r2
  int v79; // r9
  unsigned int v80; // r10
  int v81; // r2
  int v82; // r0
  unsigned __int8 *v83; // r1
  int v84; // r12
  __int16 *v85; // r2
  int v86; // r2
  int v87; // r12
  float *v88; // r5
  int v89; // r7
  unsigned int v90; // r8
  __int16 *v91; // r2
  unsigned int v92; // r11
  int v93; // r12
  int v94; // r2
  unsigned __int8 *v95; // r0
  int v96; // r2
  __int16 *v97; // r0
  int v98; // r10
  int v99; // r0
  float *v100; // r9
  bool v101; // cc
  int v102; // r11
  int v103; // r3
  int v104; // r5
  int v105; // r1
  int v106; // r12
  int v107; // r2
  int v108; // r3
  int v109; // r0
  int v110; // r2
  int v111; // r3
  float *v112; // r2
  int v113; // r1
  bool v114; // cc
  _DWORD *v115; // r1
  float *v116; // r2
  bool v117; // cc
  float *v118; // r1
  float *v119; // r0
  float v120; // s14
  unsigned int v121; // r10
  int v122; // r2
  int v123; // r0
  unsigned __int8 *v124; // r1
  int v125; // r2
  int v126; // r0
  int v127; // r2
  unsigned __int8 *v128; // r1
  int v129; // r0
  int v130; // r2
  int v131; // r2
  int v132; // r9
  int v133; // r12
  int v134; // [sp+Ch] [bp-ACh]
  int v135; // [sp+Ch] [bp-ACh]
  int *v136; // [sp+Ch] [bp-ACh]
  int v137; // [sp+10h] [bp-A8h]
  int v138; // [sp+10h] [bp-A8h]
  int v139; // [sp+10h] [bp-A8h]
  int v140; // [sp+10h] [bp-A8h]
  int *v141; // [sp+14h] [bp-A4h]
  int v142; // [sp+14h] [bp-A4h]
  int v143; // [sp+18h] [bp-A0h]
  float *v144; // [sp+18h] [bp-A0h]
  __int16 *v145; // [sp+1Ch] [bp-9Ch]
  __int16 *v146; // [sp+1Ch] [bp-9Ch]
  int v147; // [sp+1Ch] [bp-9Ch]
  __int16 *v148; // [sp+1Ch] [bp-9Ch]
  int *v149; // [sp+20h] [bp-98h]
  unsigned int v150; // [sp+20h] [bp-98h]
  unsigned int v151; // [sp+20h] [bp-98h]
  int v154; // [sp+2Ch] [bp-8Ch]
  float *v155; // [sp+30h] [bp-88h]
  int v156; // [sp+30h] [bp-88h]
  __int16 *v157; // [sp+30h] [bp-88h]
  char v158; // [sp+34h] [bp-84h]
  unsigned int v159; // [sp+38h] [bp-80h]
  _DWORD *v160; // [sp+38h] [bp-80h]
  int v162; // [sp+40h] [bp-78h]
  unsigned int v163; // [sp+40h] [bp-78h]
  int *v165; // [sp+4Ch] [bp-6Ch]
  _DWORD *v166; // [sp+50h] [bp-68h]
  int *v167; // [sp+50h] [bp-68h]
  unsigned int v168; // [sp+54h] [bp-64h]
  _DWORD *v169; // [sp+58h] [bp-60h]
  int v170; // [sp+74h] [bp-44h]
  int v171; // [sp+78h] [bp-40h]
  int v172; // [sp+7Ch] [bp-3Ch]
  int v173; // [sp+80h] [bp-38h] BYREF
  int v174; // [sp+84h] [bp-34h]
  int v175; // [sp+88h] [bp-30h] BYREF
  int v176; // [sp+8Ch] [bp-2Ch] BYREF
  _DWORD v177[10]; // [sp+90h] [bp-28h] BYREF

  v8 = -*(_DWORD *)(*(_DWORD *)(a1 + 280) + 18592) & 7;
  v9 = a4[20];
  v10 = a4[1];
  v11 = sub_62908(a1, v8);
  v12 = a4[17];
  v13 = a4[18];
  v14 = a4[2];
  if ( v12 > v13 )
    return 19;
  v15 = (288 - v14) >> 1;
  v154 = v15;
  if ( v14 <= v12 )
  {
    v174 = a4[2];
    v176 = 0;
    v175 = 0;
  }
  else
  {
    v16 = v14 <= v13;
    v174 = a4[17];
    if ( v14 > v13 )
      v15 = v14 - v13;
    else
      v14 -= v12;
    if ( v16 )
      v175 = v14;
    else
      v14 = v12;
    if ( v16 )
      v14 = v12;
    else
      v12 = v13 - v12;
    if ( v16 )
      v12 = 0;
    else
      v176 = v15;
    if ( v16 )
      v176 = v12;
    else
      v175 = v12;
  }
  v17 = v9 + 1;
  if ( v14 < 0 )
    v174 = 0;
  v158 = v17;
  v18 = a2;
  if ( v175 < 0 )
    v175 = 0;
  if ( v176 < 0 )
    v176 = 0;
  v19 = v11 << (32 - v8);
  v20 = v10 - a6 - v8;
  if ( a4[4] != 2 )
  {
    if ( a4[19] )
      v21 = (int *)&unk_F7B48;
    else
      v21 = (int *)&unk_11779C;
    v22 = 0;
    v149 = v21;
    v23 = *(_DWORD *)(a1 + 280);
    v24 = -1;
    v25 = 0.0;
    v165 = &v173;
    v141 = (int *)dword_116488[3 * a5 + 2];
    v166 = a4 + 5;
    v137 = 0;
    do
    {
      v26 = v165[1];
      ++v165;
      v27 = (float *)((char *)&unk_F7508 + 8 * v166[1]);
      v134 = v26;
      ++v166;
      v155 = v27;
      if ( v26 )
      {
        v28 = (__int16 *)*((_DWORD *)v27 + 1);
        v29 = (float *)(v18 + 4);
        v145 = v28 + 1;
        v143 = *v28;
        do
        {
          if ( !v22 )
          {
            v137 = v141[1];
            v22 = *v141;
            v141 += 2;
            if ( v137 == 21 )
            {
              v25 = 0.0;
            }
            else
            {
              v30 = *v149;
              v31 = *a3;
              ++v149;
              ++a3;
              v25 = *(float *)(a4[25] + 4 * ((v30 + v31) << v158));
            }
          }
          if ( v8 <= 23 )
          {
            v32 = (23 - v8) & 0xFFFFFFF8;
            v33 = 24 - v8;
            do
            {
              v34 = *(unsigned __int8 **)(v23 + 18596);
              v19 |= *v34 << v33;
              v33 -= 8;
              *(_DWORD *)(v23 + 18596) = v34 + 1;
            }
            while ( v33 != 16 - v8 - v32 );
            v20 = v20 - 8 - v32;
            v8 += 8 + v32;
          }
          v35 = (float *)v143;
          v36 = v143;
          if ( v143 < 0 )
          {
            v37 = v145;
            do
            {
              --v8;
              if ( v19 < 0 )
                v37 -= v36;
              v19 *= 2;
              v36 = *v37++;
            }
            while ( v36 < 0 );
          }
          v38 = v36 >> 4;
          v39 = v36 & 0xF;
          if ( v38 == 15 )
          {
            v64 = v155;
            v65 = *v155;
            if ( *(_DWORD *)v155 )
            {
              if ( v8 <= 23 )
              {
                v159 = (23 - v8) & 0xFFFFFFF8;
                v66 = 24 - v8;
                v64 = (float *)(&stru_48A0 + 4);
                do
                {
                  v67 = *(unsigned __int8 **)(v23 + 18596);
                  v19 |= *v67 << v66;
                  v66 -= 8;
                  *(_DWORD *)(v23 + 18596) = v67 + 1;
                }
                while ( v66 != 16 - v8 - ((23 - v8) & 0xFFFFFFF8) );
                v20 = v20 - 8 - v159;
                v8 += 8 + v159;
              }
              v69 = v19 << SLOBYTE(v65);
              v68 = v19 << SLOBYTE(v65) < 0;
              v70 = (unsigned int)v19 >> (32 - LOBYTE(v65));
              v71 = ~LODWORD(v65);
              v72 = v70 + 15;
              v8 += v71;
              if ( v68 )
                v64 = flt_10BBC8;
              else
                v71 = (int)flt_10BBC8;
              if ( v68 )
                v7 = v64[v72];
              else
                v71 += 4 * v72;
              if ( v68 )
                v73 = -(float)(v7 * v25);
              else
                v73 = *(float *)v71;
              v19 = 2 * v69;
              v24 = v137;
              if ( !v68 )
                v73 = v73 * v25;
              *(v29 - 1) = v73;
LABEL_45:
              if ( v39 == 15 )
                goto LABEL_107;
              goto LABEL_46;
            }
          }
          else if ( !v38 )
          {
            *(v29 - 1) = 0.0;
            goto LABEL_45;
          }
          v68 = v19 < 0;
          v57 = v19 < 0;
          --v8;
          v19 *= 2;
          if ( v68 )
            v24 = (int)flt_10BBC8;
          else
            v35 = flt_10BBC8;
          if ( v57 )
            v7 = *(float *)(v24 + 4 * v38);
          else
            v35 += v38;
          if ( v57 )
            v58 = -(float)(v7 * v25);
          else
            v58 = *v35;
          v24 = v137;
          if ( !v57 )
            v58 = v58 * v25;
          *(v29 - 1) = v58;
          if ( v39 == 15 )
          {
LABEL_107:
            v59 = *v155;
            if ( *(_DWORD *)v155 )
            {
              if ( v8 <= 23 )
              {
                v60 = (23 - v8) & 0xFFFFFFF8;
                v61 = 24 - v8;
                do
                {
                  v62 = *(unsigned __int8 **)(v23 + 18596);
                  v19 |= *v62 << v61;
                  v61 -= 8;
                  *(_DWORD *)(v23 + 18596) = v62 + 1;
                }
                while ( v61 != 16 - v8 - v60 );
                v20 = v20 - 8 - v60;
                v8 += 8 + v60;
              }
              v8 += ~LODWORD(v59);
              v63 = ((unsigned int)v19 >> (32 - LOBYTE(v59))) + 15;
              if ( v19 << SLOBYTE(v59) < 0 )
                v7 = -(float)(flt_10BBC8[v63] * v25);
              else
                v7 = flt_10BBC8[v63] * v25;
              *v29 = v7;
              v18 = (unsigned int)(v29 + 1);
              v19 = 2 * (v19 << SLOBYTE(v59));
              v24 = v137;
              goto LABEL_48;
            }
LABEL_115:
            if ( v19 < 0 )
              v7 = -(float)(flt_10BBC8[v39] * v25);
            else
              v7 = flt_10BBC8[v39] * v25;
            *v29 = v7;
            v18 = (unsigned int)(v29 + 1);
            --v8;
            v19 *= 2;
            v24 = v137;
            goto LABEL_48;
          }
LABEL_46:
          if ( v39 )
            goto LABEL_115;
          v7 = 0.0;
          *v29 = 0.0;
          v18 = (unsigned int)(v29 + 1);
LABEL_48:
          --v22;
          v29 += 2;
          --v134;
        }
        while ( v134 );
      }
    }
    while ( v165 != &v176 );
    v135 = v24;
    v40 = v137;
    if ( !v154 )
    {
      v41 = v8 + v20;
      goto LABEL_83;
    }
    v41 = v8 + v20;
    if ( v8 + v20 <= 0 )
      goto LABEL_83;
    v42 = (__int16 *)*((_DWORD *)&unk_F7BA0 + 2 * a4[21] + 1);
    v146 = v42 + 1;
    v138 = *v42;
LABEL_54:
    if ( v8 <= 23 )
    {
      v43 = (23 - v8) & 0xFFFFFFF8;
      v44 = 24 - v8;
      do
      {
        v45 = *(unsigned __int8 **)(v23 + 18596);
        v19 |= *v45 << v44;
        v44 -= 8;
        *(_DWORD *)(v23 + 18596) = v45 + 1;
      }
      while ( v44 != 16 - v8 - v43 );
      v20 = v20 - 8 - v43;
      v8 += 8 + v43;
    }
    v46 = v138;
    if ( v138 < 0 )
    {
      v47 = v146;
      do
      {
        --v8;
        if ( v19 < 0 )
          v47 -= v46;
        v19 *= 2;
        v46 = *v47++;
      }
      while ( v46 < 0 );
    }
    v48 = v8 + v20;
    if ( v8 + v20 <= 0 )
    {
      v8 = -v20;
      v41 = 0;
      goto LABEL_83;
    }
    v49 = v18 + 4;
    v50 = 0;
    while ( 1 )
    {
      if ( (v50 & 1) == 0 )
      {
        if ( !v22 )
        {
          v40 = v141[1];
          v22 = *v141;
          v141 += 2;
          if ( v40 == 21 )
          {
            v25 = 0.0;
          }
          else
          {
            v51 = *v149++;
            v156 = *a3++;
            v25 = *(float *)(a4[25] + 4 * ((v51 + v156) << v158));
          }
        }
        --v22;
      }
      if ( (v46 & (8 >> v50)) != 0 )
      {
        v41 = v48;
        if ( v48 <= 0 )
        {
          v18 = v49 - 4;
          v135 = v40;
LABEL_81:
          if ( !--v154 )
          {
            v41 = v48;
            goto LABEL_83;
          }
          if ( v48 <= 0 )
          {
LABEL_83:
            a4[15] = v135 + 1;
            v150 = a2 + 2304;
            a4[16] = dword_113C54[23 * a5 + 1 + v135];
            goto LABEL_84;
          }
          goto LABEL_54;
        }
        v52 = v19 < 0;
        --v8;
        v18 = v49;
        if ( v19 < 0 )
          v6 = -v25;
        v19 *= 2;
        v48 = v20 + v8;
        if ( !v52 )
          *(float *)(v49 - 4) = v25;
        v135 = v40;
        if ( v52 )
          *(float *)(v49 - 4) = v6;
      }
      else
      {
        *(_DWORD *)(v49 - 4) = 0;
        v18 = v49;
      }
      ++v50;
      v49 += 4;
      if ( v50 == 4 )
      {
        v41 = v48;
        goto LABEL_81;
      }
    }
  }
  if ( a4[5] )
  {
    v173 = -1;
    v170 = 2;
    v172 = 2;
    v171 = 2;
    v168 = dword_116FC4[3 * a5];
    v136 = (int *)dword_116488[3 * a5];
  }
  else
  {
    v170 = -1;
    v173 = -1;
    v133 = 3 * a5 + 1;
    v172 = -1;
    v171 = -1;
    v168 = dword_116FC4[v133];
    v136 = (int *)dword_116488[v133];
  }
  v18 = a2;
  v74 = 0;
  v75 = 3;
  v76 = 0.0;
  v167 = &v173;
  v169 = a4 + 5;
  v144 = 0;
  v142 = 0;
  v151 = v20;
  do
  {
    v139 = v167[1];
    ++v167;
    v77 = (char *)&unk_F7508 + 8 * v169[1];
    ++v169;
    v160 = v77;
    if ( v139 )
    {
      v78 = (__int16 *)*((_DWORD *)v77 + 1);
      v157 = v78 + 1;
      v147 = *v78;
      do
      {
        if ( v74 )
        {
          v79 = v142;
        }
        else
        {
          v74 = *v136;
          v18 = a2 + 4 * v136[1];
          v75 = v136[2];
          v112 = (float *)v136[3];
          v136 += 4;
          v144 = v112;
          if ( v75 == 3 )
          {
            v142 = 1;
            v131 = *a3++;
            v79 = 1;
            v76 = *(float *)(a4[25] + 4 * (v131 << v158));
          }
          else
          {
            v142 = 3;
            v79 = 3;
            v113 = *a3++;
            v76 = *(float *)(a4[v75 + 22] + 4 * (v113 << v158));
          }
        }
        if ( v8 <= 23 )
        {
          v80 = (23 - v8) & 0xFFFFFFF8;
          v81 = 24 - v8;
          v82 = *(_DWORD *)(a1 + 280);
          do
          {
            v83 = *(unsigned __int8 **)(v82 + 18596);
            v19 |= *v83 << v81;
            v81 -= 8;
            *(_DWORD *)(v82 + 18596) = v83 + 1;
          }
          while ( v81 != 16 - v8 - v80 );
          v8 += 8 + v80;
          v151 = v151 - 8 - v80;
        }
        v84 = v147;
        if ( v147 < 0 )
        {
          v85 = v157;
          do
          {
            --v8;
            if ( v19 < 0 )
              v85 -= v84;
            v19 *= 2;
            v84 = *v85++;
          }
          while ( v84 < 0 );
        }
        v86 = v84 >> 4;
        v87 = v84 & 0xF;
        if ( v86 == 15 )
        {
          if ( *v160 )
          {
            *(&v170 + v75) = (int)v144;
            if ( v8 <= 23 )
            {
              v163 = (23 - v8) & 0xFFFFFFF8;
              v126 = *(_DWORD *)(a1 + 280);
              v127 = 24 - v8;
              do
              {
                v128 = *(unsigned __int8 **)(v126 + 18596);
                v19 |= *v128 << v127;
                v127 -= 8;
                *(_DWORD *)(v126 + 18596) = v128 + 1;
              }
              while ( v127 != 16 - v8 - v163 );
              v8 += 8 + v163;
              v151 = v151 - 8 - v163;
            }
            v129 = v19 << *v160;
            v8 += ~*v160;
            v130 = ((unsigned int)v19 >> (32 - *v160)) + 15;
            v19 = 2 * v129;
            if ( v129 < 0 )
              *(float *)v18 = -(float)(flt_10BBC8[v130] * v76);
            else
              *(float *)v18 = flt_10BBC8[v130] * v76;
LABEL_164:
            v88 = (float *)(v18 + v79 * 4);
            if ( v87 == 15 )
              goto LABEL_235;
            goto LABEL_165;
          }
        }
        else if ( !v86 )
        {
          *(_DWORD *)v18 = 0;
          goto LABEL_164;
        }
        v68 = v19 < 0;
        v117 = v19 < 0;
        v118 = (float *)&v177[v75];
        v119 = v144;
        --v8;
        v19 *= 2;
        *((_DWORD *)v118 - 7) = v144;
        if ( v68 )
          v118 = flt_10BBC8;
        else
          v119 = flt_10BBC8;
        if ( v117 )
          v7 = v118[v86];
        else
          v119 += v86;
        if ( v117 )
          v120 = -(float)(v7 * v76);
        else
          v120 = *v119 * v76;
        *(float *)v18 = v120;
        v88 = (float *)(v18 + v79 * 4);
        if ( v87 == 15 )
        {
LABEL_235:
          if ( *v160 )
          {
            *(&v170 + v75) = (int)v144;
            if ( v8 <= 23 )
            {
              v121 = (23 - v8) & 0xFFFFFFF8;
              v122 = 24 - v8;
              v123 = *(_DWORD *)(a1 + 280);
              do
              {
                v124 = *(unsigned __int8 **)(v123 + 18596);
                v19 |= *v124 << v122;
                v122 -= 8;
                *(_DWORD *)(v123 + 18596) = v124 + 1;
              }
              while ( v122 != 16 - v8 - v121 );
              v8 += 8 + v121;
              v151 = v151 - 8 - v121;
            }
            v8 += ~*v160;
            v125 = ((unsigned int)v19 >> (32 - *(_BYTE *)v160)) + 15;
            if ( v19 << *v160 < 0 )
              v7 = -(float)(flt_10BBC8[v125] * v76);
            else
              v7 = flt_10BBC8[v125] * v76;
            v19 = 2 * (v19 << *v160);
            *v88 = v7;
            goto LABEL_167;
          }
LABEL_216:
          v114 = v19 < 0;
          v115 = v177;
          if ( v19 < 0 )
            v115 = (_DWORD *)&loc_A4AE0;
          --v8;
          v19 *= 2;
          *(&v170 + v75) = (int)v144;
          if ( v114 )
            v116 = (float *)(v115 + 105530);
          else
            v116 = flt_10BBC8;
          if ( v114 )
            v7 = -(float)(v116[v87] * v76);
          else
            v7 = v116[v87] * v76;
          *v88 = v7;
          goto LABEL_167;
        }
LABEL_165:
        if ( v87 )
          goto LABEL_216;
        v7 = 0.0;
        *v88 = 0.0;
LABEL_167:
        v18 = (unsigned int)&v88[v79];
        --v74;
        --v139;
      }
      while ( v139 );
    }
  }
  while ( v167 != &v175 );
  v89 = v75;
  v90 = v151;
  if ( !v154 )
  {
    v41 = v8 + v151;
    v150 = a2 + 2304;
    goto LABEL_202;
  }
  v41 = v151 + v8;
  if ( (int)(v151 + v8) > 0 )
  {
    v150 = a2 + 2304;
    if ( v18 >= a2 + 2324 )
      return 19;
    v91 = (__int16 *)*((_DWORD *)&unk_F7BA0 + 2 * a4[21] + 1);
    v148 = v91 + 1;
    v140 = *v91;
    while ( 1 )
    {
      if ( v8 <= 23 )
      {
        v92 = (23 - v8) & 0xFFFFFFF8;
        v93 = *(_DWORD *)(a1 + 280);
        v94 = 24 - v8;
        do
        {
          v95 = *(unsigned __int8 **)(v93 + 18596);
          v19 |= *v95 << v94;
          v94 -= 8;
          *(_DWORD *)(v93 + 18596) = v95 + 1;
        }
        while ( v94 != 16 - v8 - v92 );
        v90 = v90 - 8 - v92;
        v8 += 8 + v92;
      }
      v96 = v140;
      if ( v140 < 0 )
      {
        v97 = v148;
        do
        {
          --v8;
          if ( v19 < 0 )
            v97 -= v96;
          v19 *= 2;
          v96 = *v97++;
        }
        while ( v96 < 0 );
      }
      v98 = v8 + v90;
      if ( (int)(v8 + v90) <= 0 )
      {
        v8 = -v90;
        v41 = 0;
        goto LABEL_202;
      }
      v99 = 0;
      while ( 1 )
      {
        if ( (v99 & 1) == 0 )
        {
          if ( !v74 )
          {
            v74 = *v136;
            v18 = a2 + 4 * v136[1];
            v89 = v136[2];
            v100 = (float *)v136[3];
            v136 += 4;
            v144 = v100;
            if ( v89 == 3 )
            {
              v132 = *a3++;
              v142 = 1;
              v76 = *(float *)(a4[25] + 4 * (v132 << v158));
            }
            else
            {
              v162 = *a3++;
              v142 = 3;
              v76 = *(float *)(a4[v89 + 22] + 4 * (v162 << v158));
            }
          }
          --v74;
        }
        if ( (v96 & (8 >> v99)) != 0 )
          break;
        *(_DWORD *)v18 = 0;
LABEL_198:
        ++v99;
        v18 += 4 * v142;
        if ( v99 == 4 )
        {
          v102 = v98;
          goto LABEL_200;
        }
      }
      *(&v170 + v89) = (int)v144;
      if ( v98 > 0 )
        break;
      v102 = v98;
LABEL_200:
      if ( !--v154 )
      {
        v41 = v98;
        goto LABEL_202;
      }
      if ( v98 <= 0 )
      {
        v41 = v102;
        goto LABEL_202;
      }
      if ( v18 >= a2 + 2324 )
        return 19;
    }
    v68 = v19 < 0;
    v101 = v19 < 0;
    --v8;
    v19 *= 2;
    v98 = v90 + v8;
    if ( v68 )
      v6 = -v76;
    else
      *(float *)v18 = v76;
    if ( v101 )
      *(float *)v18 = v6;
    goto LABEL_198;
  }
  v150 = a2 + 2304;
LABEL_202:
  if ( v89 <= 2 )
  {
    do
    {
      while ( 1 )
      {
        v16 = v74-- <= 0;
        if ( v16 )
          break;
        *(_DWORD *)v18 = 0;
        *(_DWORD *)(v18 + 12) = 0;
        v18 += 24;
      }
      if ( v168 <= (unsigned int)v136 )
        break;
      v74 = *v136;
      v103 = v136[2];
      v104 = v136[1];
      v136 += 4;
      v18 = a2 + 4 * v104;
    }
    while ( v103 );
  }
  v105 = v170;
  v106 = v170 + 1;
  if ( v171 >= v170 )
    v105 = v171;
  v16 = v172 < v105;
  v107 = v173;
  v108 = v172 + 1;
  v109 = v171 + 1;
  a4[14] = v172 + 1;
  if ( v16 )
    v108 = v105 + 1;
  v110 = v107 + 1;
  a4[12] = v106;
  a4[15] = v110;
  a4[13] = v109;
  if ( v108 )
    v111 = dword_114034[14 * a5 + v108];
  else
    v111 = dword_113C54[23 * a5 + v110];
  a4[16] = v111;
  v23 = *(_DWORD *)(a1 + 280);
LABEL_84:
  v53 = *(_DWORD *)(v23 + 18596);
  v54 = *(_DWORD *)(v23 + 18592) - v8;
  *(_DWORD *)(v23 + 18592) = v54 & 7;
  for ( *(_DWORD *)(v23 + 18596) = v53 + (v54 >> 3); v18 < v150; v18 += 4 )
    *(_DWORD *)v18 = 0;
  if ( v41 > 16 )
  {
    for ( i = v41; i > 16; i -= 16 )
      sub_62908(a1, 16);
    v41 = v41 - 16 - ((v41 - 17) & 0xFFFFFFF0);
  }
  if ( v41 > 0 )
  {
    sub_62908(a1, v41);
    return 0;
  }
  else
  {
    if ( v41 )
      return 19;
    return 0;
  }
}
