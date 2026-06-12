/*
 * func-name: sub_7E2A8
 * func-address: 0x7e2a8
 * export-type: decompile
 * callers: 0x7e2c4
 * callees: none
 */

int __fastcall sub_7E2A8(int a1, float *a2, float *dest, unsigned int a4, int a5)
{
  float *v5; // r12
  float v6; // s15
  int v7; // r0
  float v8; // s14
  bool v9; // nf
  int v10; // r3
  int v11; // r3
  unsigned int v12; // r1
  int v13; // r1
  int v14; // r3
  float *v16; // r0
  unsigned int v17; // r1
  int v18; // r1
  int v19; // r3
  unsigned int v20; // r3
  unsigned int v21; // r5
  unsigned int v22; // r4
  float *v23; // r0
  float v24; // s12
  int v25; // r1
  int v26; // r3
  float v27; // s13
  char *v28; // [sp+0h] [bp-88h]
  int v29; // [sp+14h] [bp-74h]
  int i; // [sp+18h] [bp-70h]
  int v31; // [sp+1Ch] [bp-6Ch]
  unsigned int v32; // [sp+20h] [bp-68h]
  int v33; // [sp+24h] [bp-64h]
  int v34; // [sp+28h] [bp-60h]
  int v35; // [sp+2Ch] [bp-5Ch]
  int v36; // [sp+30h] [bp-58h]
  int v37; // [sp+34h] [bp-54h]
  int v38; // [sp+38h] [bp-50h]
  int v39; // [sp+3Ch] [bp-4Ch]
  int v40; // [sp+40h] [bp-48h]
  int v41; // [sp+44h] [bp-44h]
  unsigned int v42; // [sp+4Ch] [bp-3Ch]

  if ( a1 )
    a1 -= 28;
  v5 = a2;
  v6 = *(float *)(a1 + 296);
  if ( a2 )
  {
    v40 = *(unsigned __int16 *)(a1 + 36);
    v7 = ~(-1 << a5);
    if ( (v7 & v40) != 0 )
    {
      v8 = 1.0;
      v9 = v6 < 1.0;
      if ( v6 >= 1.0 )
      {
        v8 = 19996.0;
        v6 = 19995.0;
      }
      else
      {
        v27 = 1.0 - v6;
      }
      if ( v9 )
      {
        v6 = (float)(v6 + v6) / v27;
        v8 = v6 + v8;
      }
      if ( v7 == (v7 & v40) )
      {
        v20 = a4 * a5;
        v21 = v20 >> 3;
        if ( v20 >> 3 )
        {
          v22 = v20 >> 3;
          v23 = dest;
          do
          {
            --v22;
            *v23 = (float)(v8 * *a2) / (float)((float)(v6 * fabsf(*a2)) + 1.0);
            v23[1] = (float)(v8 * a2[1]) / (float)((float)(v6 * fabsf(a2[1])) + 1.0);
            v23[2] = (float)(v8 * a2[2]) / (float)((float)(v6 * fabsf(a2[2])) + 1.0);
            v23[3] = (float)(v8 * a2[3]) / (float)((float)(v6 * fabsf(a2[3])) + 1.0);
            v23[4] = (float)(v8 * a2[4]) / (float)((float)(v6 * fabsf(a2[4])) + 1.0);
            v23[5] = (float)(v8 * a2[5]) / (float)((float)(v6 * fabsf(a2[5])) + 1.0);
            v23[6] = (float)(v8 * a2[6]) / (float)((float)(v6 * fabsf(a2[6])) + 1.0);
            v24 = a2[7];
            a2 += 8;
            v23[7] = (float)(v8 * v24) / (float)((float)(v6 * fabsf(v24)) + 1.0);
            v23 += 8;
          }
          while ( v22 );
          dest += 8 * v21;
          v5 += 8 * v21;
        }
        v25 = v20 & 7;
        if ( (v20 & 7) != 0 )
        {
          v26 = 0;
          do
          {
            --v25;
            dest[v26] = (float)(v8 * v5[v26]) / (float)((float)(v6 * fabsf(v5[v26])) + 1.0);
            ++v26;
          }
          while ( v25 );
        }
      }
      else if ( a5 > 0 )
      {
        v31 = a5;
        v33 = a4 & 7;
        v32 = a4 >> 3;
        v41 = v33 * 4 * a5;
        v29 = 32 * a5;
        v39 = 3 * a5;
        v34 = 2 * a5;
        v42 = 32 * a5 * (a4 >> 3);
        v36 = 6 * a5;
        v35 = 7 * a5;
        v37 = 5 * a5;
        v38 = 4 * a5;
        for ( i = 0; i != a5; ++i )
        {
          v10 = (v40 >> i) & 1;
          if ( v10 )
          {
            if ( v32 )
            {
              v11 = 0;
              v12 = v32;
              do
              {
                --v12;
                *(float *)((char *)dest + v11) = (float)(*(float *)((char *)v5 + v11) * v8)
                                               / (float)((float)(fabsf(*(float *)((char *)v5 + v11)) * v6) + 1.0);
                *(float *)((char *)&dest[v31] + v11) = (float)(*(float *)((char *)&v5[v31] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v31] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v34] + v11) = (float)(*(float *)((char *)&v5[v34] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v34] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v39] + v11) = (float)(*(float *)((char *)&v5[v39] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v39] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v38] + v11) = (float)(*(float *)((char *)&v5[v38] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v38] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v37] + v11) = (float)(*(float *)((char *)&v5[v37] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v37] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v36] + v11) = (float)(*(float *)((char *)&v5[v36] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v36] + v11)) * v6)
                                                             + 1.0);
                *(float *)((char *)&dest[v35] + v11) = (float)(*(float *)((char *)&v5[v35] + v11) * v8)
                                                     / (float)((float)(fabsf(*(float *)((char *)&v5[v35] + v11)) * v6)
                                                             + 1.0);
                v11 += v29;
              }
              while ( v12 );
              v5 = (float *)((char *)v5 + v42);
              dest = (float *)((char *)dest + v42);
            }
            if ( v33 )
            {
              v13 = v33;
              v14 = 0;
              do
              {
                --v13;
                *(float *)((char *)dest + v14) = (float)(*(float *)((char *)v5 + v14) * v8)
                                               / (float)((float)(fabsf(*(float *)((char *)v5 + v14)) * v6) + 1.0);
                v14 += v31 * 4;
              }
              while ( v13 );
              v5 = (float *)((char *)v5 + v41);
              dest = (float *)((char *)dest + v41);
            }
          }
          else
          {
            if ( v32 )
            {
              v16 = &v5[i];
              v28 = (char *)&dest[i];
              v17 = v32;
              do
              {
                --v17;
                *(float *)&v28[v10] = *(float *)((char *)v16 + v10);
                *(float *)&v28[v31 * 4 + v10] = *(float *)((char *)&v16[v31] + v10);
                *(float *)&v28[v34 * 4 + v10] = *(float *)((char *)&v16[v34] + v10);
                *(float *)&v28[v39 * 4 + v10] = *(float *)((char *)&v16[v39] + v10);
                *(float *)&v28[v38 * 4 + v10] = *(float *)((char *)&v16[v38] + v10);
                *(float *)&v28[v37 * 4 + v10] = *(float *)((char *)&v16[v37] + v10);
                *(float *)&v28[v36 * 4 + v10] = *(float *)((char *)&v16[v36] + v10);
                *(float *)&v28[v35 * 4 + v10] = *(float *)((char *)&v16[v35] + v10);
                v10 += v29;
              }
              while ( v17 );
            }
            if ( v33 )
            {
              v18 = v33;
              v19 = 0;
              do
              {
                --v18;
                *(float *)((char *)dest + v19) = *(float *)((char *)v5 + v19);
                v19 += v31 * 4;
              }
              while ( v18 );
              v5 = (float *)((char *)v5 + v41);
              dest = (float *)((char *)dest + v41);
            }
          }
        }
      }
    }
    else
    {
      memcpy(dest, a2, a5 * 4 * a4);
    }
  }
  return 0;
}
