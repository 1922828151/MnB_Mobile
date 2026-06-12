/*
 * func-name: sub_77CE4
 * func-address: 0x77ce4
 * export-type: decompile
 * callers: 0x78288
 * callees: 0x11c9c
 */

int __fastcall sub_77CE4(int a1, char *a2, char *a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // r9
  unsigned int v7; // s14
  float v8; // s13
  int v9; // r1
  int v10; // r5
  int v11; // r5
  unsigned int i; // r1
  _WORD *v13; // r12
  float v14; // s8
  float v15; // s12
  float v16; // s9
  float v17; // s10
  float v18; // s11
  float v19; // s14
  float v20; // s15
  float v21; // s14
  float v22; // s11
  int v23; // s14
  float v24; // s11
  unsigned int v25; // s0
  unsigned int v26; // r12
  unsigned int v27; // r8
  unsigned int v28; // r3
  bool v29; // cc
  int v30; // r11
  int v31; // r5
  float *v32; // r1
  int j; // r3
  float v34; // s15
  int v35; // r12
  int v36; // r10
  unsigned int v37; // r8
  float v38; // s15
  float v39; // s14
  int v40; // r3
  float *v41; // r6
  int v42; // r7
  float *v43; // r5
  int v44; // r1
  float v45; // s12
  int v46; // r12
  int v47; // r12
  int v48; // r4
  int v49; // r12
  float *v50; // r12
  float v51; // s15
  float v52; // s14
  int v53; // s12
  int v54; // r12
  float v55; // s7
  float v56; // s5
  int v57; // s3
  int v58; // r4
  float v59; // s15
  unsigned int v60; // r12
  char *src; // [sp+8h] [bp-40h]
  char *dest; // [sp+Ch] [bp-3Ch]
  unsigned int v64; // [sp+10h] [bp-38h]
  unsigned int v65; // [sp+14h] [bp-34h]

  src = a2;
  v7 = *(_DWORD *)(a1 + 368);
  dest = a3;
  v8 = (float)v7;
  v65 = v7;
  if ( !a2 )
    return 0;
  v9 = *(unsigned __int16 *)(a1 + 36);
  v10 = *(unsigned __int16 *)(a1 + 412);
  if ( v9 != v10 )
  {
    v11 = v10 ^ v9;
    if ( a5 )
    {
      for ( i = 0; i < a5; ++i )
      {
        if ( (v11 & (1 << i)) != 0 )
        {
          if ( v7 )
          {
            v13 = (_WORD *)(*(_DWORD *)(a1 + 360) + 2 * i);
            for ( i = 0; i < v7; ++i )
            {
              *v13 = 0;
              v13 += a5;
            }
          }
          else
          {
            i = 0;
          }
        }
      }
      v9 = *(unsigned __int16 *)(a1 + 36);
    }
    *(_WORD *)(a1 + 412) = v9;
  }
  if ( (v9 & ~(-1 << a5)) == 0 )
  {
    memcpy(a3, src, a5 * 4 * a4);
    return 0;
  }
  v14 = *(float *)(a1 + 296);
  v15 = *(float *)(a1 + 300);
  if ( v14 == v15 )
  {
    v16 = *(float *)(a1 + 308);
    if ( *(float *)(a1 + 304) == v16 )
    {
      v17 = *(float *)(a1 + 324);
      if ( *(float *)(a1 + 312) == v17 )
      {
        v18 = *(float *)(a1 + 328);
        if ( *(float *)(a1 + 316) == v18 )
        {
          v19 = *(float *)(a1 + 332);
          if ( *(float *)(a1 + 320) == v19 )
          {
            v20 = *(float *)(a1 + 356);
            if ( *(float *)(a1 + 352) == v20 )
              goto LABEL_22;
          }
          else
          {
            v20 = *(float *)(a1 + 356);
          }
        }
        else
        {
          v19 = *(float *)(a1 + 332);
          v20 = *(float *)(a1 + 356);
        }
      }
      else
      {
        v18 = *(float *)(a1 + 328);
        v19 = *(float *)(a1 + 332);
        v20 = *(float *)(a1 + 356);
      }
    }
    else
    {
      v17 = *(float *)(a1 + 324);
      v18 = *(float *)(a1 + 328);
      v19 = *(float *)(a1 + 332);
      v20 = *(float *)(a1 + 356);
    }
  }
  else
  {
    v16 = *(float *)(a1 + 308);
    v17 = *(float *)(a1 + 324);
    v18 = *(float *)(a1 + 328);
    v19 = *(float *)(a1 + 332);
    v20 = *(float *)(a1 + 356);
  }
  *(float *)(a1 + 316) = v18;
  *(float *)(a1 + 320) = v19;
  v21 = *(float *)(a1 + 344);
  *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 340);
  *(float *)(a1 + 304) = v16;
  v22 = *(float *)(a1 + 348);
  *(float *)(a1 + 312) = v17;
  *(float *)(a1 + 296) = v15;
  *(float *)(a1 + 352) = v20;
  *(float *)(a1 + 344) = v22;
  if ( v14 == v15 && v21 == v22 )
  {
    v23 = *(_DWORD *)(a1 + 388);
  }
  else
  {
    v23 = *(_DWORD *)(a1 + 388);
    v24 = (float)((float)((float)(v15 * v15) * 0.001) * v22) * (float)v23;
    *(float *)(a1 + 392) = v24;
    if ( v24 < 4.0 )
      *(_DWORD *)(a1 + 392) = 1082130432;
  }
  *(float *)(a1 + 384) = v20 / (float)v23;
