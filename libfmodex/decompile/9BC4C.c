/*
 * func-name: sub_9BC4C
 * func-address: 0x9bc4c
 * export-type: decompile
 * callers: 0x9bf08
 * callees: none
 */

float *__fastcall sub_9BC4C(float *result, unsigned int a2, int a3, float *src)
{
  int v5; // r5
  int v6; // r7
  int i; // r6
  float v8; // s15
  int j; // r1
  float v10; // s14
  unsigned int v11; // r12
  float *v12; // r2
  int v13; // r1
  float v14; // s11
  float v15; // s15
  float v16; // s12
  float v17; // s13
  float v18; // s14
  unsigned int v19; // r12
  float *v20; // r2
  int v21; // r1
  float v22; // s9
  float v23; // s15
  float v24; // s10
  float v25; // s11
  float v26; // s12
  float v27; // s13
  float v28; // s14

  switch ( a3 )
  {
    case 1:
      return (float *)memmove(*((void **)result + 1), src, 4 * a2);
    case 6:
      v11 = a2 >> 2;
      v12 = (float *)*((_DWORD *)result + 1);
      if ( a2 >> 2 )
      {
        v13 = 0;
        do
        {
          ++v13;
          *v12 = (float)((float)((float)((float)(src[1] + *src) + src[2]) + src[3]) + src[4]) + src[5];
          v12[1] = (float)((float)((float)((float)(src[7] + src[6]) + src[8]) + src[9]) + src[10]) + src[11];
          v12[2] = (float)((float)((float)((float)(src[13] + src[12]) + src[14]) + src[15]) + src[16]) + src[17];
          v14 = src[19] + src[18];
          v15 = src[20];
          v16 = src[21];
          v17 = src[22];
          v18 = src[23];
          src += 24;
          v12[3] = (float)((float)((float)(v14 + v15) + v16) + v17) + v18;
          v12 += 4;
        }
        while ( v13 != v11 );
      }
      break;
    case 8:
      v19 = a2 >> 2;
      v20 = (float *)*((_DWORD *)result + 1);
      if ( a2 >> 2 )
      {
        v21 = 0;
        do
        {
          ++v21;
          *v20 = (float)((float)((float)((float)((float)((float)(src[1] + *src) + src[2]) + src[3]) + src[4]) + src[5])
                       + src[6])
               + src[7];
          v20[1] = (float)((float)((float)((float)((float)((float)(src[9] + src[8]) + src[10]) + src[11]) + src[12])
                                 + src[13])
                         + src[14])
                 + src[15];
          v20[2] = (float)((float)((float)((float)((float)((float)(src[17] + src[16]) + src[18]) + src[19]) + src[20])
                                 + src[21])
                         + src[22])
                 + src[23];
          v22 = src[25] + src[24];
          v23 = src[26];
          v24 = src[27];
          v25 = src[28];
          v26 = src[29];
          v27 = src[30];
          v28 = src[31];
          src += 32;
          v20[3] = (float)((float)((float)((float)((float)(v22 + v23) + v24) + v25) + v26) + v27) + v28;
          v20 += 4;
        }
        while ( v21 != v19 );
      }
      break;
    default:
      if ( a2 )
      {
        v5 = 0;
        v6 = *((_DWORD *)result + 1);
        for ( i = 0; i != a2; ++i )
        {
          *(_DWORD *)(v6 + v5) = 0;
          if ( a3 > 0 )
          {
            v8 = 0.0;
            result = src;
            for ( j = 0; j != a3; ++j )
            {
              v10 = *result++;
              v8 = v8 + v10;
              *(float *)(v6 + v5) = v8;
            }
          }
          v5 += 4;
          src += a3;
        }
      }
      break;
  }
  return result;
}
