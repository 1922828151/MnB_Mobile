/*
 * func-name: sub_7FA70
 * func-address: 0x7fa70
 * export-type: decompile
 * callers: 0x1b130, 0x20f2c, 0x478b8
 * callees: 0x7f7f8
 */

int __fastcall sub_7FA70(int a1, int a2, unsigned int a3, unsigned int a4, float *a5, int a6, int a7, int a8, int a9)
{
  float v9; // s11
  int v11; // r6
  int v12; // lr
  int v13; // r8
  int v14; // r7
  float v15; // s14
  int v16; // lr
  float *v17; // lr
  int v18; // s13
  int v19; // lr
  int v20; // lr
  int v21; // r10
  float v22; // s13
  int v23; // lr
  float *v24; // lr
  int v25; // lr
  int v26; // lr
  float v27; // s15
  int v28; // r10
  int v29; // lr
  float *v30; // lr
  float v31; // s15
  int v32; // r10
  int v33; // lr
  float v34; // s15
  int v35; // lr
  int v36; // lr
  int v37; // r10
  int v38; // r7
  int v39; // r8
  int v40; // lr
  int v41; // r7
  int v43; // r12
  unsigned int v44; // r2
  int v45; // r1
  int v46; // r3
  float v47; // s15
  float v48; // s15
  int v50; // r8
  int v51; // lr
  float v52; // s14
  int v53; // r10
  int v54; // r7
  int v55; // r10
  int v56; // r7
  float v57; // s13
  float *v58; // r9
  int v59; // lr
  int v60; // s15
  int v61; // r8
  int v62; // lr
  int v63; // lr
  int v64; // r8
  int v65; // r10
  int v66; // r7
  float v67; // s15
  float v68; // s12
  float v69; // s13
  float *v70; // r9
  int v71; // lr
  int v72; // s15
  int v73; // r8
  float v74; // s15
  int v75; // lr
  int v76; // lr
  int v77; // r8
  float v78; // s12
  int v79; // r10
  int v80; // r7
  float v81; // s14
  int v82; // lr
  float *v83; // lr
  int v84; // s13
  int v85; // s15
  int v86; // lr
  int v87; // lr
  int v88; // r8
  int v89; // lr
  float *v90; // lr
  int v91; // r8
  int v92; // lr
  float v93; // s15
  int v94; // lr
  int v95; // lr
  int v96; // r8

  if ( a6 > 1 )
  {
    v12 = a6;
    v11 = 0;
    do
    {
      v12 >>= 1;
      ++v11;
    }
    while ( v12 > 1 );
  }
  else
  {
    v11 = 0;
  }
  switch ( a9 )
  {
    case 1:
      if ( a6 > 0 )
      {
        v50 = 0;
        v51 = 0;
        do
        {
          v52 = (float)v51;
          v53 = a7 + a8 * a3++;
          ++v51;
          if ( a3 >= a4 )
            a3 = 0;
          *(float *)(a1 + v50) = (float)((float)(1.0 / (float)a6) * *(float *)(a2 + 4 * v53))
                               * (float)(1.0
                                       - fabsf(
                                           (float)((float)((float)(1.0 / (float)a6) + (float)(1.0 / (float)a6)) * v52)
                                         - 1.0));
          v54 = a1 + v50;
          v50 += 8;
          *(_DWORD *)(v54 + 4) = 841731191;
        }
        while ( v51 != a6 );
      }
      break;
    case 2:
      if ( a6 > 0 )
      {
        v55 = 0;
        v56 = 0;
        v57 = 1.0 / (float)a6;
        do
        {
          v60 = (int)(float)((float)(v57 * 32768.0) * (float)v56);
          LOWORD(v63) = v60;
          if ( v60 < 0 )
            v63 = -v60;
          v59 = v63 & 0x7FFF;
          v64 = v59 >> 13;
          if ( v59 >> 13 == 2 )
          {
            *(float *)&v60 = -*(float *)(a1 + 4 * (v59 + 0x4000));
          }
          else
          {
            v58 = (float *)(v59 + 0x8000);
            if ( v64 == 3 )
            {
              v60 = *(int *)(a1 + 4 * (0xFFFF - v59));
            }
            else
            {
              if ( v64 == 1 )
                v59 = 48896 - v59;
              else
                v58 = (float *)(a1 + 4 * (_DWORD)v58);
              if ( v64 == 1 )
                v59 += 255;
              else
                v60 = *(int *)v58;
              if ( v64 == 1 )
                *(float *)&v60 = -*(float *)(a1 + 4 * v59);
            }
          }
          ++v56;
          v61 = a7 + a8 * a3++;
          if ( a4 <= a3 )
            a3 = 0;
          *(float *)(a1 + v55) = (float)(v57 * *(float *)(a2 + 4 * v61))
                               * (float)((float)(*(float *)&v60 * -0.46) + 0.54);
          v62 = a1 + v55;
          v55 += 8;
          *(_DWORD *)(v62 + 4) = 841731191;
        }
        while ( v56 != a6 );
      }
      break;
    case 3:
      if ( a6 > 0 )
      {
        v65 = 0;
        v66 = 0;
        v67 = 1.0 / (float)a6;
        v68 = v67 * 0.5;
        v69 = v67 * 32768.0;
        do
        {
          v72 = (int)(float)(v69 * (float)v66);
          LOWORD(v76) = v72;
          if ( v72 < 0 )
            v76 = -v72;
          v71 = v76 & 0x7FFF;
          v77 = v71 >> 13;
          if ( v71 >> 13 == 2 )
          {
            *(float *)&v72 = -*(float *)(a1 + 4 * (v71 + 0x4000));
          }
          else
          {
            v70 = (float *)(v71 + 0x8000);
            if ( v77 == 3 )
            {
              v72 = *(int *)(a1 + 4 * (0xFFFF - v71));
            }
            else
            {
              if ( v77 == 1 )
                v71 = 48896 - v71;
              else
                v70 = (float *)(a1 + 4 * (_DWORD)v70);
              if ( v77 == 1 )
                v71 += 255;
              else
                v72 = *(int *)v70;
              if ( v77 == 1 )
                *(float *)&v72 = -*(float *)(a1 + 4 * v71);
            }
          }
          v73 = a7 + a8 * a3;
          v74 = 1.0 - *(float *)&v72;
          ++a3;
          ++v66;
          if ( a4 <= a3 )
            a3 = 0;
          *(float *)(a1 + v65) = (float)(v68 * *(float *)(a2 + 4 * v73)) * v74;
          v75 = a1 + v65;
          v65 += 8;
          *(_DWORD *)(v75 + 4) = 841731191;
        }
        while ( v66 != a6 );
      }
      break;
    case 4:
      if ( a6 > 0 )
      {
        v78 = *(float *)&a6;
        v79 = 0;
        v80 = 0;
        v81 = 1.0 / (float)a6;
        do
        {
          v93 = (float)v80 * v81;
          v84 = (int)(float)(v93 * 32768.0);
          LOWORD(v94) = v84;
          if ( v84 < 0 )
            v94 = -v84;
          v95 = v94 & 0x7FFF;
          v96 = v95 >> 13;
          if ( v95 >> 13 == 2 )
          {
            *(float *)&v84 = -*(float *)(a1 + 4 * (v95 + 0x4000));
          }
          else if ( v96 == 3 )
          {
            v84 = *(int *)(a1 + 4 * (0xFFFF - v95));
          }
          else
          {
            if ( v96 == 1 )
              v82 = 48896 - v95;
            else
              v82 = v95 + 0x8000;
            if ( v96 == 1 )
            {
              v83 = (float *)(v82 + 255);
            }
            else
            {
              v83 = (float *)(a1 + 4 * v82);
              v84 = *(int *)v83;
            }
            if ( v96 == 1 )
              *(float *)&v84 = -*(float *)(a1 + 4 * (_DWORD)v83);
          }
          v85 = (int)(float)(v93 * 65536.0);
          LOWORD(v86) = v85;
          if ( v85 < 0 )
            v86 = -v85;
          v87 = v86 & 0x7FFF;
          v88 = v87 >> 13;
          if ( v87 >> 13 == 2 )
          {
            v78 = -*(float *)(a1 + 4 * (v87 + 0x4000));
          }
          else if ( v88 == 3 )
          {
            v78 = *(float *)(a1 + 4 * (0xFFFF - v87));
          }
          else
          {
            if ( v88 == 1 )
              v89 = 48896 - v87;
            else
              v89 = v87 + 0x8000;
            if ( v88 == 1 )
            {
              v90 = (float *)(v89 + 255);
            }
            else
            {
              v90 = (float *)(a1 + 4 * v89);
              v78 = *v90;
            }
            if ( v88 == 1 )
              v78 = -*(float *)(a1 + 4 * (_DWORD)v90);
          }
          ++v80;
          v91 = a7 + a8 * a3++;
          if ( a4 <= a3 )
            a3 = 0;
          *(float *)(a1 + v79) = (float)(v81 * *(float *)(a2 + 4 * v91))
                               * (float)((float)((float)(*(float *)&v84 * -0.5) + 0.42) + (float)(v78 * 0.08));
          v92 = a1 + v79;
          v79 += 8;
          *(_DWORD *)(v92 + 4) = 841731191;
        }
        while ( v80 != a6 );
      }
      break;
    case 5:
      if ( a6 > 0 )
      {
        v13 = 0;
        v14 = 0;
        v15 = 1.0 / (float)a6;
        do
        {
          v34 = (float)v14 * v15;
          v18 = (int)(float)(v34 * 32768.0);
          LOWORD(v35) = v18;
          if ( v18 < 0 )
            v35 = -v18;
          v36 = v35 & 0x7FFF;
          v37 = v36 >> 13;
          if ( v36 >> 13 == 2 )
          {
            *(float *)&v18 = -*(float *)(a1 + 4 * (v36 + 0x4000));
          }
          else if ( v37 == 3 )
          {
            v18 = *(int *)(a1 + 4 * (0xFFFF - v36));
          }
          else
          {
            if ( v37 == 1 )
              v16 = 48896 - v36;
            else
              v16 = v36 + 0x8000;
            if ( v37 == 1 )
            {
              v17 = (float *)(v16 + 255);
            }
            else
            {
              v17 = (float *)(a1 + 4 * v16);
              v18 = *(int *)v17;
            }
            if ( v37 == 1 )
              *(float *)&v18 = -*(float *)(a1 + 4 * (_DWORD)v17);
          }
          v19 = (int)(float)(v34 * 65536.0);
          if ( v19 < 0 )
            v19 = -v19;
          v20 = v19 & 0x7FFF;
          v21 = v20 >> 13;
          v22 = 0.35875 - (float)(*(float *)&v18 * 0.48829);
          if ( v20 >> 13 == 2 )
          {
            v9 = -*(float *)(a1 + 4 * (v20 + 0x4000));
          }
          else if ( v21 == 3 )
          {
            v9 = *(float *)(a1 + 4 * (0xFFFF - v20));
          }
          else
          {
            if ( v21 == 1 )
              v23 = 48896 - v20;
            else
              v23 = v20 + 0x8000;
            if ( v21 == 1 )
            {
              v24 = (float *)(v23 + 255);
            }
            else
            {
              v24 = (float *)(a1 + 4 * v23);
              v9 = *v24;
            }
            if ( v21 == 1 )
              v9 = -*(float *)(a1 + 4 * (_DWORD)v24);
          }
          v25 = (int)(float)(v34 * 98304.0);
          if ( v25 < 0 )
            v25 = -v25;
          v26 = v25 & 0x7FFF;
          v27 = v22 + (float)(v9 * 0.14128);
          v28 = v26 >> 13;
          if ( v26 >> 13 == 2 )
          {
            v22 = -*(float *)(a1 + 4 * (v26 + 0x4000));
          }
          else if ( v28 == 3 )
          {
            v22 = *(float *)(a1 + 4 * (0xFFFF - v26));
          }
          else
          {
            if ( v28 == 1 )
              v29 = 48896 - v26;
            else
              v29 = v26 + 0x8000;
            if ( v28 == 1 )
            {
              v30 = (float *)(v29 + 255);
            }
            else
            {
              v30 = (float *)(a1 + 4 * v29);
              v22 = *v30;
            }
            if ( v28 == 1 )
              v22 = -*(float *)(a1 + 4 * (_DWORD)v30);
          }
          v31 = v27 - (float)(v22 * 0.01168);
          ++v14;
          v32 = a7 + a8 * a3++;
          if ( a4 <= a3 )
            a3 = 0;
          *(float *)(a1 + v13) = (float)(v15 * *(float *)(a2 + 4 * v32)) * v31;
          v33 = a1 + v13;
          v13 += 8;
          *(_DWORD *)(v33 + 4) = 841731191;
        }
        while ( v14 != a6 );
      }
      break;
    default:
      if ( a6 > 0 )
      {
        v38 = 0;
        do
        {
          v39 = a7 + a8 * a3++;
          if ( a4 <= a3 )
            a3 = 0;
          *(float *)(a1 + v38) = *(float *)(a2 + 4 * v39) * (float)(1.0 / (float)a6);
          v40 = a1 + v38;
          v38 += 8;
          *(_DWORD *)(v40 + 4) = 841731191;
        }
        while ( v38 != 8 * a6 );
      }
      break;
  }
  sub_7F7F8(a1, v11);
  v41 = a6 / 2 - 1;
  if ( v41 > 0 )
  {
    v43 = 0;
    do
    {
      v44 = v43;
      if ( v11 )
      {
        v46 = 0;
        v45 = 0;
        do
        {
          ++v46;
          v45 = v44 & 1 | (2 * v45);
          v44 >>= 1;
        }
        while ( v46 != v11 );
      }
      else
      {
        v45 = 0;
      }
      ++v43;
      v47 = sqrt((float)((float)(*(float *)(a1 + 8 * v45) * *(float *)(a1 + 8 * v45))
                       + (float)(*(float *)(a1 + 8 * v45 + 4) * *(float *)(a1 + 8 * v45 + 4))));
      v48 = v47 * 2.5;
      if ( v48 > 1.0 )
        v48 = 1.0;
      *a5++ = v48;
    }
    while ( v43 < v41 );
  }
  return 0;
}
