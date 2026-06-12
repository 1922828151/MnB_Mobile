/*
 * func-name: sub_83750
 * func-address: 0x83750
 * export-type: decompile
 * callers: 0x83af0
 * callees: 0x11c9c, 0x12938
 */

int __fastcall sub_83750(int a1, char *a2, char *a3, unsigned int a4, int a5, int a6)
{
  int v7; // r3
  int v8; // r0
  int v9; // r8
  int v10; // r8
  int v11; // r7
  int v12; // r5
  int v13; // r10
  int v14; // r3
  int v15; // r3
  int v16; // r2
  char *v17; // r8
  char *v18; // r6
  char *v19; // r10
  char *v20; // r7
  unsigned int v21; // r7
  int v22; // r11
  unsigned int v23; // r9
  unsigned int v24; // r6
  unsigned int v25; // r12
  int v26; // r2
  float *v27; // r1
  int v28; // r0
  float v29; // s14
  float v30; // s15
  unsigned int v32; // r12
  int v33; // r1
  int v34; // r2
  int v35; // [sp+8h] [bp-68h]
  int v36; // [sp+Ch] [bp-64h]
  int i; // [sp+10h] [bp-60h]
  _DWORD *v38; // [sp+14h] [bp-5Ch]
  int v42; // [sp+28h] [bp-48h]
  int v43; // [sp+3Ch] [bp-34h]

  if ( a2 )
  {
    v7 = *(unsigned __int16 *)(a1 + 36);
    if ( a5 >= 2 )
      v8 = 2;
    else
      v8 = a5;
    v36 = v8;
    v9 = *(unsigned __int16 *)(a1 + 364);
    if ( v7 != v9 )
    {
      if ( v8 > 0 )
      {
        v10 = v9 ^ v7;
        v11 = a1;
        v12 = 0;
        v13 = v8;
        do
        {
          v14 = v10 >> v12++;
          if ( (v14 & 1) != 0 )
            memset(*(void **)(v11 + 316), 0, *(_DWORD *)(v11 + 332));
          v11 += 4;
        }
        while ( v12 != v13 );
        v7 = *(unsigned __int16 *)(a1 + 36);
      }
      v9 = v7;
      *(_WORD *)(a1 + 364) = v7;
    }
    if ( (v9 & ~(-1 << v36)) != 0 )
    {
      if ( a5 > 2 )
        memcpy(a3, a2, a5 * 4 * a4);
      if ( v36 > 0 )
      {
        v35 = 0;
        v15 = 4 * a5;
        v38 = (_DWORD *)a1;
        v42 = *(unsigned __int16 *)(a1 + 36);
        v43 = (a4 >> 2) * 16 * v36;
        for ( i = 0; i != v36; ++i )
        {
          v16 = (v42 >> i) & 1;
          v17 = &a2[v35];
          v18 = &a2[v35];
          v19 = &a3[v35];
          v20 = &a3[v35];
          if ( v16 )
          {
            if ( a4 )
            {
              v21 = a4;
              v22 = v38[79];
              v23 = v38[87];
              v24 = v38[85];
              do
              {
                if ( v24 + v21 > v23 )
                  v25 = v23 - v24;
                else
                  v25 = v21;
                if ( v24 + v21 > v23 )
                  v21 -= v25;
                else
                  v21 = 0;
                if ( v25 )
                {
                  v26 = 0;
                  v27 = (float *)(v22 + 4 * v24);
                  v28 = 0;
                  do
                  {
                    v29 = *(float *)&v17[v26];
                    ++v28;
                    *(float *)&v19[v26] = (float)(*v27 * *(float *)(a1 + 296))
                                        + (float)(v29 * (float)(1.0 - *(float *)(a1 + 296)));
                    v30 = *v27++;
                    v26 += v15;
                    *(v27 - 1) = v29 + (float)(*(float *)(a1 + 300) * v30);
                  }
                  while ( v28 != v25 );
                  v19 += v15 * v25;
                  v17 += v15 * v25;
                }
                v24 += v25;
                if ( v24 >= v23 )
                  v24 = 0;
              }
              while ( v21 );
              v38[85] = v24;
            }
          }
          else
          {
            if ( a4 >> 2 )
            {
              v32 = a4 >> 2;
              do
              {
                --v32;
                *(_DWORD *)&v20[v16] = *(_DWORD *)&v18[v16];
                *(_DWORD *)&v20[4 * v36 + v16] = *(_DWORD *)&v18[4 * v36 + v16];
                *(_DWORD *)&a3[8 * v36 + v35 + v16] = *(_DWORD *)&a2[8 * v36 + v35 + v16];
                *(_DWORD *)&a3[12 * v36 + v35 + v16] = *(_DWORD *)&a2[12 * v36 + v35 + v16];
                v16 += 16 * v36;
              }
              while ( v32 );
              v17 = &a2[v43 + v35];
              v19 = &a3[v43 + v35];
            }
            v33 = a4 & 3;
            if ( (a4 & 3) != 0 )
            {
              v34 = 0;
              do
              {
                --v33;
                *(_DWORD *)&v19[v34] = *(_DWORD *)&v17[v34];
                v34 += 4 * v36;
              }
              while ( v33 );
            }
          }
          v35 += 4;
          ++v38;
        }
      }
    }
    else
    {
      memcpy(a3, a2, a6 * 4 * a4);
    }
  }
  return 0;
}
