/*
 * func-name: sub_80D4C
 * func-address: 0x80d4c
 * export-type: decompile
 * callers: 0x811e4
 * callees: 0x11c9c
 */

int __fastcall sub_80D4C(int a1, float *a2, char *a3, unsigned int a4, int a5, int a6)
{
  float v6; // s11
  float v7; // s6
  float v8; // s12
  float v9; // s15
  int v10; // s14
  float v11; // s15
  unsigned int v12; // r1
  unsigned int v13; // r3
  bool v14; // cc
  unsigned int v15; // r9
  int v16; // r11
  int v17; // r5
  float *v18; // r1
  int i; // r3
  float v20; // s15
  int v21; // r12
  int v22; // r10
  unsigned int v23; // r8
  float v24; // s14
  float v25; // s15
  float v26; // s12
  int v27; // r3
  int v28; // r3
  int v29; // r1
  int v30; // r3
  float *v31; // r3
  float v32; // s15
  float v33; // s14
  int v34; // s14
  float v35; // s10
  float *v36; // r12
  int v37; // r7
  float *v38; // r1
  int v39; // r5
  int v40; // r3
  int v41; // r4
  int v42; // r6
  float v43; // s14
  int v44; // s15
  int v45; // r6
  float v46; // s12
  unsigned int v47; // r12
  float v49; // s13
  float v50; // s14
  float v51; // s15
  float *v52; // [sp+Ch] [bp-44h]
  char *dest; // [sp+10h] [bp-40h]
  unsigned int v54; // [sp+14h] [bp-3Ch]
  unsigned int v55; // [sp+18h] [bp-38h]
  unsigned int v56; // [sp+1Ch] [bp-34h]

  v7 = (float)*(unsigned int *)(a1 + 336);
  dest = a3;
  v52 = a2;
  v56 = *(_DWORD *)(a1 + 336);
  if ( !a2 )
    return 0;
  if ( (*(unsigned __int16 *)(a1 + 36) & ~(-1 << a5)) == 0 )
  {
    memcpy(a3, a2, a5 * 4 * a4);
    return 0;
  }
  v8 = *(float *)(a1 + 296);
  v9 = *(float *)(a1 + 300);
  if ( v8 != v9 )
  {
    *(float *)(a1 + 296) = v9;
    *(_DWORD *)(a1 + 304) = *(_DWORD *)(a1 + 308);
    *(_DWORD *)(a1 + 312) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 320) = *(_DWORD *)(a1 + 324);
    v10 = *(_DWORD *)(a1 + 364);
    v11 = (float)((float)(v9 * v9) * 0.02) * (float)v10;
    *(float *)(a1 + 356) = v11;
    if ( v11 < 4.0 )
      *(_DWORD *)(a1 + 356) = 1082130432;
    goto LABEL_6;
  }
  v49 = *(float *)(a1 + 308);
  if ( *(float *)(a1 + 304) != v49 )
  {
    v50 = *(float *)(a1 + 316);
    v51 = *(float *)(a1 + 324);
LABEL_67:
    *(float *)(a1 + 312) = v50;
    *(float *)(a1 + 296) = v8;
    *(float *)(a1 + 304) = v49;
    *(float *)(a1 + 320) = v51;
    v10 = *(_DWORD *)(a1 + 364);
LABEL_6:
    *(float *)(a1 + 352) = *(float *)(a1 + 320) / (float)v10;
    goto LABEL_7;
  }
  v50 = *(float *)(a1 + 316);
  if ( *(float *)(a1 + 312) != v50 )
  {
    v51 = *(float *)(a1 + 324);
    goto LABEL_67;
  }
  v6 = *(float *)(a1 + 320);
  v51 = *(float *)(a1 + 324);
  if ( v6 != v51 )
    goto LABEL_67;
