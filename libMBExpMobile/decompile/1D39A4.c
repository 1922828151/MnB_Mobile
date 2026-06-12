/*
 * func-name: _ZN10rglAI_mesh16safe_remove_faceEP15rglAI_mesh_face
 * func-address: 0x1d39a4
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x1d3c98
 */

int __fastcall rglAI_mesh::safe_remove_face(int a1, int a2)
{
  unsigned int i; // r2
  _DWORD *v4; // r1
  int v5; // r0
  int v6; // r6
  _DWORD *v7; // r1
  int *v8; // r1
  int v9; // r12
  int v10; // t1
  int v11; // r0
  int v12; // r6
  int v13; // r0
  int v14; // r3
  int v15; // lr
  int j; // r2
  _DWORD *v17; // r3
  int v18; // r5
  unsigned int v19; // r8
  int v20; // r0
  int v21; // r3
  _DWORD *v22; // r3
  _DWORD *v23; // r0
  int v24; // r8
  int v25; // r7
  unsigned int v26; // r5
  int v27; // r6
  char *v28; // r2
  char **v29; // r6
  char *v30; // t1
  char *v31; // r1
  unsigned int v32; // r3
  int v33; // t1

  i = 0;
  v4 = (_DWORD *)cur_mission;
  v5 = *(_DWORD *)(cur_mission + 4);
  if ( v5 >= 1 )
  {
    for ( i = 0; (int)i < v5; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i < v5 )
  {
LABEL_6:
    v6 = *(_DWORD *)(v4[6] + ((i >> 2) & 0x3FFFFFFC));
    v7 = (_DWORD *)(24240 * (i & 0xF) + v6);
    if ( v7[5991] == a2 )
      v7[5991] = 0;
    if ( v7[329] == a2 )
      v7[329] = 0;
    if ( v7[330] == a2 )
      v7[330] = 0;
    v10 = v7[5507];
    v8 = v7 + 5507;
    v9 = v10;
    if ( v10 >= 1 )
    {
      v11 = v6 + 24240 * (i & 0xF);
      v12 = 0;
      v13 = v11 + 1540;
      do
      {
        v14 = *(_DWORD *)(v13 + 4 * v12);
        if ( v14 == a2 )
          *(_DWORD *)(v13 + 4 * v12) = 0;
        ++v12;
        if ( v14 == a2 )
          v9 = *v8;
      }
      while ( v12 < v9 );
    }
    v4 = (_DWORD *)cur_mission;
    while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_6;
    }
  }
  v15 = 8;
  if ( off_7B8FDC )
    v15 = 251;
  for ( j = 0; j < v15; ++j )
  {
    v17 = &v4[4 * j];
    v18 = 128;
    v19 = 0;
    v20 = v17[10405];
    if ( v17[10406] != v20 )
    {
      do
      {
        v21 = *(_DWORD *)(v20 + v18);
        ++v19;
        if ( v21 == a2 )
          *(_DWORD *)(v20 + v18) = 0;
        v18 += 4280;
        if ( v21 == a2 )
          v4 = (_DWORD *)cur_mission;
        v22 = &v4[4 * j];
        v20 = v22[10405];
      }
      while ( v19 < 473650599 * ((v22[10406] - v20) >> 3) );
    }
  }
  v23 = (_DWORD *)*v4;
  if ( *(int *)(*v4 + 8) > 0 )
  {
    v24 = 0;
    do
    {
      v25 = 0;
      if ( (int)v23[3] >= 1 )
      {
        do
        {
          v26 = 0;
          v27 = *(_DWORD *)(v23[10] + 4 * v24) + 36 * v25;
          v30 = *(char **)(v27 + 24);
          v29 = (char **)(v27 + 24);
          v28 = v30;
          v31 = *(v29 - 1);
          v32 = (v30 - v31) >> 2;
          while ( v26 < v32 )
          {
            v33 = *(_DWORD *)v31;
            v31 += 4;
            ++v26;
            if ( v33 == a2 )
            {
              if ( v28 != v31 )
              {
                memmove(v31 - 4, v31, v28 - v31);
                v28 = *v29;
              }
              *v29 = v28 - 4;
              v23 = *(_DWORD **)cur_mission;
              break;
            }
          }
          ++v25;
        }
        while ( v25 < v23[3] );
      }
      ++v24;
    }
    while ( v24 < v23[2] );
  }
  return rglList<rglAI_mesh_face>::remove_item(a1 + 68, a2);
}
