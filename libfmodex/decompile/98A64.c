/*
 * func-name: sub_98A64
 * func-address: 0x98a64
 * export-type: decompile
 * callers: 0x92dc8, 0xa078c, 0xa0d4c, 0xa14ec
 * callees: none
 */

int __fastcall sub_98A64(float *a1, unsigned __int8 *a2, int a3, int a4, unsigned int a5, int a6, int a7, float a8)
{
  char v8; // r12
  int v9; // r5
  int v10; // r4
  int result; // r0
  float *v12; // r3
  float *v13; // r8
  int v14; // r3
  int v15; // r11
  int v16; // r8
  unsigned int v17; // r6
  int v18; // r2
  _BYTE *v19; // r12
  float v20; // s15
  float *v21; // r11
  int v22; // r12
  int v23; // r4
  int v24; // r5
  float v25; // s15
  int v26; // r2
  float v27; // s15
  int v28; // r2
  float v29; // s15
  int v30; // r1
  int v31; // r1
  float v32; // s15
  int v33; // r2
  float v34; // s15
  __int16 *v35; // r2
  int v36; // r3
  unsigned int v37; // r6
  int v38; // r2
  int v39; // s12
  int v40; // r7
  bool v41; // cc
  __int16 v42; // r5
  int v43; // r4
  int v44; // r12
  int v45; // r12
  int v46; // r4
  int v47; // r5
  __int16 v48; // r0
  int v49; // r1
  float v50; // s15
  char *v51; // r2
  int v52; // r3
  int v53; // r2
  unsigned int v54; // r6
  unsigned __int8 *v55; // r10
  int v56; // s12
  int v57; // r7
  bool v58; // cc
  int v59; // r5
  int v60; // r4
  int v61; // r12
  int v62; // r12
  int v63; // r4
  char v64; // r0
  int v65; // r1
  float v66; // s15
  int *v67; // r8
  int v68; // r3
  unsigned int v69; // r6
  int v70; // r11
  int v71; // r8
  int v72; // r2
  _BYTE *v73; // r12
  float v74; // s11
  int v75; // s12
  int v76; // s14
  int v77; // s13
  int v78; // r12
  int v79; // r4
  int v80; // r5
  int v81; // t1
  int v82; // r3
  int v83; // r2
  int v84; // r8
  int v85; // r0
  float v86; // s15
  unsigned __int8 *v87; // r8
  int v88; // r11
  int v89; // r8
  int v90; // r2
  unsigned __int8 *v91; // r7
  int v92; // r3
  unsigned int v93; // r6
  float v94; // s7
  int v95; // s9
  int v96; // s11
  int v97; // s10
  int v98; // s13
  int v99; // t1
  int v100; // s12
  int v101; // s14
  int v102; // r12
  int v103; // r4
  int v104; // r5
  int v105; // t1
  float v106; // s15
  unsigned __int8 *v107; // r10
  int v108; // r11
  int v109; // r10
  int v110; // r7
  unsigned int v111; // r6
  int v112; // r2
  float *v113; // r8
  unsigned __int8 *v114; // r3
  float v115; // s14
  int v116; // r12
  int v117; // r5
  int v118; // t1
  int v119; // [sp+4h] [bp-5Ch]
  int v120; // [sp+4h] [bp-5Ch]
  unsigned int v121; // [sp+8h] [bp-58h]
  int v122; // [sp+8h] [bp-58h]
  int v123; // [sp+8h] [bp-58h]
  unsigned int v124; // [sp+8h] [bp-58h]
  unsigned int v125; // [sp+18h] [bp-48h]
  unsigned int v126; // [sp+18h] [bp-48h]
  unsigned int v127; // [sp+24h] [bp-3Ch]
  unsigned int v128; // [sp+28h] [bp-38h]

  v8 = a5;
  v9 = a6;
  v10 = a7;
  if ( a3 == 5 )
  {
    v21 = a1;
    switch ( a4 )
    {
      case 1:
        v128 = a5 >> 3;
        v106 = a8 * 0.0078125;
        v107 = a2;
        if ( a5 >> 3 )
        {
          v108 = 32 * a6;
          v109 = 8 * a7;
          v110 = 0;
          v111 = a5 >> 3;
          v112 = 0;
          v113 = &a1[a6];
          do
          {
            --v111;
            v114 = &a2[v110];
            v115 = (float)(char)a2[v110];
            v110 += v109;
            *(float *)((char *)a1 + v112) = v115 * v106;
            *v113 = (float)(char)v114[a7] * v106;
            v113 = (float *)((char *)v113 + v108);
            *(float *)((char *)&a1[2 * a6] + v112) = (float)(char)v114[2 * a7] * v106;
            *(float *)((char *)&a1[3 * a6] + v112) = (float)(char)v114[3 * a7] * v106;
            *(float *)((char *)&a1[4 * a6] + v112) = (float)(char)v114[4 * a7] * v106;
            *(float *)((char *)&a1[5 * a6] + v112) = (float)(char)v114[5 * a7] * v106;
            *(float *)((char *)&a1[6 * a6] + v112) = (float)(char)v114[6 * a7] * v106;
            *(float *)((char *)&a1[7 * a6] + v112) = (float)(char)v114[7 * a7] * v106;
            v112 += v108;
          }
          while ( v111 );
          v8 = a5;
          v9 = a6;
          v107 = &a2[v128 * v109];
          v21 = (float *)((char *)a1 + v128 * v108);
        }
        v116 = v8 & 7;
        if ( !v116 )
          goto LABEL_12;
        v117 = 4 * v9;
        do
        {
          v118 = (char)*v107;
          v107 += a7;
          --v116;
          *v21 = (float)v118 * v106;
          v21 = (float *)((char *)v21 + v117);
        }
        while ( v116 );
        result = 0;
        break;
      case 2:
        v127 = a5 >> 3;
        v86 = a8 * 0.000030518;
        v87 = a2;
        if ( a5 >> 3 )
        {
          v88 = 32 * a6;
          v89 = 16 * a7;
          v90 = 0;
          v91 = &a2[2 * a7];
          v92 = 0;
          v93 = a5 >> 3;
          do
          {
            --v93;
            v94 = (float)*(__int16 *)&a2[v90];
            v95 = *(__int16 *)&a2[4 * a7 + v90];
            v96 = *(__int16 *)&a2[8 * a7 + v90];
            v97 = *(__int16 *)&a2[6 * a7 + v90];
            v98 = *(__int16 *)&a2[12 * a7 + v90];
            v99 = *(__int16 *)v91;
            v91 += v89;
            v100 = *(__int16 *)&a2[10 * a7 + v90];
            v101 = *(__int16 *)&a2[14 * a7 + v90];
            v90 += v89;
            *(float *)((char *)a1 + v92) = v94 * v86;
            *(float *)((char *)&a1[a6] + v92) = (float)v99 * v86;
            *(float *)((char *)&a1[2 * a6] + v92) = (float)v95 * v86;
            *(float *)((char *)&a1[3 * a6] + v92) = (float)v97 * v86;
            *(float *)((char *)&a1[4 * a6] + v92) = (float)v96 * v86;
            *(float *)((char *)&a1[5 * a6] + v92) = (float)v100 * v86;
            *(float *)((char *)&a1[6 * a6] + v92) = (float)v98 * v86;
            *(float *)((char *)&a1[7 * a6] + v92) = (float)v101 * v86;
            v92 += v88;
          }
          while ( v93 );
          v8 = a5;
          v9 = a6;
          v87 = &a2[v127 * v89];
          v10 = a7;
          v21 = (float *)((char *)a1 + v127 * v88);
        }
        v102 = v8 & 7;
        if ( !v102 )
          goto LABEL_12;
        v103 = 2 * v10;
        v104 = 4 * v9;
        do
        {
          v105 = *(__int16 *)v87;
          v87 += v103;
          --v102;
          *v21 = (float)v105 * v86;
          v21 = (float *)((char *)v21 + v104);
        }
        while ( v102 );
        result = 0;
        break;
      case 3:
        if ( !a5 )
          goto LABEL_12;
        v82 = 0;
        do
        {
          v83 = *a2;
          ++v82;
          v84 = a2[a7];
          v85 = a2[2 * a7];
          a2 += 3 * a7;
          *v21 = (float)(((v83 << 8) | (v84 << 16) | (v85 << 24)) >> 8) * (float)(a8 * 0.00000011921);
          v21 += a6;
        }
        while ( v82 != a5 );
        result = 0;
        break;
      case 4:
        v124 = a5 >> 2;
        v66 = a8 * -4.6566e-10;
        v67 = (int *)a2;
        if ( a5 >> 2 )
        {
          v68 = 0;
          v69 = a5 >> 2;
          v70 = 16 * a6;
          v71 = 16 * a7;
          v72 = 0;
          do
          {
            v73 = (char *)a1 + v72;
            v74 = (float)*(int *)&a2[v68];
            v75 = *(_DWORD *)&a2[4 * a7 + v68];
            v76 = *(_DWORD *)&a2[12 * a7 + v68];
            v77 = *(_DWORD *)&a2[8 * a7 + v68];
            --v69;
            v68 += v71;
            *(float *)((char *)a1 + v72) = v74 * v66;
            *(float *)((char *)&a1[a6] + v72) = (float)v75 * v66;
            *(float *)((char *)&a1[2 * a6] + v72) = (float)v77 * v66;
            v72 += v70;
            *(float *)&v73[12 * a6] = (float)v76 * v66;
          }
          while ( v69 );
          v8 = a5;
          v9 = a6;
          v67 = (int *)&a2[v124 * v71];
          v10 = a7;
          v21 = (float *)((char *)a1 + v124 * v70);
        }
        v78 = v8 & 3;
        if ( !v78 )
          goto LABEL_12;
        v79 = 4 * v10;
        v80 = 4 * v9;
        do
        {
          v81 = *v67;
          v67 = (int *)((char *)v67 + v79);
          --v78;
          *v21 = (float)v81 * v66;
          v21 = (float *)((char *)v21 + v80);
        }
        while ( v78 );
        result = 0;
        break;
      case 5:
        v13 = (float *)a2;
        v121 = a5 >> 2;
        if ( a5 >> 2 )
        {
          v14 = 0;
          v15 = 16 * a6;
          v16 = 16 * a7;
          v17 = a5 >> 2;
          v18 = 0;
          do
          {
            v19 = (char *)a1 + v18;
            --v17;
            *(float *)((char *)a1 + v18) = *(float *)&a2[v14] * a8;
            *(float *)((char *)&a1[a6] + v18) = *(float *)&a2[4 * a7 + v14] * a8;
            *(float *)((char *)&a1[2 * a6] + v18) = *(float *)&a2[8 * a7 + v14] * a8;
            v18 += v15;
            v20 = *(float *)&a2[12 * a7 + v14] * a8;
            v14 += v16;
            *(float *)&v19[12 * a6] = v20;
          }
          while ( v17 );
          v8 = a5;
          v9 = a6;
          v13 = (float *)&a2[v121 * v16];
          v10 = a7;
          v21 = (float *)((char *)a1 + v121 * v15);
        }
        v22 = v8 & 3;
        if ( v22 )
        {
          v23 = 4 * v10;
          v24 = 4 * v9;
          do
          {
            v25 = *v13 * a8;
            --v22;
            v13 = (float *)((char *)v13 + v23);
            *v21 = v25;
            v21 = (float *)((char *)v21 + v24);
          }
          while ( v22 );
        }
        goto LABEL_12;
      default:
LABEL_12:
        result = 0;
        break;
    }
  }
  else if ( a4 == 5 )
  {
    v12 = (float *)a2;
    switch ( a3 )
    {
      case 1:
        v126 = a5 >> 2;
        v50 = a8 * 128.0;
        v51 = (char *)a1;
        if ( a5 >> 2 )
        {
          v52 = 0;
          v123 = 16 * a7;
          v120 = 4 * a6;
          v53 = 0;
          v54 = a5 >> 2;
          v55 = &a2[4 * a7];
          do
          {
            v56 = (int)(float)(v50 * *(float *)&v55[v53]);
            v57 = (int)(float)(v50 * *(float *)&a2[v53]);
            v58 = v57 < -128;
            if ( v57 < -128 )
              v57 = 128;
            v59 = (int)(float)(v50 * *(float *)&v55[v53]);
            v60 = (int)(float)(v50 * *(float *)&a2[8 * a7 + v53]);
            v61 = (int)(float)(v50 * *(float *)&a2[12 * a7 + v53]);
            if ( !v58 && v57 > 127 )
              LOBYTE(v57) = 127;
            *((_BYTE *)a1 + v52) = v57;
            if ( v56 >= -128 )
            {
              if ( v59 > 127 )
                LOBYTE(v59) = 127;
            }
            else
            {
              LOBYTE(v59) = 0x80;
            }
            *((_BYTE *)a1 + a6 + v52) = v59;
            if ( v60 >= -128 )
            {
              if ( v60 > 127 )
                LOBYTE(v60) = 127;
            }
            else
            {
              LOBYTE(v60) = 0x80;
            }
            *((_BYTE *)a1 + 2 * a6 + v52) = v60;
            if ( v61 >= -128 )
            {
              if ( v61 > 127 )
                LOBYTE(v61) = 127;
            }
            else
            {
              LOBYTE(v61) = 0x80;
            }
            *((_BYTE *)a1 + 3 * a6 + v52) = v61;
            --v54;
            v53 += v123;
            v52 += v120;
          }
          while ( v54 );
          v8 = a5;
          v51 = (char *)a1 + v126 * v120;
          v9 = a6;
          v12 = (float *)&a2[v126 * v123];
          v10 = a7;
        }
        v62 = v8 & 3;
        if ( !v62 )
          goto LABEL_12;
        v63 = 4 * v10;
        do
        {
          v64 = 0x80;
          v65 = (int)(float)(v50 * *v12);
          if ( v65 >= -128 )
          {
            v64 = (int)(float)(v50 * *v12);
            if ( v65 > 127 )
              v64 = 127;
          }
          --v62;
          *v51 = v64;
          v12 = (float *)((char *)v12 + v63);
          v51 += v9;
        }
        while ( v62 );
        result = 0;
        break;
      case 2:
        v125 = a5 >> 2;
        v34 = a8 * 32768.0;
        v35 = (__int16 *)a1;
        if ( a5 >> 2 )
        {
          v36 = 0;
          v37 = a5 >> 2;
          v122 = 8 * a6;
          v38 = 0;
          v119 = 16 * a7;
          do
          {
            v40 = (int)(float)(v34 * *(float *)&a2[v38]);
            v41 = v40 < -32768;
            if ( v40 < -32768 )
              v40 = 0x8000;
            v39 = (int)(float)(v34 * *(float *)&a2[4 * a7 + v38]);
            v42 = v39;
            v43 = (int)(float)(v34 * *(float *)&a2[8 * a7 + v38]);
            v44 = (int)(float)(v34 * *(float *)&a2[12 * a7 + v38]);
            if ( !v41 && v40 > 0x7FFF )
              LOWORD(v40) = 0x7FFF;
            *(_WORD *)((char *)a1 + v36) = v40;
            if ( v39 >= -32768 )
            {
              if ( v39 > 0x7FFF )
                v42 = 0x7FFF;
            }
            else
            {
              v42 = 0x8000;
            }
            *(_WORD *)((char *)a1 + 2 * a6 + v36) = v42;
            if ( v43 >= -32768 )
            {
              if ( v43 > 0x7FFF )
                LOWORD(v43) = 0x7FFF;
            }
            else
            {
              LOWORD(v43) = 0x8000;
            }
            *(_WORD *)((char *)&a1[a6] + v36) = v43;
            if ( v44 >= -32768 )
            {
              if ( v44 > 0x7FFF )
                LOWORD(v44) = 0x7FFF;
            }
            else
            {
              LOWORD(v44) = 0x8000;
            }
            --v37;
            *(_WORD *)((char *)a1 + 6 * a6 + v36) = v44;
            v38 += v119;
            v36 += v122;
          }
          while ( v37 );
          v8 = a5;
          v9 = a6;
          v35 = (__int16 *)((char *)a1 + v125 * v122);
          v10 = a7;
          v12 = (float *)&a2[v125 * v119];
        }
        v45 = v8 & 3;
        if ( !v45 )
          goto LABEL_12;
        v46 = 4 * v10;
        v47 = 2 * v9;
        do
        {
          v48 = 0x8000;
          v49 = (int)(float)(v34 * *v12);
          if ( v49 >= -32768 )
          {
            v48 = (int)(float)(v34 * *v12);
            if ( v49 > 0x7FFF )
              v48 = 0x7FFF;
          }
          --v45;
          *v35 = v48;
          v12 = (float *)((char *)v12 + v46);
          v35 = (__int16 *)((char *)v35 + v47);
        }
        while ( v45 );
        result = 0;
        break;
      case 3:
        if ( !a5 )
          goto LABEL_12;
        v31 = 0;
        do
        {
          v32 = (float)(a8 * 8388600.0) * *v12;
          ++v31;
          v12 += a7;
          v33 = (int)v32;
          if ( (int)v32 >= 0x7FFFFF )
            v33 = 0x7FFFFF;
          if ( v33 < -8388608 )
            v33 = -8388608;
          *(_BYTE *)a1 = v33;
          *((_BYTE *)a1 + 2) = BYTE2(v33);
          *((_BYTE *)a1 + 1) = BYTE1(v33);
          a1 = (float *)((char *)a1 + 3 * a6);
        }
        while ( v31 != a5 );
        result = 0;
        break;
      case 4:
        if ( !a5 )
          goto LABEL_12;
        v28 = 0;
        do
        {
          v29 = (float)(a8 * -2147500000.0) * *v12;
          v30 = -2147483647;
          if ( v29 >= -2147500000.0 )
          {
            v30 = 0x7FFFFFFF;
            if ( v29 <= 2147500000.0 )
              v30 = (int)v29;
          }
          ++v28;
          *(_DWORD *)a1 = v30;
          v12 += a7;
          a1 += a6;
        }
        while ( v28 != a5 );
        result = 0;
        break;
      case 5:
        if ( !a5 )
          goto LABEL_12;
        v26 = 0;
        do
        {
          v27 = a8 * *v12;
          ++v26;
          v12 += a7;
          if ( v27 > 1.0 )
            v27 = 1.0;
          if ( v27 < -1.0 )
            v27 = -1.0;
          *a1 = v27;
          a1 += a6;
        }
        while ( v26 != a5 );
        result = 0;
        break;
      default:
        goto LABEL_12;
    }
  }
  else
  {
    return 15;
  }
  return result;
}
