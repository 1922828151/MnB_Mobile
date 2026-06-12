/*
 * func-name: _ZN10rglAI_mesh17build_vertex_meshER7rglMesh
 * func-address: 0xf09f8
 * export-type: decompile
 * callers: 0xef838, 0xf105c
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x20e1a0, 0x352e0c
 */

int __fastcall rglAI_mesh::build_vertex_mesh(rglAI_mesh *this, rglMesh *a2)
{
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r8
  int v8; // r0
  int v9; // r6
  int v10; // r7
  void *v11; // r0
  int *v12; // r6
  float *v13; // r0
  int v14; // r5
  float v15; // s4
  float v16; // s0
  float v17; // s2
  float v18; // s10
  float v19; // s12
  float v20; // s8
  float v21; // s6
  float v22; // s14
  float v23; // s1
  float v24; // s4
  float v25; // s9
  float v26; // s11
  float v27; // s13
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  __int16 v32; // r8
  int v33; // r0
  int v34; // r2
  unsigned int v35; // r5
  int v36; // r0
  int v37; // r2
  unsigned int v38; // r5
  int v39; // r0
  int v40; // r2
  unsigned int v41; // r5
  int v42; // r0
  int v43; // r2
  unsigned int v44; // r5
  int result; // r0
  int *v46; // [sp+Ch] [bp-CCh]
  _DWORD *v48; // [sp+14h] [bp-C4h]
  __int16 v49; // [sp+18h] [bp-C0h]
  __int16 v50; // [sp+1Ch] [bp-BCh]
  __int16 v51; // [sp+20h] [bp-B8h]
  int v52; // [sp+24h] [bp-B4h] BYREF
  int v53; // [sp+28h] [bp-B0h] BYREF
  int v54; // [sp+2Ch] [bp-ACh]
  int v55; // [sp+30h] [bp-A8h]
  int v56; // [sp+34h] [bp-A4h] BYREF
  int v57; // [sp+38h] [bp-A0h] BYREF
  int v58; // [sp+3Ch] [bp-9Ch]
  float v59[3]; // [sp+40h] [bp-98h] BYREF
  float v60[3]; // [sp+4Ch] [bp-8Ch] BYREF
  float v61[3]; // [sp+58h] [bp-80h] BYREF
  float v62[29]; // [sp+64h] [bp-74h] BYREF

  v3 = *((_DWORD *)a2 + 88);
  if ( *((_DWORD *)a2 + 89) != v3 )
    *((_DWORD *)a2 + 89) = v3;
  v4 = *((_DWORD *)a2 + 91);
  if ( *((_DWORD *)a2 + 92) != v4 )
    *((_DWORD *)a2 + 92) = v4;
  v5 = *((_DWORD *)a2 + 97);
  if ( *((_DWORD *)a2 + 98) != v5 )
    *((_DWORD *)a2 + 98) = v5;
  v6 = *((_DWORD *)a2 + 85);
  if ( *((_DWORD *)a2 + 86) != v6 )
    *((_DWORD *)a2 + 86) = v6;
  v7 = *((_DWORD *)a2 + 94);
  v8 = *((_DWORD *)a2 + 95);
  if ( v8 != v7 )
  {
    v9 = -v7;
    v10 = -v8;
    do
    {
      v11 = *(void **)(4 - v9);
      if ( v11 )
        operator delete(v11);
      v9 -= 16;
    }
    while ( v10 != v9 );
    *((_DWORD *)a2 + 95) = v7;
  }
  rglString::operator=((int)a2 + 4, "AI_vertex_mesh");
  v12 = (int *)*((_DWORD *)this + 9);
  if ( v12 )
  {
    v46 = (int *)((char *)a2 + 388);
    do
    {
      if ( *((_DWORD *)this + 21) )
      {
        v14 = 2002081143;
        v15 = 1.0;
      }
      else
      {
        v13 = &flt_F0E88;
        v14 = -1426107051;
        if ( !*((_BYTE *)v12 + 16) )
        {
          v13 = &flt_F0E8C;
          v14 = -1438362147;
        }
        v15 = *v13;
      }
      v16 = v15 * 0.0154;
      v17 = v15 * 0.1786;
      v18 = v15 * -0.0602;
      v19 = v15 * 0.034;
      v20 = v15 * -0.148;
      v21 = v15 * 0.2;
      v22 = v15 * 0.2226;
      v23 = (float)(v15 * 0.0154) * 0.0;
      v48 = v12;
      v24 = v15 * -0.0666;
      v25 = *((float *)v12 + 1);
      v26 = *((float *)v12 + 2);
      v27 = *((float *)v12 + 3);
      v59[0] = v25 + (float)((float)(v21 * 0.0) + (float)(v19 + v23));
      v59[1] = v26 + (float)((float)(v21 * 0.0) + (float)(v16 + (float)(v19 * 0.0)));
      v59[2] = v27 + (float)(v21 + (float)((float)(v19 * 0.0) + v23));
      v60[0] = v25 + (float)((float)(v24 * 0.0) + (float)(v18 + (float)(v20 * 0.0)));
      v60[1] = v26 + (float)((float)(v24 * 0.0) + (float)(v20 + (float)(v18 * 0.0)));
      v60[2] = v27 + (float)(v24 + (float)((float)(v18 * 0.0) + (float)(v20 * 0.0)));
      v61[0] = v25 + (float)((float)(v24 * 0.0) + (float)(v18 + (float)(v17 * 0.0)));
      v61[1] = v26 + (float)((float)(v24 * 0.0) + (float)(v17 + (float)(v18 * 0.0)));
      v61[2] = v27 + (float)(v24 + (float)((float)(v18 * 0.0) + (float)(v17 * 0.0)));
      v62[0] = v25 + (float)((float)(v24 * 0.0) + (float)(v22 + v23));
      v62[1] = v26 + (float)((float)(v24 * 0.0) + (float)(v16 + (float)(v22 * 0.0)));
      v62[2] = v27 + (float)(v24 + (float)((float)(v22 * 0.0) + v23));
      v28 = rglMesh::add_vertex(a2, v59);
      v57 = 0;
      v58 = 0;
      v56 = v14;
      v53 = 0;
      v54 = 0;
      v55 = 1065353216;
      v52 = 0;
      v49 = rglMesh::add_face_corner(a2, v28, &v57, &v56, &v53, &v52);
      v29 = rglMesh::add_vertex(a2, v60);
      v57 = 0;
      v58 = 0;
      v56 = v14;
      v53 = 0;
      v54 = 0;
      v55 = 1065353216;
      v52 = 0;
      v51 = rglMesh::add_face_corner(a2, v29, &v57, &v56, &v53, &v52);
      v30 = rglMesh::add_vertex(a2, v61);
      v57 = 0;
      v58 = 0;
      v56 = v14;
      v53 = 0;
      v54 = 0;
      v55 = 1065353216;
      v52 = 0;
      v50 = rglMesh::add_face_corner(a2, v30, &v57, &v56, &v53, &v52);
      v31 = rglMesh::add_vertex(a2, v62);
      v57 = 0;
      v58 = 0;
      v56 = v14;
      v53 = 0;
      v54 = 0;
      v55 = 1065353216;
      v52 = 0;
      v32 = rglMesh::add_face_corner(a2, v31, &v57, &v56, &v53, &v52);
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v46, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v33 = *((_DWORD *)a2 + 97);
      v34 = *((_DWORD *)a2 + 98) - v33;
      v35 = -1431655765 * (v34 >> 1);
      if ( v34 == -6 )
      {
        if ( v35 + 1 < v35 )
          *((_DWORD *)a2 + 98) = v33 + 6 * (v35 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v46, 1u);
        v33 = *v46;
      }
      *(_WORD *)(v33 + 6 * v35) = v49;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v35 + 2) = v51;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v35 + 4) = v32;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v46, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v36 = *((_DWORD *)a2 + 97);
      v37 = *((_DWORD *)a2 + 98) - v36;
      v38 = -1431655765 * (v37 >> 1);
      if ( v37 == -6 )
      {
        if ( v38 + 1 < v38 )
          *((_DWORD *)a2 + 98) = v36 + 6 * (v38 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v46, 1u);
        v36 = *v46;
      }
      *(_WORD *)(v36 + 6 * v38) = v49;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v38 + 2) = v32;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v38 + 4) = v50;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v46, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v39 = *((_DWORD *)a2 + 97);
      v40 = *((_DWORD *)a2 + 98) - v39;
      v41 = -1431655765 * (v40 >> 1);
      if ( v40 == -6 )
      {
        if ( v41 + 1 < v41 )
          *((_DWORD *)a2 + 98) = v39 + 6 * (v41 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v46, 1u);
        v39 = *v46;
      }
      *(_WORD *)(v39 + 6 * v41) = v49;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v41 + 2) = v50;
      *(_WORD *)(*((_DWORD *)a2 + 97) + 6 * v41 + 4) = v51;
      if ( !*((_BYTE *)a2 + 400) )
      {
        std::vector<rglMesh_face>::operator=((int)v46, (char **)(*((_DWORD *)a2 + 40) + 388));
        *((_BYTE *)a2 + 400) = 1;
      }
      v42 = *((_DWORD *)a2 + 97);
      v43 = *((_DWORD *)a2 + 98) - v42;
      v44 = -1431655765 * (v43 >> 1);
      if ( v43 == -6 )
      {
        if ( v44 + 1 < v44 )
          *((_DWORD *)a2 + 98) = v42 + 6 * (v44 + 1);
      }
      else
      {
        std::vector<rglMesh_face>::_M_default_append((int)v46, 1u);
        v42 = *v46;
      }
      *(_WORD *)(v42 + 6 * v44) = v51;
      *(_WORD *)(*v46 + 6 * v44 + 2) = v50;
      *(_WORD *)(*v46 + 6 * v44 + 4) = v32;
      v12 = (int *)*v12;
    }
    while ( *v48 );
  }
  result = 1;
  *((_BYTE *)a2 + 560) = 1;
  *((_BYTE *)a2 + 528) = 1;
  return result;
}
