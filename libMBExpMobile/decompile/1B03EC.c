/*
 * func-name: _ZN7rglMesh15rotate_verticesERK7rglMat3
 * func-address: 0x1b03ec
 * export-type: decompile
 * callers: 0x1afeb4, 0x1cfc24, 0x2db46c, 0x303cc8
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0x10d82c
 */

float __fastcall rglMesh::rotate_vertices(rglMesh *this, const rglMat3 *a2)
{
  int v4; // r3
  unsigned int v5; // r0
  int v6; // r1
  int v7; // r3
  float v8; // s6
  float v9; // s3
  float v10; // s2
  float v11; // s4
  float v12; // s0
  float v13; // s6
  float *v14; // r3
  float v15; // s3
  float v16; // s2
  float v17; // s0
  float v18; // s6
  int v19; // r3
  unsigned int v20; // r0
  int v21; // r1
  float *v22; // r3
  float v23; // s6
  float v24; // s3
  float v25; // s4
  float v26; // s0
  float v27; // s6
  int v28; // r3
  int v29; // r12
  int v30; // r6
  int v31; // r0
  unsigned int v32; // r1
  float *v33; // r3
  float v34; // s6
  float v35; // s2
  float v36; // s4
  float v37; // s0
  float v38; // s6
  int v39; // r0
  int v40; // r6
  int v41; // r0
  unsigned int v42; // r1
  float *v43; // r3
  float v44; // s6
  float v45; // s2
  float v46; // s4
  float v47; // s0
  float v48; // s6
  int v49; // r7

  if ( !*((_BYTE *)this + 401) )
  {
    std::vector<rglCorner>::operator=((char **)this + 85, (char **)(*((_DWORD *)this + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)this + 88, (__int64 **)(*((_DWORD *)this + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)this + 364, (__int64 **)(*((_DWORD *)this + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)this + 94, (char **)(*((_DWORD *)this + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)this + 432, *((_DWORD *)this + 40) + 432);
    *((_BYTE *)this + 401) = 1;
  }
  v4 = *((_DWORD *)this + 91);
  if ( *((_DWORD *)this + 92) != v4 )
  {
    v5 = 0;
    v6 = 12;
    do
    {
      v7 = v4 + v6;
      ++v5;
      v8 = *(float *)(v7 - 12);
      v9 = *(float *)(v7 - 8);
      v10 = *(float *)(v7 - 4);
      v11 = (float)((float)(*(float *)a2 * v8) + (float)(*((float *)a2 + 4) * v9)) + (float)(*((float *)a2 + 8) * v10);
      v12 = (float)((float)(v8 * *((float *)a2 + 2)) + (float)(v9 * *((float *)a2 + 6)))
          + (float)(v10 * *((float *)a2 + 10));
      v13 = (float)((float)(v8 * *((float *)a2 + 1)) + (float)(v9 * *((float *)a2 + 5)))
          + (float)(v10 * *((float *)a2 + 9));
      *(float *)(v7 - 12) = v11;
      *(float *)(v7 - 8) = v13;
      *(float *)(v7 - 4) = v12;
      v14 = (float *)(*((_DWORD *)this + 91) + v6);
      v6 += 24;
      v15 = v14[1];
      v16 = v14[2];
      v17 = (float)((float)(*v14 * *((float *)a2 + 2)) + (float)(v15 * *((float *)a2 + 6)))
          + (float)(v16 * *((float *)a2 + 10));
      v18 = (float)((float)(*v14 * *((float *)a2 + 1)) + (float)(v15 * *((float *)a2 + 5)))
          + (float)(v16 * *((float *)a2 + 9));
      *v14 = (float)((float)(*(float *)a2 * *v14) + (float)(*((float *)a2 + 4) * v15))
           + (float)(*((float *)a2 + 8) * v16);
      v14[1] = v18;
      v14[2] = v17;
      v4 = *((_DWORD *)this + 91);
    }
    while ( v5 < -1431655765 * ((*((_DWORD *)this + 92) - v4) >> 3) );
  }
  v19 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v19 )
  {
    v20 = 0;
    v21 = 44;
    do
    {
      v22 = (float *)(v19 + v21);
      v21 += 72;
      v23 = *(v22 - 2);
      ++v20;
      v24 = *(v22 - 1);
      v25 = (float)((float)(*(float *)a2 * v23) + (float)(*((float *)a2 + 4) * v24))
          + (float)(*((float *)a2 + 8) * *v22);
      v26 = (float)((float)(v23 * *((float *)a2 + 2)) + (float)(v24 * *((float *)a2 + 6)))
          + (float)(*v22 * *((float *)a2 + 10));
      v27 = (float)((float)(v23 * *((float *)a2 + 1)) + (float)(v24 * *((float *)a2 + 5)))
          + (float)(*v22 * *((float *)a2 + 9));
      *(v22 - 2) = v25;
      *(v22 - 1) = v27;
      *v22 = v26;
      v19 = *((_DWORD *)this + 85);
    }
    while ( v20 < 954437177 * ((*((_DWORD *)this + 86) - v19) >> 3) );
  }
  if ( *((int *)this + 110) >= 1 )
  {
    v28 = *((_DWORD *)this + 108);
    v29 = 0;
    do
    {
      v30 = *(_DWORD *)(v28 + 24 * v29);
      v31 = 4;
      v32 = 0;
      if ( *(_DWORD *)(v28 + 24 * v29 + 4) != v30 )
      {
        do
        {
          v33 = (float *)(v30 + v31);
          v31 += 12;
          v34 = *(v33 - 1);
          ++v32;
          v35 = v33[1];
          v36 = (float)((float)(*(float *)a2 * v34) + (float)(*((float *)a2 + 4) * *v33))
              + (float)(*((float *)a2 + 8) * v35);
          v37 = (float)((float)(v34 * *((float *)a2 + 2)) + (float)(*v33 * *((float *)a2 + 6)))
              + (float)(v35 * *((float *)a2 + 10));
          v38 = (float)((float)(v34 * *((float *)a2 + 1)) + (float)(*v33 * *((float *)a2 + 5)))
              + (float)(v35 * *((float *)a2 + 9));
          *(v33 - 1) = v36;
          *v33 = v38;
          v33[1] = v37;
          v28 = *((_DWORD *)this + 108);
          v30 = *(_DWORD *)(v28 + 24 * v29);
        }
        while ( v32 < -1431655765 * ((*(_DWORD *)(v28 + 24 * v29 + 4) - v30) >> 2) );
      }
      v39 = v28 + 24 * v29;
      v40 = *(_DWORD *)(v39 + 12);
      if ( *(_DWORD *)(v39 + 16) != v40 )
      {
        v41 = 4;
        v42 = 0;
        do
        {
          v43 = (float *)(v40 + v41);
          v41 += 12;
          v44 = *(v43 - 1);
          ++v42;
          v45 = v43[1];
          v46 = (float)((float)(*(float *)a2 * v44) + (float)(*((float *)a2 + 4) * *v43))
              + (float)(*((float *)a2 + 8) * v45);
          v47 = (float)((float)(v44 * *((float *)a2 + 2)) + (float)(*v43 * *((float *)a2 + 6)))
              + (float)(v45 * *((float *)a2 + 10));
          v48 = (float)((float)(v44 * *((float *)a2 + 1)) + (float)(*v43 * *((float *)a2 + 5)))
              + (float)(v45 * *((float *)a2 + 9));
          *(v43 - 1) = v46;
          *v43 = v48;
          v43[1] = v47;
          v28 = *((_DWORD *)this + 108);
          v49 = v28 + 24 * v29;
          v40 = *(_DWORD *)(v49 + 12);
        }
        while ( v42 < -1431655765 * ((*(_DWORD *)(v49 + 16) - v40) >> 2) );
      }
      ++v29;
    }
    while ( v29 < *((_DWORD *)this + 110) );
  }
  *((_BYTE *)this + 528) = 1;
  return rglMesh::recompute_bounding_box(this);
}
