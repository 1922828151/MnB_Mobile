/*
 * func-name: _ZN4Game17get_quad_at_pointERK7rglVec2P7rglQuad
 * func-address: 0x1b197c
 * export-type: decompile
 * callers: 0x1a7060, 0x1a7260, 0x1be624, 0x1c0bcc, 0x1c32f8, 0x1c38c4, 0x1c62f8, 0x1cabb0, 0x1ce3e4, 0x325d90
 * callees: 0xb1368, 0x3a1134
 */

int __fastcall Game::get_quad_at_point(int a1, float *a2, int a3)
{
  int v3; // r5
  int v5; // r6
  float *v6; // r4
  int v7; // r7
  int v8; // r0
  float v9; // s0
  float v10; // s2
  int v11; // r2
  int v12; // r1
  float v13; // s0
  float v14; // s2
  float v15; // s0
  int v16; // r11
  int v17; // r6
  float *v18; // r4
  int v19; // r7
  int v20; // r0
  float v21; // s0
  float v22; // s2
  float v24[4]; // [sp+10h] [bp-8040h] BYREF
  int v25; // [sp+20h] [bp-8030h] BYREF
  _DWORD v26[8183]; // [sp+24h] [bp-802Ch] BYREF
  int v27; // [sp+8024h] [bp-2Ch] BYREF

  v3 = a3;
  if ( a3 && *(float *)(a3 + 204) >= 0.04 )
  {
    v5 = *(_DWORD *)(a3 + 276);
    v6 = (float *)(a3 + 72);
    v7 = 1;
    while ( v7 - 1 < v5 )
    {
      v8 = v7 % v5;
      v9 = *(v6 - 1);
      ++v7;
      v10 = *v6;
      v6 += 4;
      if ( (float)((float)((float)(*(float *)(a3 + 16 * v8 + 68) - v9) * (float)(a2[1] - v10))
                 - (float)((float)(*(float *)(a3 + 16 * v8 + 72) - v10) * (float)(*a2 - v9))) < 0.0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v11 = 0;
    v12 = 0;
    v24[0] = *a2;
    v13 = a2[1];
    v27 = 0;
    v24[1] = v13;
    v24[2] = 0.0;
    v14 = (float)(v24[0] - *((float *)off_7B8F44 + 4)) / *((float *)off_7B8F44 + 8);
    if ( v14 > 0.0 )
    {
      v11 = *((_DWORD *)off_7B8F44 + 2) - 1;
      if ( v14 < (float)v11 )
        v11 = (int)v14 + 1;
    }
    v15 = (float)(v13 - *((float *)off_7B8F44 + 5)) / *((float *)off_7B8F44 + 9);
    if ( v15 > 0.0 )
    {
      v12 = *((_DWORD *)off_7B8F44 + 3) - 1;
      if ( v15 < (float)v12 )
        v12 = (int)v15 + 1;
    }
    v25 = 0;
    rglGrid_node::get_intersecting_bodies_at_point(
      (int *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 10) + 4 * v11) + 36 * v12),
      v24,
      &v27,
      (int)&loc_200100,
      (int)v26,
      &v25);
    if ( v25 < 1 )
    {
      return 0;
    }
    else
    {
      v16 = 0;
      while ( 1 )
      {
        v3 = v26[v16];
        if ( *(int *)(v3 + 4) >= 0 && *(float *)(v3 + 204) >= 0.04 )
          break;
LABEL_19:
        if ( ++v16 >= v25 )
          return 0;
      }
      v17 = *(_DWORD *)(v3 + 276);
      v18 = (float *)(v3 + 72);
      v19 = 1;
      while ( v19 - 1 < v17 )
      {
        v20 = v19 % v17;
        v21 = *(v18 - 1);
        ++v19;
        v22 = *v18;
        v18 += 4;
        if ( (float)((float)((float)(*(float *)(v3 + 16 * v20 + 68) - v21) * (float)(a2[1] - v22))
                   - (float)((float)(*(float *)(v3 + 16 * v20 + 72) - v22) * (float)(*a2 - v21))) < 0.0 )
          goto LABEL_19;
      }
    }
  }
  return v3;
}
