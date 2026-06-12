/*
 * func-name: sub_B32DC
 * func-address: 0xb32dc
 * export-type: decompile
 * callers: 0xb7774
 * callees: none
 */

int *__fastcall sub_B32DC(int *result, int a2, int *a3, unsigned int a4, int a5, _DWORD *a6)
{
  int v7; // r7
  int i; // r3
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r4
  __int64 v28; // r4
  unsigned int v29; // r1
  int v30; // t1
  int v31; // r10
  int v32; // r3
  int v33; // t1
  __int64 v34; // r4
  unsigned int v35; // r1
  int v36; // r10
  int v37; // r3
  int v38; // t1
  __int64 v39; // r4
  unsigned int v40; // r1
  int v41; // r10
  int v42; // r3
  int v43; // t1
  __int64 v44; // r4
  unsigned int v45; // r1
  int v46; // r10
  int v47; // r3
  int v48; // r6
  int v49; // t1
  __int64 v50; // r4
  unsigned int v51; // r1
  int v52; // r5
  int v53; // r3
  int v54; // r10
  int v55; // t1
  __int64 v56; // r8
  unsigned int v57; // r4
  int v58; // r10
  int v59; // r3
  int v60; // t1
  __int64 v61; // r4
  unsigned int v62; // r1
  int v63; // r10
  int v64; // r3
  int v65; // t1
  __int64 v66; // r4
  unsigned int v67; // r1
  int v68; // r3
  int v69; // r8
  int v71; // r9
  int v72; // t1
  __int64 v73; // r4
  unsigned int v74; // r1
  int v75; // r10
  int v76; // r3
  int v77; // t1
  __int64 v78; // r4
  unsigned int v79; // r1
  int v80; // r10
  int v81; // r3
  int v82; // r6
  int v83; // t1
  __int64 v84; // r4
  unsigned int v85; // r1
  int v86; // r10
  int v87; // r3
  int v88; // t1
  __int64 v89; // r4
  unsigned int v90; // r1
  int v91; // r10
  int v92; // r3
  int v93; // t1
  __int64 v94; // r4
  unsigned int v95; // r1
  unsigned int v96; // [sp+74h] [bp-74h]
  int v97; // [sp+74h] [bp-74h]
  int v98; // [sp+74h] [bp-74h]
  int v99; // [sp+74h] [bp-74h]
  int v100; // [sp+74h] [bp-74h]
  int v101; // [sp+74h] [bp-74h]
  int v102; // [sp+74h] [bp-74h]
  int v103; // [sp+74h] [bp-74h]
  int v104; // [sp+74h] [bp-74h]

  if ( a4 <= 0xC )
  {
    if ( a4 <= 8 )
    {
      if ( a4 <= 4 )
      {
        if ( a4 <= 2 )
        {
          if ( a4 == 2 )
          {
            if ( a2 > 0 )
            {
              v68 = a5 - 32;
              v69 = 0;
              do
              {
                ++v69;
                v72 = *result++;
                v71 = v72;
                v73 = (int)*(a6 - 2) * (__int64)a3[1] + *a3 * (__int64)(int)*(a6 - 1);
                v74 = ((unsigned int)v73 >> a5) | (HIDWORD(v73) << (32 - a5));
                if ( v68 >= 0 )
                  v74 = SHIDWORD(v73) >> v68;
                *a6++ = v71 + v74;
              }
              while ( a2 != v69 );
            }
          }
          else if ( a2 > 0 )
          {
            v52 = 0;
            v53 = a5 - 32;
            do
            {
              ++v52;
              v55 = *result++;
              v54 = v55;
              v56 = *a3 * (__int64)(int)*(a6 - 1);
              v57 = ((unsigned int)v56 >> a5) | (HIDWORD(v56) << (32 - a5));
              if ( v53 >= 0 )
                v57 = SHIDWORD(v56) >> v53;
              *a6++ = v54 + v57;
            }
            while ( a2 != v52 );
          }
        }
        else if ( a4 == 4 )
        {
          if ( a2 > 0 )
          {
            v80 = 0;
            v81 = a5 - 32;
            do
            {
              ++v80;
              v83 = *result++;
              v82 = v83;
              v84 = (int)*(a6 - 2) * (__int64)a3[1]
                  + (int)*(a6 - 1) * (__int64)*a3
                  + (int)*(a6 - 4) * (__int64)a3[3]
                  + a3[2] * (__int64)(int)*(a6 - 3);
              v85 = ((unsigned int)v84 >> a5) | (HIDWORD(v84) << (32 - a5));
              if ( v81 >= 0 )
                v85 = SHIDWORD(v84) >> v81;
              *a6++ = v82 + v85;
            }
            while ( a2 != v80 );
          }
        }
        else if ( a2 > 0 )
        {
          v46 = 0;
          v47 = a5 - 32;
          do
          {
            ++v46;
            v49 = *result++;
            v48 = v49;
            v50 = (int)*(a6 - 1) * (__int64)*a3 + (int)*(a6 - 3) * (__int64)a3[2] + a3[1] * (__int64)(int)*(a6 - 2);
            v51 = ((unsigned int)v50 >> a5) | (HIDWORD(v50) << (32 - a5));
            if ( v47 >= 0 )
              v51 = SHIDWORD(v50) >> v47;
            *a6++ = v48 + v51;
          }
          while ( a2 != v46 );
        }
      }
      else if ( a4 <= 6 )
      {
        if ( a4 == 6 )
        {
          if ( a2 > 0 )
          {
            v63 = 0;
            v64 = a5 - 32;
            do
            {
              ++v63;
              v65 = *result++;
              v101 = v65;
              v66 = (int)*(a6 - 1) * (__int64)*a3
                  + (int)*(a6 - 2) * (__int64)a3[1]
                  + (int)*(a6 - 3) * (__int64)a3[2]
                  + (int)*(a6 - 4) * (__int64)a3[3]
                  + (int)*(a6 - 6) * (__int64)a3[5]
                  + a3[4] * (__int64)(int)*(a6 - 5);
              v67 = ((unsigned int)v66 >> a5) | (HIDWORD(v66) << (32 - a5));
              if ( v64 >= 0 )
                v67 = SHIDWORD(v66) >> v64;
              *a6++ = v101 + v67;
            }
            while ( v63 != a2 );
          }
        }
        else if ( a2 > 0 )
        {
          v58 = 0;
          v59 = a5 - 32;
          do
          {
            ++v58;
            v60 = *result++;
            v100 = v60;
            v61 = (int)*(a6 - 2) * (__int64)a3[1]
                + (int)*(a6 - 3) * (__int64)a3[2]
                + (int)*(a6 - 1) * (__int64)*a3
                + (int)*(a6 - 5) * (__int64)a3[4]
                + a3[3] * (__int64)(int)*(a6 - 4);
            v62 = ((unsigned int)v61 >> a5) | (HIDWORD(v61) << (32 - a5));
            if ( v59 >= 0 )
              v62 = SHIDWORD(v61) >> v59;
            *a6++ = v100 + v62;
          }
          while ( a2 != v58 );
        }
      }
      else if ( a4 == 8 )
      {
        if ( a2 > 0 )
        {
          v75 = 0;
          v76 = a5 - 32;
          do
          {
            ++v75;
            v77 = *result++;
            v102 = v77;
            v78 = (int)*(a6 - 1) * (__int64)*a3
                + (int)*(a6 - 2) * (__int64)a3[1]
                + (int)*(a6 - 3) * (__int64)a3[2]
                + (int)*(a6 - 4) * (__int64)a3[3]
                + (int)*(a6 - 5) * (__int64)a3[4]
                + (int)*(a6 - 6) * (__int64)a3[5]
                + (int)*(a6 - 8) * (__int64)a3[7]
                + a3[6] * (__int64)(int)*(a6 - 7);
            v79 = ((unsigned int)v78 >> a5) | (HIDWORD(v78) << (32 - a5));
            if ( v76 >= 0 )
              v79 = SHIDWORD(v78) >> v76;
            *a6++ = v102 + v79;
          }
          while ( v75 != a2 );
        }
      }
      else if ( a2 > 0 )
      {
        v36 = 0;
        v37 = a5 - 32;
        do
        {
          ++v36;
          v38 = *result++;
          v98 = v38;
          v39 = (int)*(a6 - 1) * (__int64)*a3
              + (int)*(a6 - 2) * (__int64)a3[1]
              + (int)*(a6 - 3) * (__int64)a3[2]
              + (int)*(a6 - 4) * (__int64)a3[3]
              + (int)*(a6 - 5) * (__int64)a3[4]
              + (int)*(a6 - 7) * (__int64)a3[6]
              + a3[5] * (__int64)(int)*(a6 - 6);
          v40 = ((unsigned int)v39 >> a5) | (HIDWORD(v39) << (32 - a5));
          if ( v37 >= 0 )
            v40 = SHIDWORD(v39) >> v37;
          *a6++ = v98 + v40;
        }
        while ( v36 != a2 );
      }
    }
    else if ( a4 <= 0xA )
    {
      if ( a4 == 10 )
      {
        if ( a2 > 0 )
        {
          v91 = 0;
          v92 = a5 - 32;
          do
          {
            ++v91;
            v93 = *result++;
            v104 = v93;
            v94 = (int)*(a6 - 1) * (__int64)*a3
                + (int)*(a6 - 2) * (__int64)a3[1]
                + (int)*(a6 - 3) * (__int64)a3[2]
                + (int)*(a6 - 4) * (__int64)a3[3]
                + (int)*(a6 - 5) * (__int64)a3[4]
                + (int)*(a6 - 6) * (__int64)a3[5]
                + (int)*(a6 - 7) * (__int64)a3[6]
                + (int)*(a6 - 8) * (__int64)a3[7]
                + (int)*(a6 - 10) * (__int64)a3[9]
                + a3[8] * (__int64)(int)*(a6 - 9);
            v95 = ((unsigned int)v94 >> a5) | (HIDWORD(v94) << (32 - a5));
            if ( v92 >= 0 )
              v95 = SHIDWORD(v94) >> v92;
            *a6++ = v104 + v95;
          }
          while ( v91 != a2 );
        }
      }
      else if ( a2 > 0 )
      {
        v41 = 0;
        v42 = a5 - 32;
        do
        {
          ++v41;
          v43 = *result++;
          v99 = v43;
          v44 = (int)*(a6 - 1) * (__int64)*a3
              + (int)*(a6 - 2) * (__int64)a3[1]
              + (int)*(a6 - 3) * (__int64)a3[2]
              + (int)*(a6 - 4) * (__int64)a3[3]
              + (int)*(a6 - 5) * (__int64)a3[4]
              + (int)*(a6 - 6) * (__int64)a3[5]
              + (int)*(a6 - 7) * (__int64)a3[6]
              + (int)*(a6 - 9) * (__int64)a3[8]
              + a3[7] * (__int64)(int)*(a6 - 8);
          v45 = ((unsigned int)v44 >> a5) | (HIDWORD(v44) << (32 - a5));
          if ( v42 >= 0 )
            v45 = SHIDWORD(v44) >> v42;
          *a6++ = v99 + v45;
        }
        while ( v41 != a2 );
      }
    }
    else if ( a4 == 12 )
    {
      if ( a2 > 0 )
      {
        v86 = 0;
        v87 = a5 - 32;
        do
        {
          ++v86;
          v88 = *result++;
          v103 = v88;
          v89 = (int)*(a6 - 1) * (__int64)*a3
              + (int)*(a6 - 2) * (__int64)a3[1]
              + (int)*(a6 - 3) * (__int64)a3[2]
              + (int)*(a6 - 4) * (__int64)a3[3]
              + (int)*(a6 - 5) * (__int64)a3[4]
              + (int)*(a6 - 6) * (__int64)a3[5]
              + (int)*(a6 - 7) * (__int64)a3[6]
              + (int)*(a6 - 8) * (__int64)a3[7]
              + (int)*(a6 - 9) * (__int64)a3[8]
              + (int)*(a6 - 10) * (__int64)a3[9]
              + (int)*(a6 - 12) * (__int64)a3[11]
              + a3[10] * (__int64)(int)*(a6 - 11);
          v90 = ((unsigned int)v89 >> a5) | (HIDWORD(v89) << (32 - a5));
          if ( v87 >= 0 )
            v90 = SHIDWORD(v89) >> v87;
          *a6++ = v103 + v90;
        }
        while ( v86 != a2 );
      }
    }
    else if ( a2 > 0 )
    {
      v31 = 0;
      v32 = a5 - 32;
      do
      {
        ++v31;
        v33 = *result++;
        v97 = v33;
        v34 = (int)*(a6 - 1) * (__int64)*a3
            + (int)*(a6 - 2) * (__int64)a3[1]
            + (int)*(a6 - 3) * (__int64)a3[2]
            + (int)*(a6 - 4) * (__int64)a3[3]
            + (int)*(a6 - 5) * (__int64)a3[4]
            + (int)*(a6 - 6) * (__int64)a3[5]
            + (int)*(a6 - 7) * (__int64)a3[6]
            + (int)*(a6 - 8) * (__int64)a3[7]
            + (int)*(a6 - 9) * (__int64)a3[8]
            + (int)*(a6 - 11) * (__int64)a3[10]
            + a3[9] * (__int64)(int)*(a6 - 10);
        v35 = ((unsigned int)v34 >> a5) | (HIDWORD(v34) << (32 - a5));
        if ( v32 >= 0 )
          v35 = SHIDWORD(v34) >> v32;
        *a6++ = v97 + v35;
      }
      while ( v31 != a2 );
    }
  }
  else if ( a2 > 0 )
  {
    v7 = a5 - 32;
    v96 = a4 - 13;
    for ( i = 0; i != a2; ++i )
    {
      switch ( v96 )
      {
        case 0u:
          v27 = 0;
          goto LABEL_24;
        case 1u:
          v26 = 0;
          goto LABEL_23;
        case 2u:
          v25 = 0;
          goto LABEL_22;
        case 3u:
          v24 = 0;
          goto LABEL_21;
        case 4u:
          v23 = 0;
          goto LABEL_20;
        case 5u:
          v22 = 0;
          goto LABEL_19;
        case 6u:
          v21 = 0;
          goto LABEL_18;
        case 7u:
          v20 = 0;
          goto LABEL_17;
        case 8u:
          v19 = 0;
          goto LABEL_16;
        case 9u:
          v18 = 0;
          goto LABEL_15;
        case 0xAu:
          v17 = 0;
          goto LABEL_14;
        case 0xBu:
          v16 = 0;
          goto LABEL_13;
        case 0xCu:
          v15 = 0;
          goto LABEL_12;
        case 0xDu:
          v14 = 0;
          goto LABEL_11;
        case 0xEu:
          v13 = 0;
          goto LABEL_10;
        case 0xFu:
          v12 = 0;
          goto LABEL_9;
        case 0x10u:
          v11 = 0;
          goto LABEL_8;
        case 0x11u:
          v10 = 0;
          goto LABEL_7;
        case 0x12u:
          v9 = 0;
          goto LABEL_6;
        case 0x13u:
          v9 = a3[31] * (__int64)(int)*(a6 - 32);
LABEL_6:
          v10 = (int)*(a6 - 31) * (__int64)a3[30] + v9;
LABEL_7:
          v11 = (int)*(a6 - 30) * (__int64)a3[29] + v10;
LABEL_8:
          v12 = (int)*(a6 - 29) * (__int64)a3[28] + v11;
LABEL_9:
          v13 = (int)*(a6 - 28) * (__int64)a3[27] + v12;
LABEL_10:
          v14 = (int)*(a6 - 27) * (__int64)a3[26] + v13;
LABEL_11:
          v15 = (int)*(a6 - 26) * (__int64)a3[25] + v14;
LABEL_12:
          v16 = (int)*(a6 - 25) * (__int64)a3[24] + v15;
LABEL_13:
          v17 = (int)*(a6 - 24) * (__int64)a3[23] + v16;
LABEL_14:
          v18 = (int)*(a6 - 23) * (__int64)a3[22] + v17;
LABEL_15:
          v19 = (int)*(a6 - 22) * (__int64)a3[21] + v18;
LABEL_16:
          v20 = (int)*(a6 - 21) * (__int64)a3[20] + v19;
LABEL_17:
          v21 = (int)*(a6 - 20) * (__int64)a3[19] + v20;
LABEL_18:
          v22 = (int)*(a6 - 19) * (__int64)a3[18] + v21;
LABEL_19:
          v23 = (int)*(a6 - 18) * (__int64)a3[17] + v22;
LABEL_20:
          v24 = (int)*(a6 - 17) * (__int64)a3[16] + v23;
LABEL_21:
          v25 = (int)*(a6 - 16) * (__int64)a3[15] + v24;
LABEL_22:
          v26 = (int)*(a6 - 15) * (__int64)a3[14] + v25;
LABEL_23:
          v27 = (int)*(a6 - 14) * (__int64)a3[13] + v26;
LABEL_24:
          v28 = (int)*(a6 - 1) * (__int64)*a3
              + (int)*(a6 - 2) * (__int64)a3[1]
              + (int)*(a6 - 3) * (__int64)a3[2]
              + (int)*(a6 - 4) * (__int64)a3[3]
              + (int)*(a6 - 5) * (__int64)a3[4]
              + (int)*(a6 - 6) * (__int64)a3[5]
              + (int)*(a6 - 7) * (__int64)a3[6]
              + (int)*(a6 - 8) * (__int64)a3[7]
              + (int)*(a6 - 9) * (__int64)a3[8]
              + (int)*(a6 - 10) * (__int64)a3[9]
              + (int)*(a6 - 11) * (__int64)a3[10]
              + (int)*(a6 - 12) * (__int64)a3[11]
              + (int)*(a6 - 13) * (__int64)a3[12]
              + v27;
          v29 = ((unsigned int)v28 >> a5) | (HIDWORD(v28) << (32 - a5));
          if ( v7 >= 0 )
            v29 = SHIDWORD(v28) >> v7;
          break;
        default:
          v29 = 0;
          break;
      }
      v30 = *result++;
      *a6++ = v29 + v30;
    }
  }
  return result;
}
