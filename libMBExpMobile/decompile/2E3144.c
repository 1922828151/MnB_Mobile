/*
 * func-name: _ZN7rglMesh26move_vertices_along_normalERKf
 * func-address: 0x2e3144
 * export-type: decompile
 * callers: 0x2db46c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x10d82c
 */

float __fastcall rglMesh::move_vertices_along_normal(rglMesh *this, const float *a2)
{
  int v4; // r1
  unsigned int v5; // r0
  int v6; // r1
  float v7; // s6
  float v8; // s4
  float v9; // s0
  int v10; // r2
  float *v11; // r1
  float *v12; // r3
  float *v13; // r1
  float v14; // s6
  float v15; // s4
  float v16; // s2
  int v17; // r3
  float v18; // s0
  int v19; // r1
  int v20; // r5
  int v21; // r5
  int v22; // t1
  float *v23; // r6
  float v24; // s4
  float v25; // s0
  float *v26; // r5

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  v4 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v4 )
  {
    v5 = 0;
    do
    {
      v6 = v4 + 72 * v5;
      v7 = *(float *)(v6 + 36) * *a2;
      v8 = *a2 * *(float *)(v6 + 40);
      v9 = *a2 * *(float *)(v6 + 44);
      v10 = 3 * *(unsigned __int16 *)(v6 + 56);
      v11 = (float *)(*((_DWORD *)this + 91) + 24 * *(unsigned __int16 *)(v6 + 56));
      *v11 = v7 + *v11;
      v11[1] = v8 + v11[1];
      v11[2] = v9 + v11[2];
      v12 = (float *)(*((_DWORD *)this + 85) + 72 * v5);
      v13 = (float *)(*((_DWORD *)this + 91) + 8 * v10);
      v14 = v12[9] * *a2;
      v15 = *a2 * v12[10];
      v16 = v12[11];
      v17 = 12;
      v18 = *a2 * v16;
      v13[3] = v14 + v13[3];
      v13[4] = v15 + v13[4];
      v13[5] = v18 + v13[5];
      v19 = 0;
      if ( *((int *)this + 110) >= 1 )
      {
        do
        {
          v20 = *((_DWORD *)this + 108);
          ++v19;
          v22 = *(_DWORD *)(v20 + v17);
          v21 = v20 + v17;
          v17 += 24;
          v23 = (float *)(v22 + 12 * v5);
          v24 = *a2 * v23[1];
          v25 = *a2 * v23[2];
          v26 = (float *)(*(_DWORD *)(v21 - 12) + 4 * v10);
          *v26 = (float)(*v23 * *a2) + *v26;
          v26[1] = v24 + v26[1];
          v26[2] = v25 + v26[2];
        }
        while ( v19 < *((_DWORD *)this + 110) );
      }
      v4 = *((_DWORD *)this + 85);
      ++v5;
    }
    while ( v5 < 954437177 * ((*((_DWORD *)this + 86) - v4) >> 3) );
  }
  *((_BYTE *)this + 528) = 1;
  return rglMesh::recompute_bounding_box(this);
}
