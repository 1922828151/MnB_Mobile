/*
 * func-name: sub_8F65C
 * func-address: 0x8f65c
 * export-type: decompile
 * callers: 0x8c95c, 0x8eff8, 0x946e4
 * callees: none
 */

float *__fastcall sub_8F65C(float *result, int a2, int a3, int a4, int a5, _QWORD *a6, int a7)
{
  int v7; // r5
  float *v8; // r3
  __int64 v9; // r6
  int v10; // s11
  __int64 v11; // r8
  int v12; // s12
  __int64 v13; // r6
  int v14; // s13
  int v15; // s14
  int i; // r1
  float *v17; // r6
  int i1; // r3
  int v19; // r7
  float *v20; // r6
  int j; // r3
  float v22; // s15
  float *v23; // r6
  int n; // r3
  int v25; // r7
  float *v26; // r8
  int jj; // r3
  int v28; // r7
  float *v29; // r6
  int mm; // r3
  int v31; // r7
  float *v32; // r3
  int v33; // r5
  __int64 v34; // r6
  int v35; // s12
  __int64 v36; // r8
  int v37; // s13
  __int64 v38; // r6
  int v39; // s14
  int v40; // s15
  int nn; // r1
  int v42; // r5
  float *v43; // r3
  __int64 v44; // r6
  int v45; // s11
  __int64 v46; // r8
  int v47; // s12
  __int64 v48; // r6
  int v49; // s13
  int v50; // s14
  int kk; // r1
  float *v52; // r3
  int v53; // r11
  unsigned __int8 *v54; // r5
  int v55; // r10
  __int64 v56; // r0
  int v57; // r8
  int v58; // r9
  __int64 v59; // r6
  int v60; // s14
  int v61; // r8
  int v62; // r10
  int v63; // r9
  unsigned int v64; // kr00_4
  unsigned __int64 v65; // r0
  int v66; // r5
  int v67; // r10
  int v68; // r8
  int v69; // s12
  int v70; // r10
  int v71; // r8
  unsigned __int64 v72; // r6
  int v73; // r5
  int ii; // r1
  int v75; // r5
  float *v76; // r3
  int v77; // r8
  __int64 v78; // r6
  float v79; // s11
  __int64 v80; // r8
  int v81; // s12
  __int64 v82; // r6
  int v83; // s13
  int v84; // s14
  int k; // r1
  int v86; // r11
  char v87; // r5
  float *v88; // r3
  int v89; // r6
  __int64 v90; // r0
  int v91; // r7
  int v92; // s7
  int v93; // s8
  int v94; // r8
  __int64 v95; // r6
  int v96; // r10
  int v97; // s9
  int v98; // s10
  int v99; // r8
  __int64 v100; // r0
  int v101; // r10
  int v102; // s11
  int v103; // s12
  __int16 *v104; // r10
  int v105; // r8
  int v106; // r10
  int m; // r1
  int v108; // [sp+4h] [bp-2Ch]
  int v109; // [sp+4h] [bp-2Ch]
  float *v110; // [sp+8h] [bp-28h]
  float *v111; // [sp+8h] [bp-28h]
  char v112; // [sp+Ch] [bp-24h]

  switch ( a4 )
  {
    case 1:
      if ( a7 == 1 )
      {
        if ( a2 >> 2 )
        {
          v7 = a2 >> 2;
          v8 = result;
          do
          {
            v9 = *a6 + *(_QWORD *)a5;
            v10 = *(char *)(a3 + *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v9;
            v11 = *a6 + v9;
            v12 = *(char *)(a3 + *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v11;
            v13 = *a6 + v11;
            v14 = *(char *)(a3 + *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v13;
            v15 = *(char *)(a3 + *(_DWORD *)(a5 + 4));
            --v7;
            *(_QWORD *)a5 = *a6 + v13;
            *v8 = (float)v10 * 0.0078125;
            v8[1] = (float)v12 * 0.0078125;
            v8[2] = (float)v14 * 0.0078125;
            v8[3] = (float)v15 * 0.0078125;
            v8 += 4;
          }
          while ( v7 );
          result += 4 * (a2 >> 2);
        }
        for ( i = a2 & 3; i; *(_QWORD *)a5 += *a6 )
        {
          *result++ = (float)*(char *)(a3 + *(_DWORD *)(a5 + 4)) * 0.0078125;
          --i;
        }
      }
      else
      {
        for ( ; a2; *(_QWORD *)a5 += *a6 )
        {
          if ( a7 > 0 )
          {
            v20 = result;
            for ( j = 0; j != a7; ++j )
            {
              v22 = (float)*(char *)(a3 + *(_DWORD *)(a5 + 4) * a7 + j);
              *v20++ = v22 * 0.0078125;
            }
            result += a7;
          }
          --a2;
        }
      }
      break;
    case 2:
      if ( a7 == 1 )
      {
        if ( a2 >> 2 )
        {
          v75 = a2 >> 2;
          v76 = result;
          do
          {
            v77 = *(__int16 *)(a3 + 2 * *(_DWORD *)(a5 + 4));
            v78 = *a6 + *(_QWORD *)a5;
            *(_QWORD *)a5 = v78;
            v79 = (float)v77;
            v80 = *a6 + v78;
            v81 = *(__int16 *)(a3 + 2 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v80;
            v82 = *a6 + v80;
            v83 = *(__int16 *)(a3 + 2 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v82;
            --v75;
            v84 = *(__int16 *)(a3 + 2 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = *a6 + v82;
            *v76 = v79 * 0.000030518;
            v76[1] = (float)v81 * 0.000030518;
            v76[2] = (float)v83 * 0.000030518;
            v76[3] = (float)v84 * 0.000030518;
            v76 += 4;
          }
          while ( v75 );
          result += 4 * (a2 >> 2);
        }
        for ( k = a2 & 3; k; *(_QWORD *)a5 += *a6 )
        {
          *result++ = (float)*(__int16 *)(a3 + 2 * *(_DWORD *)(a5 + 4)) * 0.000030518;
          --k;
        }
      }
      else if ( a7 == 2 )
      {
        v109 = a2 >> 2;
        if ( a2 >> 2 )
        {
          v86 = a2 >> 2;
          v87 = a2;
          v88 = result;
          v111 = result;
          do
          {
            v89 = *(_DWORD *)(a5 + 4);
            v90 = *a6 + *(_QWORD *)a5;
            v91 = *(__int16 *)(a3 + 4 * v89 + 2);
            v92 = *(__int16 *)(a3 + 4 * v89);
            *(_QWORD *)a5 = v90;
            v93 = v91;
            v94 = *(_DWORD *)(a5 + 4);
            v95 = *a6 + v90;
            v96 = *(__int16 *)(a3 + 4 * v94 + 2);
            v97 = *(__int16 *)(a3 + 4 * v94);
            *(_QWORD *)a5 = v95;
            v98 = v96;
            v99 = *(_DWORD *)(a5 + 4);
            v100 = *a6 + v95;
            v101 = *(__int16 *)(a3 + 4 * v99 + 2);
            v102 = *(__int16 *)(a3 + 4 * v99);
            *(_QWORD *)a5 = v100;
            v103 = v101;
            v104 = (__int16 *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            v105 = *v104;
            v106 = v104[1];
            --v86;
            *(_QWORD *)a5 = *a6 + v100;
            *v88 = (float)v92 * 0.000030518;
            v88[1] = (float)v93 * 0.000030518;
            v88[2] = (float)v97 * 0.000030518;
            v88[3] = (float)v98 * 0.000030518;
            v88[4] = (float)v102 * 0.000030518;
            v88[5] = (float)v103 * 0.000030518;
            v88[6] = (float)v105 * 0.000030518;
            v88[7] = (float)v106 * 0.000030518;
            v88 += 8;
          }
          while ( v86 );
          LOBYTE(a2) = v87;
          result = &v111[8 * v109];
        }
        for ( m = a2 & 3; m; *(_QWORD *)a5 += *a6 )
        {
          *result = (float)*(__int16 *)(a3 + 4 * *(_DWORD *)(a5 + 4)) * 0.000030518;
          result[1] = (float)*(__int16 *)(a3 + 4 * *(_DWORD *)(a5 + 4) + 2) * 0.000030518;
          result += 2;
          --m;
        }
      }
      else
      {
        for ( ; a2; *(_QWORD *)a5 += *a6 )
        {
          if ( a7 > 0 )
          {
            v23 = result;
            for ( n = 0; n != a7; ++n )
            {
              v25 = n + *(_DWORD *)(a5 + 4) * a7;
              *v23++ = (float)*(__int16 *)(a3 + 2 * v25) * 0.000030518;
            }
            result += a7;
          }
          --a2;
        }
      }
      break;
    case 3:
      if ( a7 == 1 )
      {
        v108 = a2 >> 2;
        if ( a2 >> 2 )
        {
          v52 = result;
          v53 = a2 >> 2;
          v110 = result;
          v112 = a2;
          do
          {
            v54 = (unsigned __int8 *)(a3 + 3 * *(_DWORD *)(a5 + 4));
            v55 = *v54;
            v56 = *a6 + *(_QWORD *)a5;
            v57 = v54[2];
            v58 = v54[1];
            *(_QWORD *)a5 = v56;
            v59 = *a6 + v56;
            HIDWORD(v56) = a3 + 3 * *(_DWORD *)(a5 + 4);
            v60 = ((v55 << 8) | (v58 << 16) | (v57 << 24)) >> 8;
            v61 = *(unsigned __int8 *)(HIDWORD(v56) + 2);
            v62 = (unsigned __int8)*(_BYTE *)HIDWORD(v56);
            v63 = *(unsigned __int8 *)(HIDWORD(v56) + 1);
            *(_QWORD *)a5 = v59;
            v64 = v59;
            LODWORD(v59) = a3 + 3 * *(_DWORD *)(a5 + 4);
            v65 = *a6 + __PAIR64__(HIDWORD(v59), v64);
            v66 = *(unsigned __int8 *)v59;
            v67 = ((v62 << 8) | (v63 << 16) | (v61 << 24)) >> 8;
            v68 = *(unsigned __int8 *)(v59 + 1);
            v69 = v67;
            v70 = *(unsigned __int8 *)(v59 + 2);
            *(_QWORD *)a5 = v65;
            v71 = (v66 << 8) | (v68 << 16);
            v72 = *a6 + v65;
            HIDWORD(v65) = a3 + 3 * *(_DWORD *)(a5 + 4);
            v73 = (unsigned __int8)*(_BYTE *)HIDWORD(v65);
            LODWORD(v65) = *(unsigned __int8 *)(HIDWORD(v65) + 1);
            HIDWORD(v65) = *(unsigned __int8 *)(HIDWORD(v65) + 2);
            --v53;
            *(_QWORD *)a5 = v72;
            *v52 = (float)v60 * 0.00000011921;
            v52[1] = (float)v69 * 0.00000011921;
            v52[2] = (float)((v71 | (v70 << 24)) >> 8) * 0.00000011921;
            v52[3] = (float)(((v73 << 8) | ((_DWORD)v65 << 16) | (HIDWORD(v65) << 24)) >> 8) * 0.00000011921;
            v52 += 4;
          }
          while ( v53 );
          LOBYTE(a2) = v112;
          result = &v110[4 * v108];
        }
        for ( ii = a2 & 3; ii; *(_QWORD *)a5 += *a6 )
        {
          *result++ = (float)(((*(unsigned __int8 *)(a3 + 3 * *(_DWORD *)(a5 + 4)) << 8)
                             | (*(unsigned __int8 *)(a3 + 3 * *(_DWORD *)(a5 + 4) + 1) << 16)
                             | (*(unsigned __int8 *)(a3 + 3 * *(_DWORD *)(a5 + 4) + 2) << 24)) >> 8)
                    * 0.00000011921;
          --ii;
        }
      }
      else
      {
        for ( ; a2; *(_QWORD *)a5 += *a6 )
        {
          if ( a7 > 0 )
          {
            v26 = result;
            for ( jj = 0; jj != a7; ++jj )
            {
              v28 = jj + *(_DWORD *)(a5 + 4) * a7;
              *v26++ = (float)(((*(unsigned __int8 *)(a3 + 3 * v28) << 8)
                              | (*(unsigned __int8 *)(a3 + 3 * v28 + 1) << 16)
                              | (*(unsigned __int8 *)(a3 + 3 * v28 + 2) << 24)) >> 8)
                     * 0.00000011921;
            }
            result += a7;
          }
          --a2;
        }
      }
      break;
    case 4:
      if ( a7 == 1 )
      {
        if ( a2 >> 2 )
        {
          v42 = a2 >> 2;
          v43 = result;
          do
          {
            v44 = *a6 + *(_QWORD *)a5;
            v45 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v44;
            v46 = *a6 + v44;
            v47 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v46;
            v48 = *a6 + v46;
            v49 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v48;
            v50 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            --v42;
            *(_QWORD *)a5 = *a6 + v48;
            *v43 = (float)v45 * 4.6566e-10;
            v43[1] = (float)v47 * 4.6566e-10;
            v43[2] = (float)v49 * 4.6566e-10;
            v43[3] = (float)v50 * 4.6566e-10;
            v43 += 4;
          }
          while ( v42 );
          result += 4 * (a2 >> 2);
        }
        for ( kk = a2 & 3; kk; *(_QWORD *)a5 += *a6 )
        {
          *result++ = (float)*(int *)(a3 + 4 * *(_DWORD *)(a5 + 4)) * 4.6566e-10;
          --kk;
        }
      }
      else
      {
        for ( ; a2; *(_QWORD *)a5 += *a6 )
        {
          if ( a7 > 0 )
          {
            v29 = result;
            for ( mm = 0; mm != a7; ++mm )
            {
              v31 = mm + *(_DWORD *)(a5 + 4) * a7;
              *v29++ = (float)*(int *)(a3 + 4 * v31) * 4.6566e-10;
            }
            result += a7;
          }
          --a2;
        }
      }
      break;
    case 5:
      if ( a7 == 1 )
      {
        if ( a2 >> 2 )
        {
          v32 = result;
          v33 = a2 >> 2;
          do
          {
            v34 = *a6 + *(_QWORD *)a5;
            v35 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v34;
            v36 = *a6 + v34;
            v37 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v36;
            v38 = *a6 + v36;
            v39 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = v38;
            --v33;
            v40 = *(_DWORD *)(a3 + 4 * *(_DWORD *)(a5 + 4));
            *(_QWORD *)a5 = *a6 + v38;
            *(_DWORD *)v32 = v35;
            *((_DWORD *)v32 + 1) = v37;
            *((_DWORD *)v32 + 2) = v39;
            *((_DWORD *)v32 + 3) = v40;
            v32 += 4;
          }
          while ( v33 );
          result += 4 * (a2 >> 2);
        }
        for ( nn = a2 & 3; nn; *(_QWORD *)a5 += *a6 )
        {
          *result++ = *(float *)(a3 + 4 * *(_DWORD *)(a5 + 4));
          --nn;
        }
      }
      else
      {
        for ( ; a2; *(_QWORD *)a5 += *a6 )
        {
          if ( a7 > 0 )
          {
            v17 = result;
            for ( i1 = 0; i1 != a7; ++i1 )
            {
              v19 = i1 + *(_DWORD *)(a5 + 4) * a7;
              *v17++ = *(float *)(a3 + 4 * v19);
            }
            result += a7;
          }
          --a2;
        }
      }
      break;
    default:
      return result;
  }
  return result;
}
