/*
 * func-name: _ZN15Tableau_manager21tableau_add_game_meshEiRK15rglMatrix_frameRK7rglVec3RKfRKj
 * func-address: 0x1ab668
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x51040, 0xdd3c4, 0x11e954, 0x1afeb4, 0x1b01bc, 0x1b0280, 0x200d6c
 */

_QWORD *__fastcall Tableau_manager::tableau_add_game_mesh(
        int a1,
        int a2,
        __int64 *a3,
        float *a4,
        float *a5,
        unsigned int *a6)
{
  rglEntity *v9; // r5
  int mesh_via_copy; // r0
  rglMesh *v11; // r6
  float v12; // s4
  float v13; // s4
  unsigned int v14; // r0
  float v15; // s4
  float v16; // s8
  float v17; // s16
  float v18; // s22
  float v19; // s18
  float v20; // s20
  int v21; // r7
  unsigned int v22; // r3
  unsigned int v23; // r2
  unsigned int v24; // r1
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r2
  int v28; // r1
  int v29; // r3
  float v30; // s0
  __int64 v31; // d16
  __int64 v32; // d17
  __int64 v33; // d18
  __int64 v34; // d19
  __int64 v35; // d20
  __int64 v36; // d21
  __int64 v37; // d23
  _QWORD *result; // r0

  v9 = (rglEntity *)rglScene::add_entity(
                      *(rglScene **)(((*(_DWORD *)(a1 + 16) - *(_DWORD *)(a1 + 12)) & 0xFFFFFFFC)
                                   + *(_DWORD *)(a1 + 12)
                                   - 4),
                      9);
  mesh_via_copy = Game_mesh_manager::get_mesh_via_copy((Game_mesh_manager *)&game_mesh_manager, a2);
  v11 = (rglMesh *)mesh_via_copy;
  if ( *a4 < 0.99999
    || *a4 >= 1.0
    || (v12 = a4[1], v12 < 0.99999)
    || v12 >= 1.0
    || (v13 = a4[2], v13 < 0.99999)
    || v13 >= 1.0 )
  {
    rglMesh::scale_vertices(mesh_via_copy, a4, 0, 1.0);
  }
  v14 = *a6;
  if ( *a6 != -1 )
  {
    v15 = (float)BYTE1(v14);
    v16 = (float)BYTE2(v14);
    v17 = (float)HIBYTE(v14) / 255.0;
    v18 = (float)(unsigned __int8)v14 / 255.0;
    v19 = v15 / 255.0;
    v20 = v16 / 255.0;
    if ( rgl_HLSL_mode )
    {
      v20 = powf(v16 / 255.0, 2.2);
      v19 = powf(v15 / 255.0, 2.2);
      v18 = powf(v18, 2.2);
    }
    v21 = -16777216;
    v22 = (unsigned int)(float)(v17 * 256.0);
    v23 = (unsigned int)(float)(v18 * 256.0);
    v24 = (unsigned int)(float)(v19 * 256.0);
    v25 = (unsigned int)(float)(v20 * 256.0);
    if ( v22 < 0xFF )
      v21 = v22 << 24;
    if ( v23 >= 0xFF )
      v23 = 255;
    v26 = 65280;
    v27 = v23 | v21;
    if ( v24 < 0xFF )
      v26 = v24 << 8;
    v28 = v27 | v26;
    v29 = 16711680;
    if ( v25 < 0xFF )
      v29 = v25 << 16;
    rglMesh::set_vertex_color(v11, v28 | v29);
  }
  v30 = *a5;
  if ( *a5 < 0.99 )
  {
    if ( v30 >= 0.0 )
    {
      if ( v30 >= 1.0 )
        v30 = 1.0;
    }
    else
    {
      v30 = 0.0;
    }
    rglMesh::set_vertex_color_alpha(v11, v30);
  }
  rglEntity::add_mesh(v9, v11);
  v31 = *a3;
  v32 = a3[1];
  v33 = a3[4];
  v34 = a3[5];
  v35 = a3[2];
  v36 = a3[3];
  v37 = a3[7];
  *((_QWORD *)v9 + 17) = a3[6];
  *((_QWORD *)v9 + 18) = v37;
  *((_QWORD *)v9 + 15) = v33;
  *((_QWORD *)v9 + 16) = v34;
  *((_QWORD *)v9 + 13) = v35;
  *((_QWORD *)v9 + 14) = v36;
  result = (_QWORD *)((char *)v9 + 88);
  *((_QWORD *)v9 + 11) = v31;
  *((_QWORD *)v9 + 12) = v32;
  return result;
}
