/*
 * func-name: sub_99EE0
 * func-address: 0x99ee0
 * export-type: decompile
 * callers: 0x8c95c, 0x8eff8, 0x946e4
 * callees: 0x11bac, 0x11f00, 0x12440, 0x125f0, 0x126b0, 0x128fc, 0x1295c, 0x13148, 0xad9c8
 */

int __fastcall sub_99EE0(__int64 a1, int a2, int a3, unsigned int *a4, int *a5, int a6)
{
  int v7; // r6
  int v8; // r10
  int v9; // r6
  float *v10; // r1
  __int64 v11; // r2
  __int64 v12; // r8
  float *v13; // r12
  float v14; // s15
  float *v15; // r0
  int m; // r3
  unsigned int v17; // r1
  float *v18; // r10
  int v19; // r1
  float v20; // s15
  float *v21; // r1
  int v22; // r3
  int v23; // r0
  float *v24; // r12
  float v25; // s15
  float *v26; // r0
  int i; // r3
  unsigned int v28; // r1
  int v29; // r10
  int v30; // r1
  float *v31; // r9
  float v32; // s15
  float *v33; // r6
  int j; // r3
  unsigned int v35; // r0
  int v36; // r1
  int v37; // r0
  unsigned __int8 *v38; // r12
  bool v39; // zf
  float *v40; // r12
  float v41; // s15
  float *v42; // r0
  int k; // r3
  unsigned int v44; // r1
  int v45; // r10
  int v46; // r1
  int v47; // r1
  int v48; // r2
  float *v49; // r3
  unsigned int v50; // r12
  float v51; // s6
  float v52; // s10
  __int64 v53; // r0
  float v54; // s2
  unsigned int v55; // r12
  float v56; // s7
  __int64 v57; // r8
  float v58; // s11
  float v59; // s3
  unsigned int v60; // r12
  unsigned int v61; // s1
  float v62; // s12
  float v63; // s4
  unsigned int v64; // r12
  float v65; // s13
  float v66; // s5
  int v67; // r6
  float *v68; // r1
  int v69; // r1
  int v70; // r2
  float *v71; // r3
  unsigned int v72; // r12
  float v73; // s9
  int v74; // s18
  int v75; // r8
  __int64 v76; // r0
  unsigned int v77; // r12
  int v78; // s1
  unsigned int v79; // r10
  float v80; // s10
  int v81; // r12
  __int64 v82; // r8
  int v83; // r10
  int v84; // s17
  unsigned int v85; // r12
  int v86; // s2
  unsigned int v87; // s8
  int v88; // r10
  int v89; // s16
  int v90; // s3
  unsigned int v91; // r12
  unsigned int v92; // r10
  int v93; // r12
  int v94; // r10
  int v95; // r6
  float *v96; // r1
  unsigned int v97; // r3
  unsigned __int8 *v98; // r3
  int v99; // r10
  int v100; // r6
  float *v101; // r1
  int v102; // r10
  int v103; // r6
  float *v104; // r3
  __int16 *v105; // r1
  float v106; // s13
  float v107; // s14
  int v108; // r10
  int v109; // r6
  float *v110; // r3
  unsigned int v111; // r1
  float v112; // s13
  float v113; // s14
  __int64 v114; // r0
  __int64 v115; // r8
  int v117; // [sp+14h] [bp-44h]
  int v118; // [sp+14h] [bp-44h]
  int v119; // [sp+14h] [bp-44h]
  int v120; // [sp+18h] [bp-40h]
  int v121; // [sp+18h] [bp-40h]
  _DWORD v122[15]; // [sp+1Ch] [bp-3Ch] BYREF

  v7 = HIDWORD(a1);
  v122[0] = a1;
  switch ( a3 )
  {
    case 1:
      if ( a6 == 1 )
      {
        v8 = SHIDWORD(a1) >> 3;
        if ( SHIDWORD(a1) >> 3 )
        {
          if ( sub_AD9C8(a1) )
            LODWORD(a1) = j_FMOD_Resampler_Linear_8Bit_Mono_Neon((int)v122, v8, a2, (int)a4, *a5, a5[1], 0.0078125);
          else
            LODWORD(a1) = j_FMOD_Resampler_Linear_8Bit_Mono_VFP((int)v122, v8, a2, (int)a4, *a5, a5[1], 0.0078125);
        }
        v9 = v7 & 7;
        if ( v9 )
        {
          v10 = (float *)v122[0];
          do
          {
            *v10++ = (float)((float)((float)*(char *)(a2 + a4[1]) * (float)(1.0 - (float)((float)*a4 * 2.3283e-10)))
                           + (float)((float)*(char *)(a2 + a4[1] + 1) * (float)((float)*a4 * 2.3283e-10)))
                   * 0.0078125;
            v11 = *(_QWORD *)a4;
            v12 = *(_QWORD *)a5;
            v122[0] = v10;
            --v9;
            *(_QWORD *)a4 = v11 + v12;
          }
          while ( v9 );
        }
      }
      else if ( a6 == 2 )
      {
        v108 = SHIDWORD(a1) >> 2;
        if ( SHIDWORD(a1) >> 2 )
        {
          if ( sub_AD9C8(a1) )
            LODWORD(a1) = j_FMOD_Resampler_Linear_8Bit_Stereo_Neon((int)v122, v108, a2, (int)a4, *a5, a5[1], 0.0078125);
          else
            LODWORD(a1) = j_FMOD_Resampler_Linear_8Bit_Stereo_VFP((int)v122, v108, a2, (int)a4, *a5, a5[1], 0.0078125);
        }
        v109 = v7 & 3;
        if ( v109 )
        {
          v110 = (float *)v122[0];
          do
          {
            v111 = a4[1];
            v112 = (float)*a4 * 2.3283e-10;
            v113 = (float)((float)((float)*(char *)(a2 + 2 * v111 + 1) * (float)(1.0 - v112))
                         + (float)((float)*(char *)(a2 + 2 * v111 + 3) * v112))
                 * 0.0078125;
            *v110 = (float)((float)((float)*(char *)(a2 + 2 * v111) * (float)(1.0 - v112))
                          + (float)((float)*(char *)(a2 + 2 * v111 + 2) * v112))
                  * 0.0078125;
            v110[1] = v113;
            v114 = *(_QWORD *)a4;
            v115 = *(_QWORD *)a5;
            v110 += 2;
            v122[0] = v110;
            a1 = v114 + v115;
            --v109;
            *(_QWORD *)a4 = a1;
          }
          while ( v109 );
        }
      }
      else if ( HIDWORD(a1) )
      {
        do
        {
          if ( a6 > 0 )
          {
            v20 = (float)*a4;
            v21 = (float *)v122[0];
            v22 = 0;
            do
            {
              v23 = a2 + v22++;
              *v21++ = (float)((float)((float)*(char *)(v23 + a4[1] * a6) * (float)(1.0 - (float)(v20 * 2.3283e-10)))
                             + (float)((float)*(char *)(v23 + a6 + a4[1] * a6) * (float)(v20 * 2.3283e-10)))
                     * 0.0078125;
              v122[0] = v21;
            }
            while ( v22 != a6 );
          }
          a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
          --v7;
          *(_QWORD *)a4 = a1;
        }
        while ( v7 );
      }
      break;
    case 2:
      if ( a6 == 1 )
      {
        v99 = SHIDWORD(a1) >> 3;
        if ( SHIDWORD(a1) >> 3 )
        {
          if ( sub_AD9C8(a1) )
            LODWORD(a1) = j_FMOD_Resampler_Linear_16Bit_Mono_Neon((int)v122, v99, a2, (int)a4, *a5, a5[1], 0.000030518);
          else
            LODWORD(a1) = j_FMOD_Resampler_Linear_16Bit_Mono_VFP((int)v122, v99, a2, (int)a4, *a5, a5[1], 0.000030518);
        }
        v100 = v7 & 7;
        if ( v100 )
        {
          v101 = (float *)v122[0];
          do
          {
            *v101++ = (float)((float)((float)*(__int16 *)(a2 + 2 * a4[1])
                                    * (float)(1.0 - (float)((float)*a4 * 2.3283e-10)))
                            + (float)((float)*(__int16 *)(a2 + 2 * a4[1] + 2) * (float)((float)*a4 * 2.3283e-10)))
                    * 0.000030518;
            --v100;
            *(_QWORD *)a4 += *(_QWORD *)a5;
          }
          while ( v100 );
        }
      }
      else if ( a6 == 2 )
      {
        v102 = SHIDWORD(a1) >> 2;
        if ( SHIDWORD(a1) >> 2 )
        {
          if ( sub_AD9C8(a1) )
            LODWORD(a1) = j_FMOD_Resampler_Linear_16Bit_Stereo_Neon(
                            (int)v122,
                            v102,
                            a2,
                            (int)a4,
                            *a5,
                            a5[1],
                            0.000030518);
          else
            LODWORD(a1) = j_FMOD_Resampler_Linear_16Bit_Stereo_VFP(
                            (int)v122,
                            v102,
                            a2,
                            (int)a4,
                            *a5,
                            a5[1],
                            0.000030518);
        }
        v103 = v7 & 3;
        if ( v103 )
        {
          v104 = (float *)v122[0];
          do
          {
            v105 = (__int16 *)(a2 + 4 * a4[1]);
            v106 = (float)*a4 * 2.3283e-10;
            v107 = (float)((float)((float)v105[1] * (float)(1.0 - v106)) + (float)((float)v105[3] * v106)) * 0.000030518;
            *v104 = (float)((float)((float)*v105 * (float)(1.0 - v106)) + (float)((float)v105[2] * v106)) * 0.000030518;
            v104[1] = v107;
            v104 += 2;
            a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
            --v103;
            *(_QWORD *)a4 = a1;
          }
          while ( v103 );
        }
      }
      else if ( HIDWORD(a1) )
      {
        v24 = (float *)v122[0];
        do
        {
          if ( a6 > 0 )
          {
            v25 = (float)*a4;
            v26 = v24;
            for ( i = 0; i != a6; ++i )
            {
              v28 = a4[1];
              v29 = i + v28 * a6;
              v30 = a6 + v28 * a6 + i;
              *v26++ = (float)((float)((float)*(__int16 *)(a2 + 2 * v29) * (float)(1.0 - (float)(v25 * 2.3283e-10)))
                             + (float)((float)*(__int16 *)(a2 + 2 * v30) * (float)(v25 * 2.3283e-10)))
                     * 0.000030518;
            }
            v24 += a6;
          }
          a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
          --v7;
          *(_QWORD *)a4 = a1;
        }
        while ( v7 );
      }
      break;
    case 3:
      if ( a6 == 1 )
      {
        if ( HIDWORD(a1) )
        {
          LODWORD(a1) = v122[0];
          do
          {
            v97 = a4[1];
            HIDWORD(a1) = a2 + 3 * v97;
            v98 = (unsigned __int8 *)(a2 + 3 * (v97 + 1));
            *(float *)a1 = (float)((float)((float)((((unsigned __int8)*(_BYTE *)HIDWORD(a1) << 8)
                                                  | (*(unsigned __int8 *)(HIDWORD(a1) + 1) << 16)
                                                  | (*(unsigned __int8 *)(HIDWORD(a1) + 2) << 24)) >> 8)
                                         * (float)(1.0 - (float)((float)*a4 * 2.3283e-10)))
                                 + (float)((float)(((*v98 << 8) | (v98[1] << 16) | (v98[2] << 24)) >> 8)
                                         * (float)((float)*a4 * 2.3283e-10)))
                         * 0.00000011921;
            LODWORD(a1) = a1 + 4;
            --v7;
            *(_QWORD *)a4 += *(_QWORD *)a5;
          }
          while ( v7 );
        }
      }
      else if ( HIDWORD(a1) )
      {
        v31 = (float *)v122[0];
        v117 = HIDWORD(a1);
        do
        {
          if ( a6 > 0 )
          {
            v32 = (float)*a4;
            v33 = v31;
            for ( j = 0; j != a6; ++j )
            {
              v35 = a4[1];
              v36 = j + v35 * a6;
              v37 = a6 + v35 * a6 + j;
              v38 = (unsigned __int8 *)(a2 + 3 * v36);
              *v33++ = (float)((float)((float)(((*v38 << 8) | (v38[1] << 16) | (v38[2] << 24)) >> 8)
                                     * (float)(1.0 - (float)(v32 * 2.3283e-10)))
                             + (float)((float)(((*(unsigned __int8 *)(a2 + 3 * v37) << 8)
                                              | (*(unsigned __int8 *)(a2 + 3 * v37 + 1) << 16)
                                              | (*(unsigned __int8 *)(a2 + 3 * v37 + 2) << 24)) >> 8)
                                     * (float)(v32 * 2.3283e-10)))
                     * 0.00000011921;
            }
            v31 += a6;
          }
          a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
          v39 = v117-- == 1;
          *(_QWORD *)a4 = a1;
        }
        while ( !v39 );
      }
      break;
    case 4:
      if ( a6 == 1 )
      {
        v69 = SHIDWORD(a1) >> 2;
        v121 = v69;
        if ( v69 )
        {
          v119 = v122[0];
          v70 = v69;
          v71 = (float *)v122[0];
          do
          {
            v72 = a4[1];
            v73 = (float)*a4;
            v74 = *(_DWORD *)(a2 + 4 * v72);
            v75 = *(_DWORD *)(a2 + 4 * (v72 + 1));
            v76 = *(_QWORD *)a5 + *(_QWORD *)a4;
            *(_QWORD *)a4 = v76;
            v77 = a4[1];
            v78 = v75;
            v79 = v77 + 1;
            v80 = (float)(unsigned int)v76;
            v81 = *(_DWORD *)(a2 + 4 * v77);
            v82 = *(_QWORD *)a5 + v76;
            v83 = *(_DWORD *)(a2 + 4 * v79);
            *(_QWORD *)a4 = v82;
            v84 = v81;
            v85 = a4[1];
            v86 = v83;
            v87 = *a5 + v82;
            a1 = *(_QWORD *)a5 + v82;
            v88 = *(_DWORD *)(a2 + 4 * (v85 + 1));
            v89 = *(_DWORD *)(a2 + 4 * v85);
            *(_QWORD *)a4 = a1;
            v90 = v88;
            v91 = a4[1];
            v92 = v91 + 1;
            v93 = *(_DWORD *)(a2 + 4 * v91);
            v94 = *(_DWORD *)(a2 + 4 * v92);
            --v70;
            *(_QWORD *)a4 = *(_QWORD *)a5 + a1;
            *v71 = (float)((float)((float)v74 * (float)(1.0 - (float)(v73 * 2.3283e-10)))
                         + (float)((float)v78 * (float)(v73 * 2.3283e-10)))
                 * 4.6566e-10;
            v71[1] = (float)((float)((float)v84 * (float)(1.0 - (float)(v80 * 2.3283e-10)))
                           + (float)((float)v86 * (float)(v80 * 2.3283e-10)))
                   * 4.6566e-10;
            v71[2] = (float)((float)((float)v89 * (float)(1.0 - (float)((float)(unsigned int)v82 * 2.3283e-10)))
                           + (float)((float)v90 * (float)((float)(unsigned int)v82 * 2.3283e-10)))
                   * 4.6566e-10;
            v71[3] = (float)((float)((float)v93 * (float)(1.0 - (float)((float)v87 * 2.3283e-10)))
                           + (float)((float)v94 * (float)((float)v87 * 2.3283e-10)))
                   * 4.6566e-10;
            v71 += 4;
          }
          while ( v70 );
          v122[0] = v119 + 16 * v121;
        }
        v95 = v7 & 3;
        if ( v95 )
        {
          v96 = (float *)v122[0];
          do
          {
            *v96++ = (float)((float)((float)*(int *)(a2 + 4 * a4[1]) * (float)(1.0 - (float)((float)*a4 * 2.3283e-10)))
                           + (float)((float)*(int *)(a2 + 4 * (a4[1] + 1)) * (float)((float)*a4 * 2.3283e-10)))
                   * 4.6566e-10;
            --v95;
            *(_QWORD *)a4 += *(_QWORD *)a5;
          }
          while ( v95 );
        }
      }
      else if ( HIDWORD(a1) )
      {
        v40 = (float *)v122[0];
        do
        {
          if ( a6 > 0 )
          {
            v41 = (float)*a4;
            v42 = v40;
            for ( k = 0; k != a6; ++k )
            {
              v44 = a4[1];
              v45 = *(_DWORD *)(a2 + 4 * (k + v44 * a6));
              v46 = a6 + v44 * a6 + k;
              *v42++ = (float)((float)((float)v45 * (float)(1.0 - (float)(v41 * 2.3283e-10)))
                             + (float)((float)*(int *)(a2 + 4 * v46) * (float)(v41 * 2.3283e-10)))
                     * 4.6566e-10;
            }
            v40 += a6;
          }
          a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
          --v7;
          *(_QWORD *)a4 = a1;
        }
        while ( v7 );
      }
      break;
    case 5:
      if ( a6 == 1 )
      {
        v47 = SHIDWORD(a1) >> 2;
        v120 = v47;
        if ( v47 )
        {
          v118 = v122[0];
          v48 = v47;
          v49 = (float *)v122[0];
          do
          {
            v50 = a4[1];
            v51 = (float)*a4;
            v52 = *(float *)(a2 + 4 * v50);
            v53 = *(_QWORD *)a5 + *(_QWORD *)a4;
            v54 = *(float *)(a2 + 4 * (v50 + 1));
            *(_QWORD *)a4 = v53;
            v55 = a4[1];
            v56 = (float)(unsigned int)v53;
            v57 = *(_QWORD *)a5 + v53;
            v58 = *(float *)(a2 + 4 * v55);
            v59 = *(float *)(a2 + 4 * (v55 + 1));
            *(_QWORD *)a4 = v57;
            v60 = a4[1];
            v61 = *a5 + v57;
            a1 = *(_QWORD *)a5 + v57;
            v62 = *(float *)(a2 + 4 * v60);
            v63 = *(float *)(a2 + 4 * (v60 + 1));
            *(_QWORD *)a4 = a1;
            v64 = a4[1];
            v65 = *(float *)(a2 + 4 * v64);
            v66 = *(float *)(a2 + 4 * (v64 + 1));
            --v48;
            *(_QWORD *)a4 = *(_QWORD *)a5 + a1;
            *v49 = (float)((float)(1.0 - (float)(v51 * 2.3283e-10)) * v52) + (float)((float)(v51 * 2.3283e-10) * v54);
            v49[1] = (float)((float)(1.0 - (float)(v56 * 2.3283e-10)) * v58) + (float)((float)(v56 * 2.3283e-10) * v59);
            v49[2] = (float)((float)(1.0 - (float)((float)(unsigned int)v57 * 2.3283e-10)) * v62)
                   + (float)((float)((float)(unsigned int)v57 * 2.3283e-10) * v63);
            v49[3] = (float)((float)(1.0 - (float)((float)v61 * 2.3283e-10)) * v65)
                   + (float)((float)((float)v61 * 2.3283e-10) * v66);
            v49 += 4;
          }
          while ( v48 );
          v122[0] = v118 + 16 * v120;
        }
        v67 = v7 & 3;
        if ( v67 )
        {
          v68 = (float *)v122[0];
          do
          {
            *v68++ = (float)((float)(1.0 - (float)((float)*a4 * 2.3283e-10)) * *(float *)(a2 + 4 * a4[1]))
                   + (float)((float)((float)*a4 * 2.3283e-10) * *(float *)(a2 + 4 * (a4[1] + 1)));
            --v67;
            *(_QWORD *)a4 += *(_QWORD *)a5;
          }
          while ( v67 );
        }
      }
      else if ( HIDWORD(a1) )
      {
        v13 = (float *)v122[0];
        do
        {
          if ( a6 > 0 )
          {
            v14 = (float)*a4;
            v15 = v13;
            for ( m = 0; m != a6; ++m )
            {
              v17 = a4[1];
              v18 = (float *)(a2 + 4 * (m + v17 * a6));
              v19 = a6 + v17 * a6 + m;
              *v15++ = (float)((float)(1.0 - (float)(v14 * 2.3283e-10)) * *v18)
                     + (float)((float)(v14 * 2.3283e-10) * *(float *)(a2 + 4 * v19));
            }
            v13 += a6;
          }
          a1 = *(_QWORD *)a4 + *(_QWORD *)a5;
          --v7;
          *(_QWORD *)a4 = a1;
        }
        while ( v7 );
      }
      break;
    default:
      return a1;
  }
  return a1;
}
