/*
 * func-name: _ZN4Game19get_height_at_pointEP8rglSceneRK7rglVec2Rf
 * func-address: 0x1214dc
 * export-type: decompile
 * callers: 0xd6780, 0x3251bc
 * callees: 0xb1368, 0x3a1134
 */

int __fastcall Game::get_height_at_point(int a1, int a2, float *a3, float *a4)
{
  float v5; // s2
  int v6; // r0
  int v7; // r2
  float v8; // s0
  float v9; // s2
  float v10; // s0
  int v11; // r7
  int v12; // r8
  int v13; // r9
  float v14; // s16
  int v15; // r7
  float *v16; // r10
  int v17; // r4
  int v18; // r0
  float v19; // s0
  float v20; // s2
  float v23[4]; // [sp+10h] [bp-8048h] BYREF
  int v24; // [sp+20h] [bp-8038h] BYREF
  _DWORD v25[8183]; // [sp+24h] [bp-8034h] BYREF
  int v26; // [sp+8024h] [bp-34h] BYREF

  v5 = *a3;
  v6 = 0;
  v7 = 0;
  v23[0] = v5;
  v8 = a3[1];
  v26 = 0;
  v23[1] = v8;
  v23[2] = 0.0;
  v9 = (float)(v5 - *(float *)(a2 + 16)) / *(float *)(a2 + 32);
  if ( v9 > 0.0 )
  {
    v7 = *(_DWORD *)(a2 + 8) - 1;
    if ( v9 < (float)v7 )
      v7 = (int)v9 + 1;
  }
  v10 = (float)(v8 - *(float *)(a2 + 20)) / *(float *)(a2 + 36);
  if ( v10 > 0.0 )
  {
    v6 = *(_DWORD *)(a2 + 12) - 1;
    if ( v10 < (float)v6 )
      v6 = (int)v10 + 1;
  }
  v11 = 0;
  v24 = 0;
  rglGrid_node::get_intersecting_bodies_at_point(
    (int *)(*(_DWORD *)(*(_DWORD *)(a2 + 40) + 4 * v7) + 36 * v6),
    v23,
    &v26,
    (int)&loc_200100,
    (int)v25,
    &v24);
  if ( v24 >= 1 )
  {
    v12 = 0;
    while ( 1 )
    {
      v13 = v25[v12];
      if ( *(int *)(v13 + 4) >= 0 && (*(_DWORD *)(v13 + 8) & 0x10004) != 4 )
      {
        v14 = *(float *)(v13 + 204);
        if ( v14 >= 0.04 )
          break;
      }
LABEL_15:
      if ( ++v12 >= v24 )
        return 0;
    }
    v15 = *(_DWORD *)(v13 + 276);
    v16 = (float *)(v13 + 72);
    v17 = 1;
    while ( v17 - 1 < v15 )
    {
      v18 = v17 % v15;
      v19 = *(v16 - 1);
      ++v17;
      v20 = *v16;
      v16 += 4;
      if ( (float)((float)((float)(*(float *)(v13 + 16 * v18 + 68) - v19) * (float)(a3[1] - v20))
                 - (float)((float)(*(float *)(v13 + 16 * v18 + 72) - v20) * (float)(*a3 - v19))) < 0.0 )
        goto LABEL_15;
    }
    v11 = 1;
    *a4 = *(float *)(v13 + 76)
        - (float)((float)((float)((float)(*a3 - *(float *)(v13 + 68)) * *(float *)(v13 + 196))
                        + (float)((float)(a3[1] - *(float *)(v13 + 72)) * *(float *)(v13 + 200)))
                / v14);
  }
  return v11;
}