LABEL_22:
  if ( a4 )
  {
    v25 = *(_DWORD *)(a1 + 376);
    v64 = a4;
    while ( 1 )
    {
      v26 = v64;
      v27 = v65;
      v28 = v25 + v64;
      v29 = v25 + v64 > v65;
      if ( v25 + v64 <= v65 )
      {
        v6 = v64;
        v26 = 0;
      }
      else
      {
        v28 = v25;
      }
      if ( v25 + v64 <= v65 )
      {
        v64 = v26;
      }
      else
      {
        v27 = v64;
        v6 = v65 - v28;
      }
      if ( v29 )
        v27 -= v6;
      v30 = a5 * v6;
      if ( v29 )
        v64 = v27;
      if ( v30 )
      {
        v31 = *(_DWORD *)(a1 + 360);
        v32 = (float *)src;
        for ( j = 0; j != v30; ++j )
        {
          v34 = *v32++;
          v35 = a5 * v25 + j;
          *(_WORD *)(v31 + 2 * v35) = (int)(float)(v34 * 16384.0);
        }
      }
      if ( v6 )
      {
        v36 = 0;
        v37 = 0;
        do
        {
          v38 = *(float *)(a1 + 392);
          v39 = *(float *)(a1 + 396);
          if ( v39 >= (float)(v38 - 0.015625) )
          {
            if ( v39 > (float)(v38 + 0.015625) )
              v38 = v39 - 0.015625;
          }
          else
          {
            v38 = v39 + 0.015625;
          }
          *(float *)(a1 + 396) = v38;
          if ( a5 > 0 )
          {
            v40 = 0;
            v41 = (float *)&src[v36];
            v42 = *(unsigned __int16 *)(a1 + 36);
            v43 = (float *)&dest[v36];
            v44 = 0;
            while ( 1 )
            {
              v45 = *(float *)(a1 + 4 * (v40 + 100));
              v46 = (int)(float)((float)(v45 + *(float *)(a1 + 380)) * 32768.0);
              if ( v46 < 0 )
                v46 = -v46;
              v47 = v46 & 0x7FFF;
              v48 = v47 >> 13;
              if ( v47 >> 13 == 2 )
              {
                v45 = -*(float *)(a1 + 4 * (v47 - 16280));
              }
              else if ( v48 == 3 )
              {
                v45 = *(float *)(a1 + 4 * (32871 - v47));
              }
              else
              {
                if ( v48 == 1 )
                  v49 = 0x4000 - v47;
                else
                  v49 = v47 + 104;
                if ( v48 == 1 )
                {
                  v50 = (float *)(v49 + 103);
                }
                else
                {
                  v50 = (float *)(a1 + 4 * v49);
                  v45 = *v50;
                }
                if ( v48 == 1 )
                  v45 = -*(float *)(a1 + 4 * (_DWORD)v50);
              }
              v51 = (float)((float)((float)v37 + (float)v25) - v38)
                  + (float)((float)(v38 * 0.5) + (float)(v45 * (float)(v38 * 0.5)));
              if ( v51 >= 0.0 )
              {
                if ( v8 <= v51 )
                  v51 = v51 - v8;
              }
              else
              {
                v51 = v51 + v8;
              }
              v52 = v51 + 1.0;
              if ( (float)(v51 + 1.0) >= 0.0 )
              {
                if ( v8 <= v52 )
                  v52 = v52 - v8;
              }
              else
              {
                v52 = v52 + v8;
              }
              if ( ((v42 >> v44) & 1) != 0 )
              {
                v53 = (int)v51;
                v54 = *(_DWORD *)(a1 + 360);
                v55 = *v41;
                v56 = *(float *)(a1 + 4 * (v40 + 78));
                ++v40;
                ++v41;
                if ( v40 > 2 )
                  v40 = 0;
                v57 = *(__int16 *)(v54 + 2 * (v44 + a5 * v53));
                v58 = v44 + a5 * (int)v52;
                ++v44;
                *v43++ = (float)((float)(v56 * 0.000061035)
                               * (float)((float)((float)v57 * (float)(1.0 - (float)(v51 - (float)v53)))
                                       + (float)((float)*(__int16 *)(v54 + 2 * v58) * (float)(v51 - (float)v53))))
                       + (float)(*(float *)(a1 + 304) * v55);
                if ( v44 == a5 )
                  break;
              }
              else
              {
                ++v40;
                ++v44;
                if ( v40 > 2 )
                  v40 = 0;
                *v43++ = *v41++;
                if ( v44 == a5 )
                  break;
              }
              v38 = *(float *)(a1 + 396);
            }
          }
          v59 = *(float *)(a1 + 384) + *(float *)(a1 + 380);
          ++v37;
          v36 += 4 * a5;
          *(float *)(a1 + 380) = v59;
          if ( v59 > 1.0 )
            *(float *)(a1 + 380) = v59 - 1.0;
        }
        while ( v37 != v6 );
        v30 = a5 * v6;
      }
      v60 = v25 + v6;
      if ( v25 + v6 >= v65 )
        v60 = 0;
      v25 = v60;
      if ( !v64 )
        break;
      src += 4 * v30;
      dest += 4 * a6 * v6;
    }
    *(_DWORD *)(a1 + 376) = v60;
  }
  return 0;
}
