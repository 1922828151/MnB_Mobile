/*
 * func-name: sub_B26C0
 * func-address: 0xb26c0
 * export-type: decompile
 * callers: 0xb7774
 * callees: none
 */

int *__fastcall sub_B26C0(int *result, int a2, _DWORD *a3, unsigned int a4, int *a5, int **a6)
{
  int i; // r3
  int v8; // r1
  int v9; // r4
  int v10; // r5
  int v11; // r5
  int v12; // r1
  int v13; // r4
  int v14; // r4
  int v15; // r6
  int v16; // r5
  int v17; // r5
  int v18; // r1
  int v19; // r4
  int v20; // r4
  int v21; // r6
  int v22; // r5
  int v23; // r5
  int v24; // r1
  int v25; // r4
  int v26; // r4
  int v27; // r1
  int v28; // t1
  int v29; // r3
  int v30; // r3
  int v31; // t1
  int v32; // r3
  int v33; // r3
  int v34; // t1
  int v35; // r3
  int v36; // t1
  int v37; // r3
  int v38; // t1
  int v39; // r3
  int v40; // t1
  int v41; // r3
  int v42; // t1
  int v43; // r3
  int v44; // r3
  int v45; // t1
  int v46; // r3
  int v47; // r3
  unsigned int v48; // [sp+2Ch] [bp-6Ch]
  int *v49; // [sp+2Ch] [bp-6Ch]
  int v50; // [sp+30h] [bp-68h]
  int *v51; // [sp+30h] [bp-68h]
  int *v52; // [sp+30h] [bp-68h]
  int v53; // [sp+30h] [bp-68h]
  int *v54; // [sp+34h] [bp-64h]
  int *v55; // [sp+34h] [bp-64h]
  int *v56; // [sp+34h] [bp-64h]
  int *v57; // [sp+34h] [bp-64h]
  int *v58; // [sp+34h] [bp-64h]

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
              v41 = 0;
              do
              {
                ++v41;
                v42 = *result++;
                *a6 = (int *)(v42 + (((int)*(a6 - 1) * *a3 + (int)*(a6 - 2) * a3[1]) >> (char)a5));
                ++a6;
              }
              while ( a2 != v41 );
            }
          }
          else if ( a2 > 0 )
          {
            v35 = 0;
            do
            {
              ++v35;
              v36 = *result++;
              *a6 = (int *)(v36 + (((int)*(a6 - 1) * *a3) >> (char)a5));
              ++a6;
            }
            while ( a2 != v35 );
          }
        }
        else if ( a4 == 4 )
        {
          if ( a2 > 0 )
          {
            v44 = 0;
            do
            {
              ++v44;
              v45 = *result++;
              *a6 = (int *)(v45
                          + (((int)*(a6 - 3) * a3[2]
                            + (int)*(a6 - 4) * a3[3]
                            + (int)*(a6 - 1) * *a3
                            + (int)*(a6 - 2) * a3[1]) >> (char)a5));
              ++a6;
            }
            while ( a2 != v44 );
          }
        }
        else if ( a2 > 0 )
        {
          v33 = 0;
          do
          {
            ++v33;
            v34 = *result++;
            *a6 = (int *)(v34 + (((int)*(a6 - 2) * a3[1] + (int)*(a6 - 3) * a3[2] + (int)*(a6 - 1) * *a3) >> (char)a5));
            ++a6;
          }
          while ( a2 != v33 );
        }
      }
      else if ( a4 <= 6 )
      {
        if ( a4 == 6 )
        {
          if ( a2 > 0 )
          {
            v39 = 0;
            do
            {
              ++v39;
              v40 = *result++;
              *a6 = (int *)(v40
                          + (((int)*(a6 - 5) * a3[4]
                            + (int)*(a6 - 6) * a3[5]
                            + (int)*(a6 - 1) * *a3
                            + (int)*(a6 - 4) * a3[3]
                            + (int)*(a6 - 3) * a3[2]
                            + (int)*(a6 - 2) * a3[1]) >> (char)a5));
              ++a6;
            }
            while ( v39 != a2 );
          }
        }
        else if ( a2 > 0 )
        {
          v37 = 0;
          do
          {
            ++v37;
            v38 = *result++;
            *a6 = (int *)(v38
                        + (((int)*(a6 - 4) * a3[3]
                          + (int)*(a6 - 5) * a3[4]
                          + (int)*(a6 - 1) * *a3
                          + (int)*(a6 - 3) * a3[2]
                          + (int)*(a6 - 2) * a3[1]) >> (char)a5));
            ++a6;
          }
          while ( a2 != v37 );
        }
      }
      else if ( a4 == 8 )
      {
        if ( a2 > 0 )
        {
          v43 = 0;
          v56 = result;
          do
          {
            ++v43;
            v49 = (int *)*v56++;
            result = v49;
            *a6 = (int *)((char *)v49
                        + (((int)*(a6 - 7) * a3[6]
                          + (int)*(a6 - 8) * a3[7]
                          + (int)*(a6 - 1) * *a3
                          + (int)*(a6 - 6) * a3[5]
                          + (int)*(a6 - 5) * a3[4]
                          + (int)*(a6 - 4) * a3[3]
                          + (int)*(a6 - 3) * a3[2]
                          + (int)*(a6 - 2) * a3[1]) >> (char)a5));
            ++a6;
          }
          while ( v43 != a2 );
        }
      }
      else if ( a2 > 0 )
      {
        v30 = 0;
        do
        {
          ++v30;
          v31 = *result++;
          *a6 = (int *)(v31
                      + (((int)*(a6 - 6) * a3[5]
                        + (int)*(a6 - 7) * a3[6]
                        + (int)*(a6 - 1) * *a3
                        + (int)*(a6 - 5) * a3[4]
                        + (int)*(a6 - 4) * a3[3]
                        + (int)*(a6 - 3) * a3[2]
                        + (int)*(a6 - 2) * a3[1]) >> (char)a5));
          ++a6;
        }
        while ( v30 != a2 );
      }
    }
    else if ( a4 <= 0xA )
    {
      if ( a4 == 10 )
      {
        if ( a2 > 0 )
        {
          v47 = 0;
          v58 = result;
          do
          {
            ++v47;
            v53 = *v58++;
            result = (int *)(v53
                           + (((int)*(a6 - 9) * a3[8]
                             + (int)*(a6 - 10) * a3[9]
                             + (int)*(a6 - 8) * a3[7]
                             + (int)*(a6 - 7) * a3[6]
                             + (int)*(a6 - 6) * a3[5]
                             + (int)*(a6 - 5) * a3[4]
                             + (int)*(a6 - 4) * a3[3]
                             + (int)*(a6 - 3) * a3[2]
                             + (int)*(a6 - 2) * a3[1]
                             + (int)*(a6 - 1) * *a3) >> (char)a5));
            *a6++ = result;
          }
          while ( v47 != a2 );
        }
      }
      else if ( a2 > 0 )
      {
        v32 = 0;
        v55 = result;
        do
        {
          ++v32;
          v51 = (int *)*v55++;
          result = v51;
          *a6 = (int *)((char *)v51
                      + (((int)*(a6 - 8) * a3[7]
                        + (int)*(a6 - 9) * a3[8]
                        + (int)*(a6 - 7) * a3[6]
                        + (int)*(a6 - 6) * a3[5]
                        + (int)*(a6 - 5) * a3[4]
                        + (int)*(a6 - 4) * a3[3]
                        + (int)*(a6 - 3) * a3[2]
                        + (int)*(a6 - 2) * a3[1]
                        + (int)*(a6 - 1) * *a3) >> (char)a5));
          ++a6;
        }
        while ( v32 != a2 );
      }
    }
    else if ( a4 == 12 )
    {
      if ( a2 > 0 )
      {
        v46 = 0;
        v57 = result;
        do
        {
          ++v46;
          v52 = (int *)*v57++;
          result = v52;
          *a6 = (int *)((char *)v52
                      + (((int)*(a6 - 11) * a3[10]
                        + (int)*(a6 - 12) * a3[11]
                        + (int)*(a6 - 10) * a3[9]
                        + (int)*(a6 - 9) * a3[8]
                        + (int)*(a6 - 8) * a3[7]
                        + (int)*(a6 - 7) * a3[6]
                        + (int)*(a6 - 6) * a3[5]
                        + (int)*(a6 - 5) * a3[4]
                        + (int)*(a6 - 4) * a3[3]
                        + (int)*(a6 - 3) * a3[2]
                        + (int)*(a6 - 2) * a3[1]
                        + (int)*(a6 - 1) * *a3) >> (char)a5));
          ++a6;
        }
        while ( v46 != a2 );
      }
    }
    else if ( a2 > 0 )
    {
      v29 = 0;
      v54 = result;
      do
      {
        ++v29;
        v50 = *v54++;
        result = a5;
        *a6 = (int *)(v50
                    + (((int)*(a6 - 10) * a3[9]
                      + (int)*(a6 - 11) * a3[10]
                      + (int)*(a6 - 9) * a3[8]
                      + (int)*(a6 - 8) * a3[7]
                      + (int)*(a6 - 7) * a3[6]
                      + (int)*(a6 - 6) * a3[5]
                      + (int)*(a6 - 5) * a3[4]
                      + (int)*(a6 - 4) * a3[3]
                      + (int)*(a6 - 3) * a3[2]
                      + (int)*(a6 - 2) * a3[1]
                      + (int)*(a6 - 1) * *a3) >> (char)a5));
        ++a6;
      }
      while ( v29 != a2 );
    }
  }
  else if ( a2 > 0 )
  {
    v48 = a4 - 13;
    for ( i = 0; i != a2; ++i )
    {
      switch ( v48 )
      {
        case 0u:
          v26 = 0;
          goto LABEL_24;
        case 1u:
          v25 = 0;
          goto LABEL_23;
        case 2u:
          v24 = 0;
          goto LABEL_22;
        case 3u:
          v23 = 0;
          goto LABEL_21;
        case 4u:
          v22 = 0;
          goto LABEL_20;
        case 5u:
          v21 = 0;
          goto LABEL_19;
        case 6u:
          v20 = 0;
          goto LABEL_18;
        case 7u:
          v19 = 0;
          goto LABEL_17;
        case 8u:
          v18 = 0;
          goto LABEL_16;
        case 9u:
          v17 = 0;
          goto LABEL_15;
        case 0xAu:
          v16 = 0;
          goto LABEL_14;
        case 0xBu:
          v15 = 0;
          goto LABEL_13;
        case 0xCu:
          v14 = 0;
          goto LABEL_12;
        case 0xDu:
          v13 = 0;
          goto LABEL_11;
        case 0xEu:
          v12 = 0;
          goto LABEL_10;
        case 0xFu:
          v11 = 0;
          goto LABEL_9;
        case 0x10u:
          v10 = 0;
          goto LABEL_8;
        case 0x11u:
          v9 = 0;
          goto LABEL_7;
        case 0x12u:
          v8 = 0;
          goto LABEL_6;
        case 0x13u:
          v8 = (_DWORD)*(a6 - 32) * a3[31];
LABEL_6:
          v9 = v8 + (_DWORD)*(a6 - 31) * a3[30];
LABEL_7:
          v10 = v9 + (_DWORD)*(a6 - 30) * a3[29];
LABEL_8:
          v11 = v10 + (_DWORD)*(a6 - 29) * a3[28];
LABEL_9:
          v12 = v11 + (_DWORD)*(a6 - 28) * a3[27];
LABEL_10:
          v13 = v12 + (_DWORD)*(a6 - 27) * a3[26];
LABEL_11:
          v14 = v13 + (_DWORD)*(a6 - 26) * a3[25];
LABEL_12:
          v15 = v14 + (_DWORD)*(a6 - 25) * a3[24];
LABEL_13:
          v16 = v15 + (_DWORD)*(a6 - 24) * a3[23];
LABEL_14:
          v17 = v16 + (_DWORD)*(a6 - 23) * a3[22];
LABEL_15:
          v18 = v17 + (_DWORD)*(a6 - 22) * a3[21];
LABEL_16:
          v19 = v18 + (_DWORD)*(a6 - 21) * a3[20];
LABEL_17:
          v20 = v19 + (_DWORD)*(a6 - 20) * a3[19];
LABEL_18:
          v21 = v20 + (_DWORD)*(a6 - 19) * a3[18];
LABEL_19:
          v22 = v21 + (_DWORD)*(a6 - 18) * a3[17];
LABEL_20:
          v23 = v22 + (_DWORD)*(a6 - 17) * a3[16];
LABEL_21:
          v24 = v23 + (_DWORD)*(a6 - 16) * a3[15];
LABEL_22:
          v25 = v24 + (_DWORD)*(a6 - 15) * a3[14];
LABEL_23:
          v26 = v25 + (_DWORD)*(a6 - 14) * a3[13];
LABEL_24:
          v27 = (v26
               + (int)*(a6 - 13) * a3[12]
               + (int)*(a6 - 12) * a3[11]
               + (int)*(a6 - 11) * a3[10]
               + (int)*(a6 - 10) * a3[9]
               + (int)*(a6 - 9) * a3[8]
               + (int)*(a6 - 8) * a3[7]
               + (int)*(a6 - 7) * a3[6]
               + (int)*(a6 - 6) * a3[5]
               + (int)*(a6 - 5) * a3[4]
               + (int)*(a6 - 4) * a3[3]
               + (int)*(a6 - 3) * a3[2]
               + (int)*(a6 - 2) * a3[1]
               + (int)*(a6 - 1) * *a3) >> (char)a5;
          break;
        default:
          v27 = 0;
          break;
      }
      v28 = *result++;
      *a6++ = (int *)(v27 + v28);
    }
  }
  return result;
}
