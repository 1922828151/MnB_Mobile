/*
 * func-name: _ZN7rglMesh13generate_gridERK11rglInt_vec2RK7rglVec2PFfRKiS7_E
 * func-address: 0x1e1c5c
 * export-type: decompile
 * callers: none
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x10d82c, 0x352e0c
 */

float __fastcall rglMesh::generate_grid(rglMesh *this, int *a2, float *a3, int (__fastcall *a4)(int *, int *))
{
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r8
  int v12; // r0
  int v13; // r5
  int v14; // r9
  void *v15; // r0
  int v16; // r0
  int v17; // r10
  int v18; // r1
  float v19; // s16
  int v20; // r11
  float v21; // s22
  float v22; // s24
  int v23; // r0
  __int16 v24; // r0
  int *v26; // r6
  int v27; // r0
  int v28; // r2
  int v29; // r1
  int v30; // r2
  int v31; // r5
  __int16 v32; // r9
  __int16 v33; // r10
  __int16 v34; // r8
  __int16 v35; // r11
  int v36; // r0
  int v37; // r2
  unsigned int v38; // r7
  int v39; // r0
  int v40; // r2
  unsigned int v41; // r7
  int v42; // r0
  int v43; // r2
  unsigned int v44; // r7
  int v45; // r0
  int v46; // r2
  unsigned int v47; // r7
  __int16 v49; // [sp+8h] [bp-90h]
  int v50; // [sp+Ch] [bp-8Ch]
  int v52; // [sp+14h] [bp-84h] BYREF
  __int64 v53; // [sp+18h] [bp-80h] BYREF
  int v54; // [sp+20h] [bp-78h]
  int v55; // [sp+24h] [bp-74h] BYREF
  _DWORD v56[2]; // [sp+28h] [bp-70h] BYREF
  int v57; // [sp+30h] [bp-68h] BYREF
  int v58; // [sp+34h] [bp-64h] BYREF
  unsigned __int64 v59; // [sp+38h] [bp-60h] BYREF
  int v60; // [sp+40h] [bp-58h]

  *((_BYTE *)this + 401) = 1;
  *((_BYTE *)this + 400) = 1;
  v7 = *((_DWORD *)this + 88);
  if ( *((_DWORD *)this + 89) != v7 )
    *((_DWORD *)this + 89) = v7;
  v8 = *((_DWORD *)this + 91);
  if ( *((_DWORD *)this + 92) != v8 )
    *((_DWORD *)this + 92) = v8;
  v9 = *((_DWORD *)this + 97);
  if ( *((_DWORD *)this + 98) != v9 )
    *((_DWORD *)this + 98) = v9;
  v10 = *((_DWORD *)this + 85);
  if ( *((_DWORD *)this + 86) != v10 )
    *((_DWORD *)this + 86) = v10;
  v11 = *((_DWORD *)this + 94);
  v12 = *((_DWORD *)this + 95);
  if ( v12 != v11 )
  {
    v13 = -v11;
    v14 = -v12;
    do
    {
      v15 = *(void **)(4 - v13);
      if ( v15 )
        operator delete(v15);
      v13 -= 16;
    }
    while ( v14 != v13 );
    *((_DWORD *)this + 95) = v11;
  }
  v16 = a2[1];
  if ( v16 >= 0 )
  {
    v17 = 0;
    v18 = *a2;
    v19 = *a3 * 0.5;
    do
    {
      if ( v18 >= 0 )
      {
        v20 = -1;
        do
        {
          ++v20;
          v21 = (float)v17 * a3[1];
          v22 = (float)v20 * *a3;
          if ( v17 % 2 == 1 )
            v22 = v19 + v22;
          v57 = (int)(float)(v21 * 10.0);
          v58 = (int)(float)(v22 * 10.0);
          v23 = a4(&v58, &v57);
          v59 = __PAIR64__(LODWORD(v21), LODWORD(v22));
          v60 = v23;
          v24 = rglMesh::add_vertex((int)this, (__int64 *)&v59);
          v55 = -1;
          v53 = 0;
          v54 = 1065353216;
          *(float *)v56 = v22;
          *(float *)&v56[1] = v21;
          v52 = 0;
          rglMesh::add_face_corner((int)this, v24, v56, &v55, &v53, &v52);
          v18 = *a2;
        }
        while ( v20 < *a2 );
        v16 = a2[1];
      }
    }
    while ( v17++ < v16 );
  }
  v26 = (int *)((char *)this + 388);
  *((_DWORD *)this + 98) = *((_DWORD *)this + 97);
  v27 = *a2;
  if ( *a2 >= 1 )
  {
    v28 = 0;
    v29 = a2[1];
    do
    {
      v49 = v28;
      v50 = v28 + 1;
      v30 = 0;
      if ( v29 >= 1 )
      {
        do
        {
          v31 = v30 + 1;
          v32 = v50 + (v27 + 1) * (v30 + 1);
          v33 = v50 + (v27 + 1) * v30;
          v34 = v49 + (v27 + 1) * (v30 + 1);
          v35 = v49 + (v27 + 1) * v30;
          if ( v30 % 2 == 1 )
          {
            if ( !*((_BYTE *)this + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
              *((_BYTE *)this + 400) = 1;
            }
            v36 = *((_DWORD *)this + 97);
            v37 = *((_DWORD *)this + 98) - v36;
            v38 = -1431655765 * (v37 >> 1);
            if ( v37 == -6 )
            {
              if ( v38 + 1 < v38 )
                *((_DWORD *)this + 98) = v36 + 6 * (v38 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)this + 388, 1u);
              v36 = *v26;
            }
            *(_WORD *)(v36 + 6 * v38) = v35;
            *(_WORD *)(*((_DWORD *)this + 97) + 6 * v38 + 2) = v33;
            *(_WORD *)(*((_DWORD *)this + 97) + 6 * v38 + 4) = v32;
            if ( !*((_BYTE *)this + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
              *((_BYTE *)this + 400) = 1;
            }
            v42 = *((_DWORD *)this + 97);
            v43 = *((_DWORD *)this + 98) - v42;
            v44 = -1431655765 * (v43 >> 1);
            if ( v43 == -6 )
            {
              if ( v44 + 1 < v44 )
                *((_DWORD *)this + 98) = v42 + 6 * (v44 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)this + 388, 1u);
              v42 = *v26;
            }
            *(_WORD *)(v42 + 6 * v44) = v35;
            *(_WORD *)(*v26 + 6 * v44 + 2) = v32;
            *(_WORD *)(*v26 + 6 * v44 + 4) = v34;
          }
          else
          {
            if ( !*((_BYTE *)this + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
              *((_BYTE *)this + 400) = 1;
            }
            v39 = *((_DWORD *)this + 97);
            v40 = *((_DWORD *)this + 98) - v39;
            v41 = -1431655765 * (v40 >> 1);
            if ( v40 == -6 )
            {
              if ( v41 + 1 < v41 )
                *((_DWORD *)this + 98) = v39 + 6 * (v41 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)this + 388, 1u);
              v39 = *v26;
            }
            *(_WORD *)(v39 + 6 * v41) = v35;
            *(_WORD *)(*((_DWORD *)this + 97) + 6 * v41 + 2) = v33;
            *(_WORD *)(*((_DWORD *)this + 97) + 6 * v41 + 4) = v34;
            if ( !*((_BYTE *)this + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)this + 388, (char **)(*((_DWORD *)this + 40) + 388));
              *((_BYTE *)this + 400) = 1;
            }
            v45 = *((_DWORD *)this + 97);
            v46 = *((_DWORD *)this + 98) - v45;
            v47 = -1431655765 * (v46 >> 1);
            if ( v46 == -6 )
            {
              if ( v47 + 1 < v47 )
                *((_DWORD *)this + 98) = v45 + 6 * (v47 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)this + 388, 1u);
              v45 = *v26;
            }
            *(_WORD *)(v45 + 6 * v47) = v34;
            *(_WORD *)(*v26 + 6 * v47 + 2) = v33;
            *(_WORD *)(*v26 + 6 * v47 + 4) = v32;
          }
          v30 = v31;
          v27 = *a2;
          v29 = a2[1];
        }
        while ( v31 < v29 );
      }
      v28 = v50;
    }
    while ( v50 < v27 );
  }
  *((_BYTE *)this + 528) = 1;
  *((_BYTE *)this + 560) = 1;
  return rglMesh::recompute_bounding_box(this);
}
