/*
 * func-name: _ZN17Terrain_generator11render_hillERK7rglVec2ff
 * func-address: 0x120a20
 * export-type: decompile
 * callers: 0x120744
 * callees: 0x5113c, 0x513d0, 0x516b8, 0x5173c
 */

int __fastcall Terrain_generator::render_hill(int a1, float *a2, float a3, float a4)
{
  float v6; // s22
  float v8; // s20
  float *v9; // r8
  float v10; // s30
  float v11; // s18
  float v12; // r10
  float v13; // s24
  float v14; // s22
  float v15; // s26
  float v16; // s28
  float v17; // r7
  float v18; // r9
  float v19; // s17
  float v20; // r1
  float v21; // s30
  float v22; // r7
  float v23; // r0
  int v24; // r1
  int v25; // r2
  float v26; // s0
  int v27; // r5
  bool v28; // cc
  int v29; // r6
  float v30; // s28
  int v31; // r10
  int v32; // r0
  float v33; // s30
  int v34; // r11
  int v35; // r0
  int result; // r0
  int v37; // r9
  int v38; // r10
  float *v39; // r6
  float v40; // s2
  float v41; // r0
  float v42; // s0
  int v43; // [sp+0h] [bp-80h]
  int v44; // [sp+4h] [bp-7Ch]
  int v47; // [sp+Ch] [bp-74h]
  int v48; // [sp+10h] [bp-70h]
  float v49; // [sp+14h] [bp-6Ch]
  int v50; // [sp+14h] [bp-6Ch]

  v6 = a2[1];
  v8 = v6 + a3;
  v9 = (float *)(a1 + 16326720);
  v10 = *(float *)(a1 + 16326720);
  v11 = *a2;
  v12 = floorf((float)(v6 + a3) / v10);
  v13 = v6 - a3;
  v14 = v11 + a3;
  v15 = v11 - a3;
  v16 = floorf(v12);
  v49 = ceilf(v13 / v10);
  v17 = floorf(v49);
  v18 = floorf((float)(v11 + a3) / v10);
  v19 = floorf(v18);
  v20 = (float)(v11 - a3) / v10;
  v21 = v17;
  v22 = ceilf(v20);
  v23 = floorf(v22);
  v24 = *(_DWORD *)(a1 + 2556);
  v25 = (int)v16;
  v26 = v23;
  v27 = (int)v19;
  v44 = dword_3D9160;
  v43 = *(_DWORD *)(a1 + 16);
  v28 = (float)(v12 - v16) > 0.5;
  v29 = (int)v21;
  v30 = v22 - v23;
  v31 = (int)v23;
  v32 = *(_DWORD *)(a1 + 2552);
  v33 = v49 - v21;
  if ( v28 )
    ++v25;
  v34 = v29;
  if ( v25 >= v24 )
    v25 = v24;
  v50 = v25;
  if ( (float)(v18 - v19) > 0.5 )
    v27 = (int)v19 + 1;
  if ( v27 >= v32 )
    v27 = v32;
  v35 = (int)v26;
  if ( v33 > 0.5 )
    v34 = v29 + 1;
  if ( v34 <= 0 )
    v34 = 0;
  if ( v30 > 0.5 )
    v35 = v31 + 1;
  if ( v35 <= 0 )
    v35 = 0;
  v48 = v35;
  if ( v15 <= v14 )
    sqrtf(
      (float)((float)((float)(v14 - (float)((float)(v14 + v15) * 0.5)) * (float)(v14 - (float)((float)(v14 + v15) * 0.5)))
            + (float)((float)(v8 - (float)((float)(v13 + v8) * 0.5)) * (float)(v8 - (float)((float)(v13 + v8) * 0.5))))
    + 1000000.0);
  result = v50;
  if ( v34 <= v50 )
  {
    if ( v33 > 0.5 )
      ++v29;
    if ( v29 <= 0 )
      v29 = 0;
    if ( v30 > 0.5 )
      ++v31;
    if ( v31 <= 0 )
      v31 = 0;
    v37 = a1 + 4 * (37 * v29 + 9287 * v31) + 2576;
    v47 = v31 - 1;
    do
    {
      if ( v48 <= v27 )
      {
        v38 = v47;
        v39 = (float *)v37;
        do
        {
          v40 = (float)((float)++v38 * *v9) - *a2;
          v41 = sqrtf(
                  (float)(v40 * v40)
                + (float)((float)((float)((float)v34 * *v9) - a2[1]) * (float)((float)((float)v34 * *v9) - a2[1])));
          if ( (float)(v41 / a3) < 1.0 )
          {
            v42 = *v39
                + (float)((float)((float)((v44 - 1) & ((v43 & (unsigned int)((v44 - 1) << 7)) >> 7)) * 0.01)
                        * (float)(v39[4] * (float)((float)((float)(cosf((float)(v41 / a3) * 3.1416) + 1.0) * 0.5) * a4)));
            *v39 = v42;
            v39[31] = v42;
          }
          v39 += 9287;
        }
        while ( v38 < v27 );
      }
      result = v34 + 1;
      v37 += 148;
      v28 = v34++ < v50;
    }
    while ( v28 );
  }
  return result;
}
