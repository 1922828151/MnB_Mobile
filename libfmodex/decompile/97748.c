/*
 * func-name: sub_97748
 * func-address: 0x97748
 * export-type: decompile
 * callers: 0x192b8, 0x1b7a4
 * callees: 0x11c9c, 0x12938
 */

int __fastcall sub_97748(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        int a9,
        int a10,
        int a11,
        float *a12,
        _DWORD *a13)
{
  float *v17; // r5
  _BOOL4 v18; // r2
  int v19; // r12
  float *v20; // r2
  int ii; // r3
  int v22; // r1
  _BOOL4 v23; // r2
  int v24; // r12
  float *v25; // r2
  int j; // r3
  int v27; // r1
  _BOOL4 v29; // r2
  int v30; // r12
  float v31; // s14
  float v32; // s15
  float *v33; // r2
  int kk; // r3
  int v35; // r1
  _BOOL4 v36; // r2
  int v37; // r12
  float *v38; // r2
  int m; // r3
  int v40; // r1
  _BOOL4 v41; // r2
  int v42; // r12
  float *v43; // r2
  int nn; // r3
  int v45; // r1
  float v46; // s11
  float v47; // s15
  float v48; // s13
  float v49; // s15
  int v50; // r1
  float v51; // s12
  float v52; // s14
  float v53; // s15
  float *v54; // r2
  float v55; // s15
  int jj; // r3
  int v57; // r0
  float *v58; // r2
  float v59; // s15
  int n; // r3
  int v61; // r0
  float *v62; // r2
  float v63; // s15
  int i; // r3
  float v65; // r1
  float v66; // r1
  float v67; // r3
  float v68; // r1
  float v69; // r2
  float v70; // r3
  float v71; // r1
  float v72; // r2
  float v73; // r3
  float v74; // r1
  float v75; // r2
  float v76; // r3
  float v77; // r1
  float v78; // r2
  float v79; // r3
  float v80; // r1
  float v81; // r2
  float v82; // s15
  float *v83; // r0
  size_t v84; // r2
  float v85; // r1
  float v86; // r2
  float v87; // r3
  float v88; // r1
  float v89; // r2
  float v90; // r3
  float v91; // r1
  float v92; // r2
  float v93; // r3
  float v94; // r1
  float v95; // r2
  int v96; // r0
  float *v97; // r2
  float v98; // s15
  int mm; // r3
  int v100; // r0
  float *v101; // r2
  float v102; // s15
  int k; // r3
  float v104[78]; // [sp+0h] [bp-138h] BYREF

  *a13 = 0;
  v17 = a12;
  if ( a9 == 5 )
  {
LABEL_19:
    if ( a11 == 1 )
    {
LABEL_90:
      v61 = 0;
      v104[2] = a3;
      v104[3] = a4;
      v104[5] = (float)(a8 * 0.707) + a6;
      v104[4] = (float)(a7 * 0.707) + a5;
      v104[0] = (float)(a7 * 0.707) + a1;
      v104[1] = (float)(a8 * 0.707) + a2;
      do
      {
        if ( a10 > 0 )
        {
          v62 = v17;
          v63 = v104[v61];
          for ( i = 0; i != a10; ++i )
            *v62++ = v63;
        }
        ++v61;
        v17 += a10;
      }
      while ( v61 != 6 );
      *a13 = a10;
    }
    else
    {
      v23 = a10 > 8;
      if ( a11 == 2 )
        v23 = 1;
      if ( v23 )
      {
LABEL_23:
        v24 = 0;
        v104[1] = 0.0;
        v104[2] = 0.0;
        v104[6] = 0.0;
        v104[7] = 0.0;
        v104[9] = 0.0;
        v104[10] = 0.0;
        v104[5] = a3 * 0.5;
        v104[4] = a3 * 0.5;
        v104[8] = (float)(a7 * 0.707) + a5;
        v104[11] = (float)(a8 * 0.707) + a6;
        v104[0] = (float)(a7 * 0.707) + a1;
        v104[3] = (float)(a8 * 0.707) + a2;
        do
        {
          if ( a10 > 0 )
          {
            v25 = v17;
            for ( j = 0; j != a10; ++j )
            {
              v27 = j & 1;
              *v25++ = v104[2 * v24 + v27];
            }
          }
          ++v24;
          v17 += a10;
        }
        while ( v24 != 6 );
        *a13 = a10;
      }
      else
      {
        switch ( a10 )
        {
          case 1:
            goto LABEL_90;
          case 2:
            goto LABEL_23;
          case 4:
            memset(v104, 0, 0x60u);
            v83 = a12;
            v84 = 96;
            v104[0] = a1;
            v104[5] = a2;
            v104[18] = a5;
            v104[23] = a6;
            v82 = a3 * 0.5;
            v104[13] = a4 * 0.5;
            v104[12] = a4 * 0.5;
LABEL_107:
            v104[9] = v82;
            v104[8] = v82;
            memcpy(v83, v104, v84);
            *a13 = 4;
            break;
          case 6:
            memset(v104, 0, 0x90u);
            v104[0] = a1;
            if ( a11 == 3 )
            {
              v104[8] = a2;
              v104[13] = a3;
              v104[23] = a4;
              v104[27] = a5;
              v104[34] = a6;
            }
            else
            {
              v104[7] = a2;
              v104[14] = a3;
              v104[21] = a4;
              v104[28] = a5;
              v104[35] = a6;
            }
            memcpy(a12, v104, 0x90u);
            goto LABEL_100;
          case 8:
            memset(v104, 0, 0xC0u);
            v104[0] = a1;
            v104[9] = a2;
            v104[18] = a3;
            v104[27] = a4;
            v104[36] = a5;
            v104[45] = a6;
            v104[47] = a8 * 0.5;
            v104[15] = a8 * 0.5;
            v104[38] = a7 * 0.5;
            v104[6] = a7 * 0.5;
            memcpy(a12, v104, 0xC0u);
            *a13 = 8;
            break;
          default:
            return 0;
        }
      }
    }
    return 0;
  }
  if ( a9 <= 5 )
  {
    if ( a9 != 2 )
    {
      if ( a9 <= 2 )
      {
        if ( a9 == 1 )
        {
          switch ( a10 )
          {
            case 1:
              v49 = sqrt((float)((float)((float)((float)((float)((float)((float)(a1 * a1) + (float)(a2 * a2))
                                                               + (float)((float)(a3 * a3) * 0.5))
                                                       + (float)((float)(a5 * a5) * 0.25))
                                               + (float)((float)(a6 * a6) * 0.25))
                                       + (float)((float)(a7 * a7) * 0.25))
                               + (float)((float)(a8 * a8) * 0.25)));
              *a12 = v49;
              *a13 = 1;
              break;
            case 2:
              v46 = (float)(a3 * a3) * 0.5;
              v47 = sqrt((float)((float)((float)(v46 + (float)(a2 * a2)) + (float)((float)(a6 * a6) * 0.25))
                               + (float)((float)(a8 * a8) * 0.25)));
              v48 = sqrt((float)((float)((float)(v46 + (float)(a1 * a1)) + (float)((float)(a5 * a5) * 0.25))
                               + (float)((float)(a7 * a7) * 0.25)));
              a12[1] = v47 * 0.707;
              *a12 = v48 * 0.707;
              *a13 = 2;
              break;
            case 4:
              v104[0] = a1;
              v104[1] = 0.0;
              v104[3] = 0.0;
              v104[2] = a5 * 0.5;
              *a12 = a1;
              a12[1] = 0.0;
              a12[2] = a5 * 0.5;
              a12[3] = 0.0;
              *a13 = 4;
              break;
            case 6:
              *a12 = a1;
              a12[5] = a6;
              a12[4] = a5;
              a12[3] = a4;
              a12[2] = a3;
              a12[1] = a2;
              *a13 = 6;
              break;
            case 8:
              *a12 = a1;
              a12[7] = a8;
              a12[6] = a7;
              a12[5] = a6;
              a12[4] = a5;
              a12[3] = a4;
              a12[2] = a3;
              a12[1] = a2;
              *a13 = 8;
              break;
            default:
              return 0;
          }
        }
      }
      else if ( a9 == 3 )
      {
        if ( a11 == 1 )
        {
LABEL_129:
          v100 = 0;
          v104[2] = (float)(a7 * 0.707) + a5;
          v104[3] = (float)(a8 * 0.707) + a6;
          v104[0] = (float)((float)(a3 * 0.707) + a1) + (float)(a7 * 0.707);
          v104[1] = (float)((float)(a3 * 0.707) + a2) + (float)(a8 * 0.707);
          do
          {
            if ( a10 > 0 )
            {
              v101 = v17;
              v102 = v104[v100];
              for ( k = 0; k != a10; ++k )
                *v101++ = v102;
            }
            ++v100;
            v17 += a10;
          }
          while ( v100 != 4 );
          *a13 = a10;
        }
        else
        {
          v36 = a10 > 8;
          if ( a11 == 2 )
            v36 = 1;
          if ( v36 )
          {
LABEL_50:
            v37 = 0;
            v104[1] = 0.0;
            v104[2] = 0.0;
            v104[5] = 0.0;
            v104[6] = 0.0;
            v104[7] = (float)(a8 * 0.707) + a6;
            v104[4] = (float)(a7 * 0.707) + a5;
            v104[0] = (float)(a7 * 0.707) + a1;
            v104[3] = (float)(a8 * 0.707) + a2;
            do
            {
              if ( a10 > 0 )
              {
                v38 = v17;
                for ( m = 0; m != a10; ++m )
                {
                  v40 = m & 1;
                  *v38++ = v104[2 * v37 + v40];
                }
              }
              ++v37;
              v17 += a10;
            }
            while ( v37 != 4 );
            *a13 = a10;
          }
          else
          {
            switch ( a10 )
            {
              case 1:
                goto LABEL_129;
              case 2:
                goto LABEL_50;
              case 4:
                memset(v104, 0, 0x40u);
                v104[0] = a1;
                v85 = v104[1];
                v86 = v104[2];
                v87 = v104[3];
                v104[5] = a2;
                *a12 = a1;
                a12[1] = v85;
                a12[2] = v86;
                a12[3] = v87;
                v88 = v104[5];
                v89 = v104[6];
                v90 = v104[7];
                v104[10] = a5 * 0.5;
                a12[4] = v104[4];
                a12[5] = v88;
                a12[6] = v89;
                a12[7] = v90;
                v91 = v104[9];
                v92 = v104[10];
                v93 = v104[11];
                a12[8] = v104[8];
                a12[9] = v91;
                a12[10] = v92;
                a12[11] = v93;
                v104[15] = a6 * 0.5;
                v94 = v104[13];
                v95 = v104[14];
                a12[12] = v104[12];
                a12[13] = v94;
                a12[14] = v95;
                a12[15] = a6 * 0.5;
                *a13 = 4;
                break;
              case 6:
                memset(v104, 0, 0x60u);
                v104[0] = a1;
                if ( a11 == 3 )
                {
                  v104[8] = a2;
                  v104[15] = a5;
                  v104[22] = a6;
                  v104[7] = a3 * 0.5;
                  v104[1] = a3 * 0.5;
                  v104[23] = a4 * 0.25;
                  v104[5] = a4 * 0.25;
                  v104[11] = a4 * 0.25;
                  v104[17] = a4 * 0.25;
                }
                else
                {
                  v104[7] = a2;
                  v104[16] = a5;
                  v104[23] = a6;
                  v104[8] = a3 * 0.5;
                  v104[2] = a3 * 0.5;
                  v104[21] = a4 * 0.25;
                  v104[3] = a4 * 0.25;
                  v104[9] = a4 * 0.25;
                  v104[15] = a4 * 0.25;
                }
                memcpy(a12, v104, 0x60u);
                goto LABEL_100;
              case 8:
                memset(v104, 0, 0x80u);
                v104[0] = a1;
                v104[9] = a2;
                v104[20] = a5;
                v104[29] = a6;
                v104[31] = a8 * 0.5;
                v104[15] = a8 * 0.5;
                v104[27] = a4 * 0.25;
                v104[3] = a4 * 0.25;
                v104[11] = a4 * 0.25;
                v104[19] = a4 * 0.25;
                v104[10] = a3 * 0.5;
                v104[2] = a3 * 0.5;
                v104[22] = a7 * 0.5;
                v104[6] = a7 * 0.5;
                memcpy(a12, v104, 0x80u);
                *a13 = 8;
                break;
              default:
                return 0;
            }
          }
        }
      }
      else if ( a11 == 1 )
      {
LABEL_84:
        v57 = 0;
        v104[2] = a3;
        v104[4] = (float)(a8 * 0.707) + a6;
        v104[3] = (float)(a7 * 0.707) + a5;
        v104[0] = (float)(a7 * 0.707) + a1;
        v104[1] = (float)(a8 * 0.707) + a2;
        do
        {
          if ( a10 > 0 )
          {
            v58 = v17;
            v59 = v104[v57];
            for ( n = 0; n != a10; ++n )
              *v58++ = v59;
          }
          ++v57;
          v17 += a10;
        }
        while ( v57 != 5 );
        *a13 = a10;
      }
      else
      {
        v18 = a10 > 8;
        if ( a11 == 2 )
          v18 = 1;
        if ( v18 )
        {
LABEL_10:
          v19 = 0;
          v104[1] = 0.0;
          v104[2] = 0.0;
          v104[7] = 0.0;
          v104[8] = 0.0;
          v104[5] = a3 * 0.5;
          v104[4] = a3 * 0.5;
          v104[6] = (float)(a7 * 0.707) + a5;
          v104[9] = (float)(a8 * 0.707) + a6;
          v104[0] = (float)(a7 * 0.707) + a1;
          v104[3] = (float)(a8 * 0.707) + a2;
          do
          {
            if ( a10 > 0 )
            {
              v20 = v17;
              for ( ii = 0; ii != a10; ++ii )
              {
                v22 = ii & 1;
                *v20++ = v104[2 * v19 + v22];
              }
            }
            ++v19;
            v17 += a10;
          }
          while ( v19 != 5 );
          *a13 = a10;
        }
        else
        {
          switch ( a10 )
          {
            case 1:
              goto LABEL_84;
            case 2:
              goto LABEL_10;
            case 4:
              memset(v104, 0, 0x50u);
              v82 = a3 * 0.5;
              v83 = a12;
              v84 = 80;
              v104[0] = a1;
              v104[5] = a2;
              v104[14] = a5;
              v104[19] = a6;
              goto LABEL_107;
            case 6:
              memset(v104, 0, 0x78u);
              v104[0] = a1;
              if ( a11 == 3 )
              {
                v104[8] = a2;
                v104[13] = a3;
                v104[21] = a5;
                v104[28] = a6;
              }
              else
              {
                v104[7] = a2;
                v104[14] = a3;
                v104[22] = a5;
                v104[29] = a6;
              }
              memcpy(a12, v104, 0x78u);
              goto LABEL_100;
            case 8:
              memset(v104, 0, 0xA0u);
              v104[0] = a1;
              v104[9] = a2;
              v104[18] = a3;
              v104[28] = a5;
              v104[37] = a6;
              v104[39] = a8 * 0.5;
              v104[15] = a8 * 0.5;
              v104[30] = a7 * 0.5;
              v104[6] = a7 * 0.5;
              memcpy(a12, v104, 0xA0u);
              *a13 = 8;
              break;
            default:
              return 0;
          }
        }
      }
      return 0;
    }
    goto LABEL_35;
  }
  if ( a9 > 8 )
  {
    if ( a9 != 9 )
    {
      if ( a9 != 1000 )
        return 0;
LABEL_35:
      if ( a11 == 1 )
      {
LABEL_78:
        v50 = 0;
        v51 = (float)(a3 * a3) * 0.5;
        v52 = sqrt((float)((float)((float)(v51 + (float)(a2 * a2)) + (float)((float)(a6 * a6) * 0.25))
                         + (float)((float)(a8 * a8) * 0.25)));
        v53 = sqrt((float)((float)((float)(v51 + (float)(a1 * a1)) + (float)((float)(a5 * a5) * 0.25))
                         + (float)((float)(a7 * a7) * 0.25)));
        v104[1] = v52;
        v104[0] = v53;
        do
        {
          if ( a10 > 0 )
          {
            v54 = v17;
            v55 = v104[v50];
            for ( jj = 0; jj != a10; ++jj )
              *v54++ = v55;
          }
          ++v50;
          v17 += a10;
        }
        while ( v50 != 2 );
        *a13 = a10;
      }
      else
      {
        v29 = a10 > 8;
        if ( a11 == 2 )
          v29 = 1;
        if ( v29 )
        {
LABEL_39:
          v30 = 0;
          v104[1] = 0.0;
          v104[2] = 0.0;
          v31 = sqrt((float)((float)((float)((float)((float)(a3 * a3) * 0.5) + (float)(a2 * a2))
                                   + (float)((float)(a6 * a6) * 0.25))
                           + (float)((float)(a8 * a8) * 0.25)));
          v32 = sqrt((float)((float)((float)((float)((float)(a3 * a3) * 0.5) + (float)(a1 * a1))
                                   + (float)((float)(a5 * a5) * 0.25))
                           + (float)((float)(a5 * a5) * 0.25)));
          v104[3] = v31;
          v104[0] = v32;
          do
          {
            if ( a10 > 0 )
            {
              v33 = v17;
              for ( kk = 0; kk != a10; ++kk )
              {
                v35 = kk & 1;
                *v33++ = v104[2 * v30 + v35];
              }
            }
            ++v30;
            v17 += a10;
          }
          while ( v30 != 2 );
          *a13 = a10;
        }
        else
        {
          switch ( a10 )
          {
            case 1:
              goto LABEL_78;
            case 2:
              goto LABEL_39;
            case 4:
              v104[0] = a1;
              v104[1] = 0.0;
              v104[3] = 0.0;
              v104[4] = 0.0;
              v104[5] = a2;
              v104[6] = 0.0;
              v104[2] = a5 * 0.5;
              *a12 = a1;
              a12[1] = 0.0;
              a12[2] = a5 * 0.5;
              a12[3] = 0.0;
              v104[7] = a6 * 0.5;
              v80 = v104[5];
              v81 = v104[6];
              a12[4] = v104[4];
              a12[5] = v80;
              a12[6] = v81;
              a12[7] = a6 * 0.5;
              *a13 = 4;
              break;
            case 6:
              if ( a11 == 3 )
              {
                v104[2] = 0.0;
                v104[0] = a1;
                v104[4] = 0.0;
                v104[6] = 0.0;
                v104[8] = a2;
                v104[9] = 0.0;
                v104[1] = a3 * 0.5;
                v104[7] = a3 * 0.5;
                v104[3] = a5 * 0.5;
                *a12 = a1;
                a12[1] = a3 * 0.5;
                a12[2] = 0.0;
                a12[3] = a5 * 0.5;
                v104[5] = a4 * 0.5;
                v75 = v104[6];
                v76 = v104[7];
                v104[11] = a4 * 0.5;
                v104[10] = a6 * 0.5;
                a12[4] = v104[4];
                a12[5] = a4 * 0.5;
              }
              else
              {
                v104[1] = 0.0;
                v104[0] = a1;
                v104[5] = 0.0;
                v104[6] = 0.0;
                v104[7] = a2;
                v104[2] = a3 * 0.5;
                v104[8] = a3 * 0.5;
                v104[10] = 0.0;
                v104[3] = a4 * 0.5;
                v104[9] = a4 * 0.5;
                *a12 = a1;
                a12[1] = 0.0;
                a12[2] = a3 * 0.5;
                a12[3] = a4 * 0.5;
                v104[4] = a5 * 0.5;
                v74 = v104[5];
                v75 = v104[6];
                v76 = v104[7];
                v104[11] = a6 * 0.5;
                a12[4] = a5 * 0.5;
                a12[5] = v74;
              }
              a12[6] = v75;
              a12[7] = v76;
              v77 = v104[9];
              v78 = v104[10];
              v79 = v104[11];
              a12[8] = v104[8];
              a12[9] = v77;
              a12[10] = v78;
              a12[11] = v79;
              goto LABEL_100;
            case 8:
              memset(v104, 0, 0x40u);
              v104[0] = a1;
              v104[9] = a2;
              v104[2] = a3 * 0.5;
              v104[10] = a3 * 0.5;
              v104[3] = a4 * 0.5;
              v65 = v104[1];
              v104[11] = a4 * 0.5;
              *a12 = a1;
              a12[1] = v65;
              a12[2] = a3 * 0.5;
              a12[3] = a4 * 0.5;
              v104[4] = a5 * 0.5;
              v104[6] = a7 * 0.75;
              v66 = v104[5];
              v67 = v104[7];
              a12[4] = a5 * 0.5;
              a12[5] = v66;
              a12[6] = a7 * 0.75;
              a12[7] = v67;
              v68 = v104[9];
              v69 = v104[10];
              v70 = v104[11];
              v104[13] = a6 * 0.5;
              v104[15] = a8 * 0.75;
              a12[8] = v104[8];
              a12[9] = v68;
              a12[10] = v69;
              a12[11] = v70;
              v71 = v104[13];
              v72 = v104[14];
              v73 = v104[15];
              a12[12] = v104[12];
              a12[13] = v71;
              a12[14] = v72;
              a12[15] = v73;
              *a13 = 8;
              break;
            default:
              return 0;
          }
        }
      }
      return 0;
    }
  }
  else if ( a9 >= 7 )
  {
    goto LABEL_19;
  }
  if ( a11 == 1 )
  {
LABEL_123:
    v96 = 0;
    v104[0] = a1;
    v104[1] = a2;
    v104[2] = a3;
    v104[3] = a4;
    v104[4] = a5;
    v104[5] = a6;
    v104[6] = a7;
    v104[7] = a8;
    do
    {
      if ( a10 > 0 )
      {
        v97 = v17;
        v98 = v104[v96];
        for ( mm = 0; mm != a10; ++mm )
          *v97++ = v98;
      }
      ++v96;
      v17 += a10;
    }
    while ( v96 != 8 );
    *a13 = a10;
  }
  else
  {
    v41 = a10 > 8;
    if ( a11 == 2 )
      v41 = 1;
    if ( v41 )
    {
LABEL_61:
      memset(v104, 0, 0x40u);
      v42 = 0;
      v104[0] = a1;
      v104[3] = a2;
      v104[8] = a5;
      v104[11] = a6;
      v104[12] = a7;
      v104[15] = a8;
      v104[7] = a4 * 0.5;
      v104[6] = a4 * 0.5;
      v104[5] = a3 * 0.5;
      v104[4] = a3 * 0.5;
      do
      {
        if ( a10 > 0 )
        {
          v43 = v17;
          for ( nn = 0; nn != a10; ++nn )
          {
            v45 = nn & 1;
            *v43++ = v104[2 * v42 + v45];
          }
        }
        ++v42;
        v17 += a10;
      }
      while ( v42 != 8 );
      *a13 = a10;
    }
    else
    {
      switch ( a10 )
      {
        case 1:
          goto LABEL_123;
        case 2:
          goto LABEL_61;
        case 4:
          memset(v104, 0, 0x80u);
          v104[0] = a1;
          v104[5] = a2;
          v104[31] = a8 * 0.5;
          v104[9] = a3 * 0.5;
          v104[8] = a3 * 0.5;
          v104[13] = a4 * 0.5;
          v104[12] = a4 * 0.5;
          v104[18] = a5 * 0.5;
          v104[23] = a6 * 0.5;
          v104[26] = a7 * 0.5;
          memcpy(a12, v104, 0x80u);
          *a13 = 4;
          break;
        case 6:
          memset(v104, 0, 0xC0u);
          v104[0] = a1;
          if ( a11 == 3 )
          {
            v104[8] = a2;
            v104[13] = a3;
            v104[23] = a4;
            v104[27] = a5;
            v104[34] = a6;
            v104[46] = a8 * 0.5;
            v104[44] = a8 * 0.5;
            v104[39] = a7 * 0.5;
          }
          else
          {
            v104[7] = a2;
            v104[14] = a3;
            v104[21] = a4;
            v104[28] = a5;
            v104[35] = a6;
            v104[47] = a8 * 0.5;
            v104[43] = a8 * 0.5;
            v104[40] = a7 * 0.5;
          }
          v104[36] = a7 * 0.5;
          memcpy(a12, v104, 0xC0u);
LABEL_100:
          *a13 = 6;
          break;
        case 8:
          memset(v104, 0, 0x100u);
          v104[0] = a1;
          v104[9] = a2;
          v104[18] = a3;
          v104[27] = a4;
          v104[36] = a5;
          v104[45] = a6;
          v104[54] = a7;
          v104[63] = a8;
          memcpy(a12, v104, 0x100u);
          *a13 = 8;
          break;
        default:
          return 0;
      }
    }
  }
  return 0;
}
