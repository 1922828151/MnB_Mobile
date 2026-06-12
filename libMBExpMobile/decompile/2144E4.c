/*
 * func-name: _ZN17rglWindow_manager25set_overlay_mesh_positionERK7rglVec2i
 * func-address: 0x2144e4
 * export-type: decompile
 * callers: 0x19c450, 0x19fd80, 0x213d44, 0x213f84, 0x2c3f78, 0x2dd700, 0x33009c
 * callees: none
 */

int *__fastcall rglWindow_manager::set_overlay_mesh_position(int a1, float *a2, int a3)
{
  float v3; // s0
  int *v4; // r3
  float *v5; // lr
  int v6; // s4
  float v7; // s2
  int v8; // r1
  int v9; // r1
  int v10; // r4
  int v11; // r1
  float v12; // s1
  float v13; // s8
  float v14; // s14
  unsigned int v15; // r1
  float v16; // s3
  float *v17; // r4
  unsigned int v18; // r5
  float v19; // s4
  float v20; // s10
  float v21; // s6
  float v22; // s12
  float v23; // s2
  float v24; // s2
  int v25; // r1
  float v26; // s0
  float v27; // s2
  int *result; // r0

  v3 = *a2;
  v4 = (int *)(a1 + 18280);
  v5 = (float *)(a1 + 18284);
  v6 = 1064514355;
  *(float *)(a1 + 18280) = *a2;
  v7 = a2[1];
  *(float *)(a1 + 18284) = v7;
  *(_DWORD *)(a1 + 18288) = 1065353216;
  if ( v3 <= 0.95 )
  {
    v6 = 1028443341;
    if ( v3 >= 0.05 )
      goto LABEL_6;
    v8 = 1028443341;
  }
  else
  {
    v8 = 1064514355;
  }
  v3 = *(float *)&v6;
  *v4 = v8;
LABEL_6:
  v9 = *(_DWORD *)(a1 + 2788);
  if ( !v9 )
    goto LABEL_35;
  while ( !*(_BYTE *)(v9 + 401) )
    v9 = *(_DWORD *)(v9 + 160);
  v10 = *(_DWORD *)(v9 + 364);
  v11 = *(_DWORD *)(v9 + 368);
  if ( v11 == v10 )
  {
    v21 = -10000000.0;
    v19 = 10000000.0;
    v22 = -10000000.0;
    v20 = 10000000.0;
  }
  else
  {
    v12 = -10000000.0;
    v13 = 10000000.0;
    v14 = 10000000.0;
    v15 = -1431655765 * ((v11 - v10) >> 3);
    v16 = -10000000.0;
    v17 = (float *)(v10 + 4);
    v18 = 0;
    do
    {
      v19 = *v17;
      ++v18;
      v20 = *(v17 - 1);
      v17 += 6;
      v21 = v19;
      v22 = v20;
      if ( v12 > v19 )
        v21 = v12;
      v12 = v21;
      if ( v16 > v20 )
        v22 = v16;
      v16 = v22;
      if ( v13 < v19 )
        v19 = v13;
      v13 = v19;
      if ( v14 < v20 )
        v20 = v14;
      v14 = v20;
    }
    while ( v18 < v15 );
  }
  if ( (float)(v20 + v3) >= 0.011 )
  {
    if ( (float)(v22 + v3) <= 0.989 )
      goto LABEL_28;
    v3 = 0.989 - v22;
  }
  else
  {
    v3 = 0.011 - v20;
  }
  *(float *)v4 = v3;
LABEL_28:
  if ( (float)(v19 + v7) >= 0.011 )
  {
    if ( (float)(v21 + v7) <= 0.739 )
      goto LABEL_33;
    v23 = 0.739 - v21;
  }
  else
  {
    v23 = 0.011 - v19;
  }
  *v5 = v23;
LABEL_33:
  if ( (float)(v21 - v19) > 0.728 )
  {
    v24 = 0.728 / (float)(v21 - v19);
    *(float *)(a1 + 18288) = v24;
    *v5 = 0.011 - (float)(v19 * v24);
  }
LABEL_35:
  if ( a3 == 1 || (v25 = 0, a3 == 2) && dword_3D9330 == 1 )
  {
    v25 = 1;
    if ( *(_BYTE *)(a1 + 18320) )
    {
      if ( *(_BYTE *)(a1 + 18321) || *(float *)(a1 + 54312) <= 0.5 )
      {
        v26 = v3 + -0.5;
        v27 = (float)*(int *)(a1 + 2736) / (float)((float)*(int *)(a1 + 2740) / *(float *)(a1 + 2684));
        if ( v27 < 1.0 )
          v27 = 1.0;
        *(float *)v4 = (float)(v26 * v27) + 0.5;
      }
    }
  }
  result = &dword_3D9328;
  dword_3D9330 = v25;
  return result;
}
