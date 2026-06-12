/*
 * func-name: sub_67848
 * func-address: 0x67848
 * export-type: decompile
 * callers: 0x61f28
 * callees: 0x120b0, 0x12c08, 0x12da0, 0x12f68
 */

int __fastcall sub_67848(int a1)
{
  int v2; // r5
  double v3; // d7
  float *v4; // r6
  float v5; // s15
  float v6; // s14
  int v7; // r5
  double v8; // d7
  float *v9; // r6
  float v10; // s14
  int i; // r3
  float v12; // s15
  float v13; // s14
  int v14; // r6
  double v15; // d7
  float *v16; // r5
  double v17; // d9
  double v18; // d10
  float *v19; // r7
  double v20; // d11
  float v21; // s22
  float v22; // s18
  float v23; // s14
  float v24; // s20
  float v25; // s14
  float v26; // s15
  float *v27; // r7
  int v28; // r6
  double v29; // d7
  double v30; // d10
  double v31; // d11
  double v32; // d12
  double v33; // d13
  double v34; // d14
  float v35; // s24
  float v36; // s20
  float v37; // s14
  float v38; // s22
  float v39; // s28
  float v40; // s26
  int v41; // r6
  double v42; // d7
  float *v43; // r7
  float v44; // s15
  float v45; // s14
  int v46; // r6
  float *v47; // r7
  float v48; // s15
  float v49; // s14
  int v50; // r6
  float *v51; // r7
  double v52; // d9
  double j; // d7
  float v54; // s15
  float v55; // s18
  float v56; // s14
  float *v57; // r2
  _DWORD *v58; // r12
  int v59; // r1
  int v60; // t1
  int v61; // r3
  int k; // r3
  int v63; // r6
  int v64; // r7
  float v65; // s16
  double v66; // d7
  float v67; // s13
  float v68; // s15
  float v69; // s14
  float v70; // s12
  bool v71; // zf
  int v72; // r5
  double v73; // d5
  int v74; // r4
  float v75; // s15
  float v76; // s10
  float v77; // s14
  int v78; // r10
  _DWORD *v79; // r11
  int v80; // r2
  char *v81; // r4
  int *v82; // r5
  int v83; // r1
  int *v84; // r0
  int *v85; // r3
  int v86; // r12
  int v87; // t1
  int v88; // r0
  char *v89; // r6
  int *v90; // r7
  int v91; // t1
  int *v92; // r3
  int v93; // r2
  int v94; // r4
  int v95; // r12
  int v96; // r1
  char *v97; // r8
  int *v98; // r7
  int v99; // r4
  int *v100; // r6
  int v101; // t1
  int *v102; // r3
  int v103; // r2
  int v104; // r12
  int v105; // r0
  int v106; // r2
  int *v107; // r0
  int *v108; // r3
  int v109; // t1
  _DWORD *v110; // r6
  int m; // r7
  int v112; // r3
  int *v113; // r12
  int v114; // r0
  int v115; // r2
  int v116; // r3
  int *v117; // r0
  _DWORD *v118; // r12
  int v119; // t1
  int v120; // r2
  int v121; // r8
  int n; // r7
  int v123; // r4
  int ii; // r12
  int v125; // r3
  _DWORD *v126; // r2
  int v127; // r1
  int jj; // r5
  int v129; // r4
  int kk; // r12
  int v131; // r3
  _DWORD *v132; // r2
  int v133; // r1
  int v134; // r5
  int mm; // r12
  int v136; // r3
  _DWORD *v137; // r0
  _DWORD *v138; // r1
  int v139; // r2
  int v140; // r9
  int nn; // r10
  int v142; // r8
  int i1; // r6
  int v144; // r4
  int i2; // r12
  int v146; // r3
  _DWORD *v147; // r2
  int v148; // r1
  int v149; // r8
  int i3; // r7
  int v151; // r4
  int i4; // r12
  int v153; // r3
  _DWORD *v154; // r2
  int v155; // r1
  _DWORD *v157; // [sp+4h] [bp-84h]
  char *v158; // [sp+8h] [bp-80h]
  int v159; // [sp+24h] [bp-64h]

  v2 = -45;
  v3 = 2896.30938;
  v4 = (float *)&unk_115E9C;
  while ( 1 )
  {
    v6 = v3;
    v4[1] = v6;
    ++v4;
    if ( v2 == 332 )
      break;
    v5 = (float)v2++;
    v3 = pow(2.0, (float)(v5 * -0.25));
  }
  v7 = 0;
  v8 = 0.0;
  v9 = &flt_10A0C8[1727];
  while ( 1 )
  {
    v10 = v8;
    ++v7;
    v9[1] = v10;
    ++v9;
    if ( v7 == 8207 )
      break;
    v8 = pow((float)v7, 1.33333337);
  }
  for ( i = 0; i != 32; i += 4 )
  {
    v12 = *(float *)((char *)&unk_ED1CC + i);
    v13 = sqrt((float)((float)(v12 * v12) + 1.0));
    *(float *)((char *)&unk_11703C + i) = v12 / v13;
    *(float *)((char *)&unk_113F94 + i) = 1.0 / v13;
  }
  v14 = 0;
  v15 = -0.737277496;
  v16 = flt_116D80;
  v17 = 0.99904822;
  v18 = 0.675590154;
  v19 = flt_116D80;
  v20 = 0.0436193898;
  while ( 1 )
  {
    v21 = v20;
    v14 += 2;
    v22 = v17;
    v23 = v15;
    v24 = v18;
    v25 = (float)(v22 * 0.5) / v23;
    v26 = (float)(v21 * 0.5) / v24;
    v19[18] = v25;
    v19[126] = v25;
    *v19 = v26;
    v19[36] = v26;
    ++v19;
    if ( v14 == 36 )
      break;
    v20 = sin((float)((float)(v14 + 1) * 0.043633));
    v18 = cos((float)((float)(v14 + 19) * 0.043633));
    v17 = sin((float)((float)(v14 + 37) * 0.043633));
    v15 = cos((float)((float)(v14 + 55) * 0.043633));
  }
  v27 = flt_116D80;
  v28 = 0;
  v29 = 0.216439529;
  v30 = 0.130526196;
  v31 = -0.976296035;
  v32 = 0.991444859;
  v33 = -0.300705897;
  v34 = -0.737277496;
  while ( 1 )
  {
    v35 = v32;
    v28 += 2;
    v27[108] = 0.0;
    v27[66] = 0.0;
    v36 = v30;
    v37 = v29;
    v38 = v31;
    v27[114] = (float)(v36 * 0.5) / v37;
    v39 = v34;
    v27[60] = (float)(v35 * 0.5) / v38;
    v40 = v33;
    v27[54] = 0.5 / v39;
    v27[120] = 0.5 / v40;
    ++v27;
    if ( v28 == 12 )
      break;
    v34 = cos((float)((float)(v28 + 55) * 0.043633));
    v33 = cos((float)((float)(v28 + 43) * 0.043633));
    v32 = sin((float)((float)(v28 + 13) * 0.1309));
    v31 = cos((float)((float)(v28 + 67) * 0.043633));
    v30 = sin((float)((float)(v28 + 1) * 0.1309));
    v29 = cos((float)((float)(v28 + 31) * 0.043633));
  }
  v41 = 3;
  v42 = 0.996194698;
  v43 = (float *)&unk_115848;
  while ( 1 )
  {
    v45 = v42;
    v43[1] = 0.5 / v45;
    ++v43;
    if ( v41 == 19 )
      break;
    v44 = (float)v41;
    v41 += 2;
    v42 = cos((float)(v44 * 0.087266));
  }
  v46 = 3;
  flt_116D74 = 0.5 / (float)0.965925824;
  v47 = &flt_116D74;
  do
  {
    v48 = (float)v46;
    v46 += 2;
    v49 = cos((float)(v48 * 0.2618));
    v47[1] = 0.5 / v49;
    ++v47;
  }
  while ( v46 != 7 );
  v50 = 3;
  flt_116FC0 = 0.86603;
  v51 = (float *)&unk_116E9C;
  flt_113F90 = 0.5;
  v52 = 0.130526196;
  flt_117030 = 0.93969;
  flt_117034 = -0.17365;
  flt_117038 = -0.76604;
  flt_113C04 = 0.98481;
  flt_113C08 = -0.34202;
  flt_113C0C = -0.64279;
  for ( j = 0.608761385; ; j = cos((float)(v54 * 0.1309)) )
  {
    v55 = v52;
    v56 = j;
    v51[1] = (float)(v55 * 0.5) / v56;
    ++v51;
    if ( v50 == 25 )
      break;
    v52 = sin((float)((float)v50 * 0.1309));
    v54 = (float)(v50 + 6);
    v50 += 2;
  }
  v57 = flt_11749C;
  v58 = &unk_ED1B8;
  do
  {
    v60 = v58[1];
    ++v58;
    v59 = v60;
    if ( v60 > 0 )
    {
      v61 = 0;
      do
      {
        v57[v61] = v16[v61];
        v61 += 2;
      }
      while ( v61 != 2 * (((unsigned int)(v59 - 1) >> 1) + 1) );
      if ( v59 > 1 )
      {
        for ( k = 1; k < v59; k += 2 )
          v57[k] = -v16[k];
      }
    }
    v16 += 36;
    v57 += 36;
  }
  while ( v58 != (_DWORD *)&unk_ED1C8 );
  v63 = 0;
  v64 = 0;
  v65 = 0.0;
  v66 = 0.0;
  v159 = a1;
  while ( 1 )
  {
    v75 = v66;
    if ( v75 == -1.0 )
    {
      *(_DWORD *)((char *)&unk_1176DC + v63) = -889192427;
      *(_DWORD *)((char *)&unk_11705C + v63) = 1258291221;
      *(_DWORD *)((char *)&unk_113C10 + v63) = -885717743;
      *(_DWORD *)((char *)&unk_11422C + v63) = 1261765904;
    }
    else
    {
      v77 = 1.0 / (float)(v75 + 1.0);
      *(float *)((char *)&unk_11705C + v63) = v77;
      *(float *)((char *)&unk_11422C + v63) = v77 * 1.4142;
      *(float *)((char *)&unk_1176DC + v63) = v77 * v75;
      *(float *)((char *)&unk_113C10 + v63) = (float)(v75 * 1.4142) * v77;
    }
    v74 = 0;
    v72 = 0;
    v73 = 0.840896415;
    do
    {
      if ( v64 )
      {
        v76 = v73;
        if ( (v64 & 1) != 0 )
        {
          v67 = 1.4142;
          v68 = 1.0;
          v69 = pow(v76, (float)((float)(v65 * 0.5) + 0.5));
          v70 = v69 * 1.4142;
        }
        else
        {
          v70 = 1.4142;
          v69 = 1.0;
          v68 = pow(v76, (float)(v65 * 0.5));
          v67 = v68 * 1.4142;
        }
      }
      else
      {
        v67 = 1.4142;
        v68 = 1.0;
        v70 = 1.4142;
        v69 = 1.0;
      }
      v71 = v72 == 1;
      *(float *)((char *)&unk_11771C + v63 + v74) = v69;
      *(float *)((char *)&unk_113FB4 + v63 + v74) = v68;
      *(float *)((char *)&unk_11426C + v63 + v74) = v70;
      *(float *)((char *)&unk_1164F4 + v63 + v74) = v67;
      v72 = 1;
      v73 = 0.707106781;
      v74 += 64;
    }
    while ( !v71 );
    v63 += 4;
    ++v64;
    if ( v63 == 64 )
      break;
    v65 = (float)v64;
    v66 = tan((float)((float)v64 * 0.2618));
  }
  v78 = 0;
  v157 = &unk_116FCC;
  v79 = dword_116488;
  do
  {
    v80 = 0;
    v81 = (char *)&unk_1142EC + 608 * v78;
    v82 = &dword_F6A84[72 * v78 + 23];
    v83 = 0;
    v84 = v82;
    v85 = (int *)v81;
    *v79 = v81;
    do
    {
      v86 = *v84;
      v85[3] = v80++;
      v85[1] = v83;
      v85[2] = 3;
      *v85 = v86 >> 1;
      v85 += 4;
      v87 = *v84++;
      v83 += v87;
    }
    while ( v80 != 8 );
    v88 = 3;
    v89 = v81 + 128;
    v90 = &dword_F6A84[72 * v78 + 62];
    v158 = v81 + 128;
    while ( 1 )
    {
      v91 = *v90++;
      v92 = (int *)v89;
      v93 = 0;
      v94 = v91 >> 1;
      do
      {
        v92[2] = v93;
        v95 = v93 + v83;
        ++v93;
        v92[1] = v95;
        *v92 = v94;
        v92[3] = v88;
        v92 += 4;
      }
      while ( v93 != 3 );
      ++v88;
      v89 += 48;
      if ( v88 == 13 )
        break;
      v83 += 6 * v94;
    }
    v96 = 0;
    v97 = (char *)&unk_1177F4 + 624 * v78;
    v98 = &dword_F6A84[72 * v78 + 59];
    v99 = 0;
    v100 = (int *)v97;
    *(v157 - 2) = v158 + 480;
    v79[1] = v97;
    while ( 1 )
    {
      v101 = *v98++;
      v102 = v100;
      v103 = 0;
      v104 = v101 >> 1;
      do
      {
        v102[2] = v103;
        v105 = v103 + v99;
        ++v103;
        v102[1] = v105;
        *v102 = v104;
        v102[3] = v96;
        v102 += 4;
      }
      while ( v103 != 3 );
      ++v96;
      v100 += 12;
      if ( v96 == 13 )
        break;
      v99 += 6 * v104;
    }
    v106 = 0;
    v107 = (int *)((char *)&unk_115870 + 176 * v78);
    *(v157 - 1) = v97 + 624;
    v108 = v107;
    v79[2] = v107;
    do
    {
      v109 = *v82++;
      v108[1] = v106++;
      *v108 = v109 >> 1;
      v108 += 2;
    }
    while ( v106 != 22 );
    ++v78;
    v79 += 3;
    *v157 = v107 + 44;
    v157 += 3;
  }
  while ( v78 != 9 );
  v110 = dword_F6A84;
  for ( m = 0; m != 9; ++m )
  {
    v112 = 0;
    v113 = &dword_113C54[23 * m];
    do
    {
      v114 = v110[v112++];
      v115 = (v114 + 7) / 18 + 1;
      *v113++ = v115;
      if ( v115 > v159 )
        *(v113 - 1) = v159;
    }
    while ( v112 != 23 );
    v116 = 0;
    v117 = &dword_114034[14 * m];
    v118 = &dword_F6A84[72 * m + 44];
    do
    {
      v119 = v118[1];
      ++v118;
      ++v116;
      v120 = (v119 - 1) / 18 + 1;
      *v117++ = v120;
      if ( v159 < v120 )
        *(v117 - 1) = v159;
    }
    while ( v116 != 14 );
    v110 += 72;
  }
  v121 = 0;
  for ( n = 0; n != 5; ++n )
  {
    v123 = v121;
    for ( ii = 0; ii != 6; ++ii )
    {
      v125 = 0;
      v126 = &dword_11709C[v123 - 1];
      do
      {
        v127 = n | 0x3000 | (8 * ii) | (v125++ << 6);
        v126[1] = v127;
        ++v126;
      }
      while ( v125 != 6 );
      v123 += 6;
    }
    v121 += 36;
  }
  for ( jj = 0; jj != 4; ++jj )
  {
    v129 = 16 * jj;
    for ( kk = 0; kk != 4; ++kk )
    {
      v131 = 0;
      v132 = &dword_11709C[v129 + 179];
      do
      {
        v133 = jj | 0x4000 | (8 * kk) | (v131++ << 6);
        v132[1] = v133;
        ++v132;
      }
      while ( v131 != 4 );
      v129 += 4;
    }
  }
  v134 = 0;
  for ( mm = 0; mm != 4; ++mm )
  {
    v136 = 0;
    v137 = &dword_11709C[v134 + 243];
    v138 = &dword_116574[v134 + 499];
    do
    {
      v139 = mm | (8 * v136++);
      v138[1] = v139 | 0xA000;
      ++v138;
      v137[1] = v139 | 0x5000;
      ++v137;
    }
    while ( v136 != 3 );
    v134 += 3;
  }
  v140 = 0;
  for ( nn = 0; nn != 5; ++nn )
  {
    v142 = v140;
    for ( i1 = 0; i1 != 5; ++i1 )
    {
      v144 = v142;
      for ( i2 = 0; i2 != 4; ++i2 )
      {
        v146 = 0;
        v147 = &dword_116574[v144 - 1];
        do
        {
          v148 = nn | (8 * i1) | (i2 << 6) | (v146++ << 9);
          v147[1] = v148;
          ++v147;
        }
        while ( v146 != 4 );
        v144 += 4;
      }
      v142 += 16;
    }
    v140 += 80;
  }
  v149 = 0;
  for ( i3 = 0; i3 != 5; ++i3 )
  {
    v151 = v149;
    for ( i4 = 0; i4 != 5; ++i4 )
    {
      v153 = 0;
      v154 = &dword_116574[v151 + 399];
      do
      {
        v155 = i3 | 0x1000 | (8 * i4) | (v153++ << 6);
        v154[1] = v155;
        ++v154;
      }
      while ( v153 != 4 );
      v151 += 4;
    }
    v149 += 20;
  }
  return 0;
}
