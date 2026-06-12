/*
 * func-name: _ZN13Face_instance12apply_deformEP7rglMeshiPf
 * func-address: 0x103968
 * export-type: decompile
 * callers: 0x102f90
 * callees: 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

unsigned int __fastcall Face_instance::apply_deform(Face_instance *this, rglMesh *a2, int a3, float *a4)
{
  unsigned int result; // r0
  int v8; // r1
  int v9; // r2
  int v10; // r7
  unsigned int v11; // lr
  int v12; // r3
  float *v13; // r4
  float *v14; // r1
  float v15; // s2
  float v16; // s4
  float v17; // s6
  int v18; // r1
  int v19; // r7
  float *v20; // r0
  float v21; // s8
  float v22; // s10
  float v23; // s12
  float v24; // s14
  float *v25; // r7

  result = *((unsigned __int8 *)a2 + 401);
  if ( !*((_BYTE *)a2 + 401) )
  {
    std::vector<rglCorner>::operator=((char **)a2 + 85, (char **)(*((_DWORD *)a2 + 40) + 340));
    std::vector<rglCorner_skin_data>::operator=((__int64 **)a2 + 88, (__int64 **)(*((_DWORD *)a2 + 40) + 352));
    std::vector<rglMesh_vertex>::operator=((int)a2 + 364, (__int64 **)(*((_DWORD *)a2 + 40) + 364));
    std::vector<rglVertex_group>::operator=((int *)a2 + 94, (char **)(*((_DWORD *)a2 + 40) + 376));
    rglIpo<rglVertex_key>::operator=((int)a2 + 432, *((_DWORD *)a2 + 40) + 432);
    result = 1;
    *((_BYTE *)a2 + 401) = 1;
  }
  v8 = *((_DWORD *)a2 + 91);
  v9 = *((_DWORD *)a2 + 92);
  if ( v9 != v8 )
  {
    v10 = *((_DWORD *)this + 79);
    v11 = 0;
    do
    {
      if ( v10 >= 1 )
      {
        v12 = 0;
        v13 = a4;
        v14 = (float *)(v8 + 24 * v11);
        v15 = *v14;
        v16 = v14[1];
        v17 = v14[2];
        v18 = 304;
        do
        {
          v19 = *((_DWORD *)this + 80);
          v20 = (float *)(*(_DWORD *)(v19 + v18) + 12 * v11);
          v21 = *v20;
          v22 = v20[1];
          v23 = v20[2];
          if ( (float)((float)((float)(v21 * v21) + (float)(v22 * v22)) + (float)(v23 * v23)) > 1.0e-10 )
          {
            v24 = *(float *)(v19 + v18 - 12)
                + (float)(*v13 * (float)(*(float *)(v19 + v18 - 8) - *(float *)(v19 + v18 - 12)));
            v17 = v17 + (float)(v23 * v24);
            v16 = v16 + (float)(v22 * v24);
            v15 = v15 + (float)(v21 * v24);
          }
          v18 += 308;
          ++v13;
          ++v12;
          v25 = (float *)(*((_DWORD *)a2 + 91) + 24 * v11);
          *v25 = v15;
          v25[1] = v16;
          v25[2] = v17;
          v25[3] = v15;
          v25[4] = v16;
          v25[5] = v17;
          v10 = *((_DWORD *)this + 79);
        }
        while ( v12 < v10 );
        v8 = *((_DWORD *)a2 + 91);
        v9 = *((_DWORD *)a2 + 92);
      }
      ++v11;
      result = -1431655765 * ((v9 - v8) >> 3);
    }
    while ( v11 < result );
  }
  return result;
}
