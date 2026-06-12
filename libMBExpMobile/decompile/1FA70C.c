/*
 * func-name: _ZrsR12rglIO_StreamR17rglSkeleton_model
 * func-address: 0x1fa70c
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x20ddcc, 0x20e270, 0x352714
 */

int __fastcall operator>>(int a1, _DWORD *a2)
{
  _DWORD *v3; // r10
  unsigned int v4; // r8
  __int64 v5; // kr00_8
  unsigned int v6; // r0
  _DWORD *v7; // r6
  _DWORD *v8; // r5
  int v9; // r11
  unsigned int v10; // r8
  _DWORD *v11; // r10
  int v12; // r6
  int v13; // r7
  int i; // r11
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r1
  int v24; // r3
  int v25; // r7
  int v26; // r5
  float *v27; // r6
  int v28; // r0
  __int64 v29; // d16
  __int64 v30; // d17
  __int64 v31; // d18
  __int64 v32; // d19
  __int64 v33; // d20
  __int64 v34; // d21
  __int64 v35; // d23
  float *v36; // r5
  float v37; // s5
  float v38; // s13
  float v39; // s16
  float v40; // s20
  float v41; // s22
  float v42; // s24
  float v43; // s10
  float v44; // s7
  float v45; // s11
  float v46; // s1
  float v47; // s14
  float v48; // s15
  float v49; // s28
  float v50; // s9
  float v51; // s26
  float v52; // s0
  float v53; // s24
  float v54; // s4
  float v55; // s6
  float v56; // s2
  float v57; // s8
  float v58; // s26
  float v59; // s3
  float v60; // s18
  float v61; // s30
  float v62; // s12
  float v63; // s14
  float v64; // s5
  float v65; // s16
  float v66; // s7
  float v67; // s10
  float v68; // s26
  float v69; // s9
  float v70; // s30
  float v71; // s11
  float v72; // s13
  float v73; // s1
  float v74; // s20
  float v75; // s28
  float v76; // s22
  float v77; // s13
  float v78; // s15
  float v79; // s1
  float v80; // s30
  float v81; // s7
  float v82; // s10
  float v83; // s20
  float v84; // s14
  float v85; // s16
  float v86; // s11
  float v87; // s5
  float v88; // s22
  float v89; // s20
  float v90; // s4
  float v91; // s16
  float v92; // s12
  float v93; // s15
  float v94; // s3
  float v95; // s9
  _QWORD *v96; // r6
  _QWORD *v97; // r0
  __int64 v98; // d17
  int v99; // r0
  int v100; // r0
  int v101; // r7
  unsigned int v102; // r1
  int v103; // r0
  int v104; // r3
  unsigned int v105; // r1
  int *v107; // [sp+4h] [bp-74h]
  _DWORD *v108; // [sp+8h] [bp-70h]
  _DWORD *v109; // [sp+Ch] [bp-6Ch]

  v3 = a2;
  v108 = a2 + 1;
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 56))(a1);
  v107 = v3 + 40;
  (*(void (__fastcall **)(int))(*(_DWORD *)a1 + 64))(a1);
  v4 = v3[40];
  v5 = 396LL * v4;
  v6 = v5 + 8;
  if ( HIDWORD(v5) != 0 || (int)v5 + 8 < (unsigned int)v5 )
    v6 = -1;
  v7 = (_DWORD *)operator new[](v6);
  v8 = v7 + 2;
  *v7 = 396;
  v7[1] = v4;
  if ( v4 )
  {
    v9 = 396 * v4;
    v10 = 0;
    v109 = v3;
    do
    {
      v11 = &v7[v10 / 4];
      rglString::rglString((rglString *)&v7[v10 / 4 + 37]);
      v11[2] = 0;
      v10 += 396;
      *((_QWORD *)v11 + 48) = 0;
      *((_QWORD *)v11 + 49) = 0;
      *((_QWORD *)v11 + 46) = 0;
      *((_QWORD *)v11 + 47) = 0;
      v11[100] = 0;
      v11[73] = 0x40000000;
      v11[74] = 0;
      v11[75] = 0;
      v11[80] = 0;
      v11[81] = 1065353216;
      v11[82] = 0;
      v11[76] = 0;
      v11[77] = 0;
      v11[78] = 0;
      v11[84] = 0;
      v11[85] = 0;
      v11[86] = 1065353216;
      v11[87] = 0;
      v11[88] = 0;
      v11[90] = 1065353216;
      v11[91] = -1082130432;
    }
    while ( v9 != v10 );
    v3 = v109;
    v12 = v109[40];
    v109[42] = v8;
    if ( v12 >= 1 )
    {
      v13 = 0;
      for ( i = 35; ; i += 99 )
      {
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 64))(a1, &v8[i - 34]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 56))(a1, &v8[i]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 76))(a1, &v8[i - 33]);
        v15 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 84))(a1, &v8[i - 32]);
        v16 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v15 + 84))(v15, &v8[i - 31]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v16 + 84))(v16, &v8[i - 30]);
        v17 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 84))(a1, &v8[i - 28]);
        v18 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v17 + 84))(v17, &v8[i - 27]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v18 + 84))(v18, &v8[i - 26]);
        v19 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 84))(a1, &v8[i - 24]);
        v20 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v19 + 84))(v19, &v8[i - 23]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v20 + 84))(v20, &v8[i - 22]);
        v21 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a1 + 84))(a1, &v8[i - 20]);
        v22 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 84))(v21, &v8[i - 19]);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 84))(v22, &v8[i - 18]);
        v12 = *v107;
        if ( ++v13 >= *v107 )
          break;
        v8 = (_DWORD *)v109[42];
      }
      if ( v12 >= 1 )
      {
        v23 = 68;
        v24 = 0;
        v25 = 0;
        do
        {
          v26 = v109[42];
          v27 = (float *)(v26 + v23);
          v28 = *(_DWORD *)(v26 + v23 - 64);
          if ( v28 >= 0 )
          {
            v36 = (float *)(v26 + 396 * v28);
            v37 = *(v27 - 5);
            v38 = *(v27 - 13);
            v39 = *(v27 - 6);
            v40 = *(v27 - 14);
            v41 = *(v27 - 9);
            v42 = *(v27 - 10);
            v43 = v36[21];
            v44 = v36[19];
            v45 = v36[23];
            v46 = v36[25];
            v47 = v36[20];
            v48 = v36[24];
            v49 = *(v27 - 1);
            v50 = v44 * v42;
            v51 = v43 * v42;
            v52 = (float)(v44 * v39) + (float)(v45 * v37);
            v53 = v47 * v42;
            v54 = (float)(v47 * v39) + (float)(v48 * v37);
            v55 = (float)(v40 * v43) + (float)(v38 * v46);
            v56 = v50 + (float)(v45 * v41);
            v57 = v51 + (float)(v46 * v41);
            v58 = *(v27 - 2);
            v59 = v40 * v47;
            v60 = *(v27 - 4);
            v61 = v44 * v58;
            v62 = v38 * v48;
            v63 = v58 * v47;
            v64 = v46 * v37;
            v65 = v43 * v39;
            v66 = v44 * v40;
            v67 = v58 * v43;
            v68 = v36[29];
            v69 = v61 + (float)(v45 * v49);
            v70 = v45 * v38;
            v71 = *(v27 - 12);
            v72 = v49 * v48;
            v73 = v49 * v46;
            v74 = v48 * v41;
            v75 = v71 * v68;
            v76 = v63 + v72;
            v77 = v36[27];
            v78 = v67 + v73;
            v79 = v66 + v70;
            v80 = *(v27 - 8);
            v81 = v77 * v71;
            v82 = v53 + v74;
            v83 = v36[28];
            v84 = v65 + v64;
            v85 = v83 * v60;
            v86 = v71 * v83;
            v87 = v76 + (float)(*v27 * v83);
            v88 = v83 * v80;
            v89 = v36[33];
            v90 = v54 + v85;
            v91 = v36[32];
            v92 = (float)(v59 + v62) + v86;
            v93 = v78 + (float)(*v27 * v68);
            v94 = v69 + (float)(v77 * *v27);
            v95 = v36[31];
            v27[2] = v79 + v81;
            v27[3] = v92;
            v27[4] = v55 + v75;
            v27[6] = v56 + (float)(v77 * v80);
            v27[7] = v82 + v88;
            v27[8] = v57 + (float)(v68 * v80);
            v27[10] = v52 + (float)(v77 * v60);
            v27[11] = v90;
            v27[12] = v84 + (float)(v68 * v60);
            v27[14] = v95 + v94;
            v27[15] = v91 + v87;
            v27[16] = v89 + v93;
          }
          else
          {
            v29 = *((_QWORD *)v27 - 3);
            v30 = *((_QWORD *)v27 - 2);
            v31 = *((_QWORD *)v27 - 5);
            v32 = *((_QWORD *)v27 - 4);
            v33 = *((_QWORD *)v27 - 7);
            v34 = *((_QWORD *)v27 - 6);
            v35 = *(_QWORD *)v27;
            *((_QWORD *)v27 + 7) = *((_QWORD *)v27 - 1);
            *((_QWORD *)v27 + 8) = v35;
            *((_QWORD *)v27 + 5) = v29;
            *((_QWORD *)v27 + 6) = v30;
            *((_QWORD *)v27 + 3) = v31;
            *((_QWORD *)v27 + 4) = v32;
            *((_QWORD *)v27 + 1) = v33;
            *((_QWORD *)v27 + 2) = v34;
          }
          ++v25;
          v96 = (_QWORD *)(v109[42] + v23);
          v23 += 396;
          v96 += 7;
          v97 = (_QWORD *)(v109[43] + v24);
          v98 = v96[1];
          *v97 = *v96;
          v97[1] = v98;
          v99 = v109[43] + v24;
          v24 += 16;
          *(_DWORD *)(v99 + 12) = 0;
          v12 = v109[40];
        }
        while ( v25 < v12 );
      }
    }
  }
  else
  {
    v3[42] = v8;
    v12 = 0;
  }
  v3[44] = v12;
  v100 = rglString::operator==(v108, "skel_horse");
  v101 = dword_3D9130 | rgl_two_to_the_power_table[0] | dword_3D9138 | dword_3D9140;
  if ( v100 == 1 )
  {
    v102 = dword_3D9168
         | v101
         | dword_3D9170
         | dword_3D9178
         | dword_3D9180
         | dword_3D9188
         | dword_3D9190
         | dword_3D9198
         | dword_3D91A0
         | dword_3D91A8
         | dword_3D91B0
         | dword_3D91B8
         | (unsigned int)off_3D91C0
         | dword_3D91C8
         | dword_3D91D0
         | (unsigned int)off_3D91D8
         | (unsigned int)off_3D91E0
         | (unsigned int)off_3D91E8
         | (unsigned int)off_3D91F0
         | dword_3D91F8
         | dword_3D9200;
    v3[45] = v102;
    v103 = v102 | dword_3D9148 | dword_3D9150 | dword_3D9158 | dword_3D9160;
    v3[46] = v103;
  }
  else
  {
    v104 = dword_3D9148 | v101 | dword_3D9150 | dword_3D9158;
    v3[45] = v104;
    v105 = v104
         | dword_3D9160
         | dword_3D9168
         | dword_3D9170
         | dword_3D91A0
         | dword_3D91A8
         | dword_3D91B0
         | dword_3D91B8
         | (unsigned int)off_3D91C0;
    v3[46] = v105;
    v103 = v105 | dword_3D9178 | dword_3D9180 | dword_3D9188 | dword_3D9190;
  }
  v3[47] = v103;
  return a1;
}
