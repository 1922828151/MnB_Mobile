/*
 * func-name: _ZN13Face_instance25apply_deform_vmap_to_meshEP7rglMeshRK14Vertex_map_recRKiPf
 * func-address: 0x1050a4
 * export-type: decompile
 * callers: 0x104e4c
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall Face_instance::apply_deform_vmap_to_mesh(
        Face_instance *this,
        rglMesh *a2,
        const Vertex_map_rec *a3,
        int *a4,
        float *a5)
{
  int v9; // r3
  int v10; // r9
  int i; // r0
  int v12; // r1
  int result; // r0
  int v14; // r2
  int v15; // r12
  _DWORD *v16; // r11
  unsigned int v17; // r7
  float *v18; // r1
  int v19; // r6
  int v20; // r4
  int v21; // r3
  float *v22; // r5
  float v23; // s2
  float v24; // s4
  float v25; // s6
  float *v26; // r2
  float v27; // s8
  float v28; // s2
  float v29; // s6
  float v30; // s4
  float v31; // s2

  if ( !*((_BYTE *)a2 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)a2 + 85, (char **)(*((_DWORD *)a2 + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)a2 + 88, (__int64 **)(*((_DWORD *)a2 + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)a2 + 364, (__int64 **)(*((_DWORD *)a2 + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)a2 + 94, (char **)(*((_DWORD *)a2 + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)a2 + 432, *((_DWORD *)a2 + 40) + 432);
    *((_BYTE *)a2 + 401) = 1;
  }
  v9 = *((_DWORD *)a2 + 91);
  v10 = *((_DWORD *)a2 + 92);
  for ( i = **(_DWORD **)(*((_DWORD *)this + 78) + 52); !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
    ;
  v12 = -1431655765 * ((v10 - v9) >> 3);
  result = *a4;
  if ( *a4 < 0 || (v14 = -1431655765 * ((v10 - v9) >> 3), v12 != *((_DWORD *)a3 + result + 36)) )
  {
    result = 0;
    while ( v12 != *((_DWORD *)a3 + result + 36) )
    {
      if ( ++result >= 5 )
      {
        v14 = *((_DWORD *)a3 + 36);
        result = 0;
        goto LABEL_13;
      }
    }
    v14 = -1431655765 * ((v10 - v9) >> 3);
  }
LABEL_13:
  if ( v12 == v14 )
  {
    if ( v10 != v9 )
    {
      v15 = *((_DWORD *)this + 79);
      v16 = (_DWORD *)((char *)a3 + 4 * result + 164);
      v17 = 0;
      do
      {
        v18 = a5;
        v19 = 304;
        v20 = 0;
        if ( v15 >= 1 )
        {
          do
          {
            v21 = *((_DWORD *)this + 80);
            v22 = (float *)(*(_DWORD *)(v21 + v19) + 12 * *(_DWORD *)(*v16 + 4 * v17));
            v23 = *v22;
            v24 = v22[1];
            v25 = v22[2];
            if ( (float)((float)((float)(v23 * v23) + (float)(v24 * v24)) + (float)(v25 * v25)) > 1.0e-10 )
            {
              v26 = (float *)(*((_DWORD *)a2 + 91) + 24 * v17);
              v27 = *(float *)(v21 + v19 - 12)
                  + (float)(*v18 * (float)(*(float *)(v21 + v19 - 8) - *(float *)(v21 + v19 - 12)));
              v28 = v23 * v27;
              v29 = (float)(v25 * v27) + v26[2];
              v30 = (float)(v24 * v27) + v26[1];
              if ( *v26 < 0.0 )
                v28 = -v28;
              v31 = v28 + *v26;
              *v26 = v31;
              v26[1] = v30;
              v26[2] = v29;
              v26[3] = v31;
              v26[4] = v30;
              v26[5] = v29;
              v15 = *((_DWORD *)this + 79);
            }
            ++v20;
            v19 += 308;
            ++v18;
          }
          while ( v20 < v15 );
          v9 = *((_DWORD *)a2 + 91);
          v10 = *((_DWORD *)a2 + 92);
        }
        ++v17;
      }
      while ( v17 < -1431655765 * ((v10 - v9) >> 3) );
    }
    *((_BYTE *)a2 + 528) = 1;
  }
  return result;
}