LABEL_7:
  if ( a4 )
  {
    v55 = a4;
    v54 = *(_DWORD *)(a1 + 344);
    while ( 1 )
    {
      v12 = v56;
      v13 = v55 + v54;
      v14 = v55 + v54 > v56;
      if ( v55 + v54 > v56 )
      {
        v12 = v55;
        v15 = v56 - v54;
      }
      else
      {
        v15 = v55;
        v13 = 0;
      }
      if ( v55 + v54 > v56 )
        v12 -= v15;
      else
        v55 = v13;
      v16 = a5 * v15;
      if ( v14 )
        v55 = v12;
      if ( v16 )
      {
        v17 = *(_DWORD *)(a1 + 332);
        v18 = v52;
        for ( i = 0; i != v16; ++i )
        {
          v20 = *v18++;
          v21 = a5 * v54 + i;
          *(_WORD *)(v17 + 2 * v21) = (int)(float)(v20 * 16384.0);
        }
      }
      if ( v15 )
      {
        v22 = 0;
        v23 = 0;
        do
        {
          v24 = *(float *)(a1 + 356);
          v25 = *(float *)(a1 + 360);
          if ( v25 >= (float)(v24 - 0.015625) )
          {
            if ( v25 > (float)(v24 + 0.015625) )
              v24 = v25 - 0.015625;
          }
          else
          {
            v24 = v25 + 0.015625;
          }
          v26 = *(float *)(a1 + 348);
          *(float *)(a1 + 360) = v24;
          v27 = (int)(float)(v26 * 32768.0);
          if ( v27 < 0 )
            v27 = -v27;
          v28 = v27 & 0x7FFF;
          v29 = v28 >> 13;
          if ( v28 >> 13 == 2 )
          {
            v6 = -*(float *)(a1 + 4 * (v28 - 16292));
          }
          else if ( v29 == 3 )
          {
            v6 = *(float *)(a1 + 4 * (32859 - v28));
          }
          else
          {
            if ( v29 == 1 )
              v30 = 0x4000 - v28;
            else
              v30 = v28 + 92;
            if ( v29 == 1 )
            {
              v31 = (float *)(v30 + 91);
            }
            else
            {
              v31 = (float *)(a1 + 4 * v30);
              v6 = *v31;
            }
            if ( v29 == 1 )
              v6 = -*(float *)(a1 + 4 * (_DWORD)v31);
          }
          v32 = (float)((float)((float)v23 + (float)v54) - v24)
              + (float)((float)(v24 * 0.5) + (float)(v6 * (float)(v24 * 0.5)));
          if ( v32 >= 0.0 )
          {
            if ( v7 <= v32 )
              v32 = v32 - v7;
          }
          else
          {
            v32 = v32 + v7;
          }
          v33 = v32 + 1.0;
          if ( (float)(v32 + 1.0) >= 0.0 )
          {
            if ( v7 <= v33 )
              v33 = v33 - v7;
          }
          else
          {
            v33 = v33 + v7;
          }
          v34 = (int)v33;
          v35 = v32 - (float)(int)v32;
          if ( a5 > 0 )
          {
            v36 = &v52[v22];
            v37 = *(unsigned __int16 *)(a1 + 36);
            v38 = (float *)&dest[v22 * 4];
            v39 = 2 * a5 * (int)v32;
            v40 = 0;
            v41 = 2 * a5 * v34;
            do
            {
              while ( ((v37 >> v40) & 1) == 0 )
              {
                ++v40;
                *v38++ = *v36++;
                v39 += 2;
                v41 += 2;
                if ( v40 == a5 )
                  goto LABEL_51;
              }
              v42 = *(_DWORD *)(a1 + 332);
              v43 = *v36;
              ++v40;
              v44 = *(__int16 *)(v42 + v39);
              v45 = *(__int16 *)(v42 + v41);
              ++v36;
              v39 += 2;
              v41 += 2;
              v6 = (float)v45;
              *v38++ = (float)((float)(*(float *)(a1 + 312) * 0.000061035)
                             * (float)((float)((float)v44 * (float)(1.0 - v35)) + (float)((float)v45 * v35)))
                     + (float)(*(float *)(a1 + 304) * v43);
            }
            while ( v40 != a5 );
LABEL_51:
            v26 = *(float *)(a1 + 348);
          }
          v46 = v26 + *(float *)(a1 + 352);
          ++v23;
          v22 += a5;
          *(float *)(a1 + 348) = v46;
          if ( v46 > 1.0 )
            *(float *)(a1 + 348) = v46 - 1.0;
        }
        while ( v23 != v15 );
        v16 = a5 * v15;
      }
      v47 = v54 + v15;
      if ( v54 + v15 >= v56 )
        v47 = 0;
      v54 = v47;
      if ( !v55 )
        break;
      v52 += v16;
      dest += 4 * a6 * v15;
    }
    *(_DWORD *)(a1 + 344) = v47;
  }
  return 0;
}
