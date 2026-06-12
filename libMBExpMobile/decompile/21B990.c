/*
 * func-name: _ZN17rglWindow_manager30set_context_menu_mesh_positionERK7rglVec2
 * func-address: 0x21b990
 * export-type: decompile
 * callers: 0x21b450, 0x32f6fc
 * callees: none
 */

int __fastcall rglWindow_manager::set_context_menu_mesh_position(int result, float *a2)
{
  float v2; // r2
  float v3; // r1
  int v4; // s4
  float v5; // s2
  int *v6; // r12
  float v7; // s0
  int v8; // r1
  int v9; // r1
  int v10; // r3
  int v11; // r1
  float v12; // s1
  float v13; // s12
  float v14; // s14
  unsigned int v15; // r2
  float v16; // s3
  float *v17; // r3
  unsigned int v18; // r1
  float v19; // s6
  float v20; // s8
  float v21; // s4
  float v22; // s10
  float v23; // s2
  float v24; // s0

  v2 = *a2;
  v3 = a2[1];
  *(float *)&v4 = 0.95;
  v5 = v2;
  *(float *)(result + 18296) = v2;
  v6 = (int *)(result + 18296);
  v7 = v3;
  *(float *)(result + 18300) = v3;
  if ( v2 <= 0.95 )
  {
    *(float *)&v4 = 0.05;
    if ( v2 >= 0.05 )
      goto LABEL_6;
    v8 = 1028443341;
  }
  else
  {
    v8 = 1064514355;
  }
  v5 = *(float *)&v4;
  *v6 = v8;
LABEL_6:
  v9 = *(_DWORD *)(result + 2808);
  if ( !v9 )
    return result;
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
  if ( (float)(v20 + v5) < 0.011 )
  {
    v23 = 0.011 - v20;
LABEL_27:
    *(float *)v6 = v23;
    goto LABEL_28;
  }
  if ( (float)(v22 + v5) > 0.989 )
  {
    v23 = 0.989 - v22;
    goto LABEL_27;
  }
LABEL_28:
  result += 18300;
  if ( (float)(v19 + v7) >= 0.061 )
  {
    if ( (float)(v21 + v7) <= 0.739 )
      return result;
    v24 = 0.739 - v21;
  }
  else
  {
    v24 = 0.061 - v19;
  }
  *(float *)result = v24;
  return result;
}
