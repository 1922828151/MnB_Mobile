/*
 * func-name: _ZN7rglMesh29add_rectangle_with_inverse_uvERK7rglVec3RK7rglVec2S5_S5_RKm
 * func-address: 0x1e1724
 * export-type: decompile
 * callers: 0x1e10a4
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4
 */

int __fastcall rglMesh::add_rectangle_with_inverse_uv(int a1, int a2, float *a3, int a4, float *a5, _DWORD *a6)
{
  __int16 v10; // r8
  __int16 v11; // r10
  float v12; // s2
  __int16 v13; // r11
  float v14; // s2
  int v15; // r6
  float v16; // s2
  __int16 v17; // r10
  float v18; // s2
  float v19; // s6
  float v20; // s0
  __int16 v21; // r11
  __int16 v22; // r9
  int *v23; // r7
  int v24; // r0
  int v25; // r2
  unsigned int v26; // r5
  int v27; // r0
  int v28; // r3
  unsigned int v29; // r5
  int result; // r0
  __int16 v31; // [sp+Ch] [bp-ACh]
  __int16 v32; // [sp+10h] [bp-A8h]
  int v33; // [sp+14h] [bp-A4h] BYREF
  float v34[3]; // [sp+18h] [bp-A0h] BYREF
  int v35; // [sp+24h] [bp-94h] BYREF
  _DWORD v36[3]; // [sp+28h] [bp-90h] BYREF
  int v37; // [sp+34h] [bp-84h] BYREF
  _DWORD v38[3]; // [sp+38h] [bp-80h] BYREF
  int v39; // [sp+44h] [bp-74h] BYREF
  __int64 v40; // [sp+48h] [bp-70h] BYREF
  int v41; // [sp+50h] [bp-68h]
  __int64 v42; // [sp+58h] [bp-60h] BYREF
  int v43; // [sp+60h] [bp-58h]
  __int64 v44; // [sp+68h] [bp-50h] BYREF
  int v45; // [sp+70h] [bp-48h]
  __int64 v46; // [sp+78h] [bp-40h] BYREF
  int v47; // [sp+80h] [bp-38h]
  __int64 v48; // [sp+88h] [bp-30h] BYREF
  int v49; // [sp+90h] [bp-28h]

  v48 = *(_QWORD *)a2;
  v49 = *(_DWORD *)(a2 + 8);
  v10 = rglMesh::add_vertex(a1, &v48);
  *(float *)&v46 = *(float *)a2 + *a3;
  HIDWORD(v46) = *(_DWORD *)(a2 + 4);
  v47 = *(_DWORD *)(a2 + 8);
  v11 = rglMesh::add_vertex(a1, &v46);
  v12 = *(float *)(a2 + 4) + a3[1];
  *(float *)&v44 = *(float *)a2 + *a3;
  *((float *)&v44 + 1) = v12;
  v45 = *(_DWORD *)(a2 + 8);
  v13 = rglMesh::add_vertex(a1, &v44);
  v14 = *(float *)(a2 + 4) + a3[1];
  LODWORD(v42) = *(_DWORD *)a2;
  *((float *)&v42 + 1) = v14;
  v43 = *(_DWORD *)(a2 + 8);
  v15 = 0;
  v31 = rglMesh::add_vertex(a1, &v42);
  v40 = 0;
  v41 = 1065353216;
  v39 = 0;
  v32 = rglMesh::add_face_corner(a1, v10, (_DWORD *)a4, a6, &v40, &v39);
  v16 = *(float *)(a4 + 4) - a5[1];
  v38[0] = *(_DWORD *)a4;
  v37 = 0;
  *(float *)&v38[1] = v16;
  v17 = rglMesh::add_face_corner(a1, v11, v38, a6, &v40, &v37);
  v18 = a5[1];
  v19 = *(float *)(a4 + 4);
  v20 = *(float *)a4 + *a5;
  v35 = 0;
  *(float *)v36 = v20;
  *(float *)&v36[1] = v19 - v18;
  v21 = rglMesh::add_face_corner(a1, v13, v36, a6, &v40, &v35);
  v34[0] = *(float *)a4 + *a5;
  v34[1] = *(float *)(a4 + 4);
  v33 = 0;
  v22 = rglMesh::add_face_corner(a1, v31, v34, a6, &v40, &v33);
  v23 = (int *)(a1 + 388);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v24 = *(_DWORD *)(a1 + 388);
  v25 = *(_DWORD *)(a1 + 392) - v24;
  v26 = -1431655765 * (v25 >> 1);
  if ( v26 + 1 < v26 )
    v15 = 1;
  if ( v25 == -6 )
  {
    if ( v15 )
      *(_DWORD *)(a1 + 392) = v24 + 6 * (v26 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v24 = *v23;
  }
  *(_WORD *)(v24 + 6 * v26) = v32;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v26 + 2) = v17;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v26 + 4) = v21;
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v27 = *(_DWORD *)(a1 + 388);
  v28 = *(_DWORD *)(a1 + 392) - v27;
  v29 = -1431655765 * (v28 >> 1);
  if ( v28 == -6 )
  {
    if ( v29 + 1 < v29 )
      *(_DWORD *)(a1 + 392) = v27 + 6 * (v29 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v27 = *v23;
  }
  *(_WORD *)(v27 + 6 * v29) = v32;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v29 + 2) = v21;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v29 + 4) = v22;
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  *(_BYTE *)(a1 + 560) = 1;
  return result;
}
