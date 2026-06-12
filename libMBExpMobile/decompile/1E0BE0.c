/*
 * func-name: _ZN7rglMesh13add_rectangleERK7rglVec3RK7rglVec2S5_S5_RKm
 * func-address: 0x1e0be0
 * export-type: decompile
 * callers: 0x1e0560, 0x21a9a0, 0x2ca348, 0x2e6790, 0x307b2c, 0x308d3c, 0x317bfc, 0x318a24, 0x318d44, 0x318fdc, 0x325d90
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4
 */

int __fastcall rglMesh::add_rectangle(int a1, int a2, float *a3, int a4, float *a5, _DWORD *a6)
{
  __int16 v10; // r8
  __int16 v11; // r10
  float v12; // s2
  __int16 v13; // r0
  float v14; // s2
  int v15; // r5
  float v16; // s2
  __int16 v17; // r0
  float v18; // s2
  float v19; // s6
  float v20; // s0
  __int16 v21; // r10
  __int16 v22; // r8
  __int16 v23; // r9
  int *v24; // r6
  int v25; // r0
  int v26; // r2
  unsigned int v27; // r7
  int v28; // r0
  int v29; // r3
  unsigned int v30; // r5
  int result; // r0
  __int16 v32; // [sp+Ch] [bp-ACh]
  __int16 v33; // [sp+10h] [bp-A8h]
  __int16 v34; // [sp+14h] [bp-A4h]
  int v35; // [sp+18h] [bp-A0h] BYREF
  int v36; // [sp+1Ch] [bp-9Ch] BYREF
  float v37[3]; // [sp+20h] [bp-98h] BYREF
  int v38; // [sp+2Ch] [bp-8Ch] BYREF
  _DWORD v39[3]; // [sp+30h] [bp-88h] BYREF
  int v40; // [sp+3Ch] [bp-7Ch] BYREF
  _DWORD v41[2]; // [sp+40h] [bp-78h] BYREF
  __int64 v42; // [sp+48h] [bp-70h] BYREF
  int v43; // [sp+50h] [bp-68h]
  __int64 v44; // [sp+58h] [bp-60h] BYREF
  int v45; // [sp+60h] [bp-58h]
  __int64 v46; // [sp+68h] [bp-50h] BYREF
  int v47; // [sp+70h] [bp-48h]
  __int64 v48; // [sp+78h] [bp-40h] BYREF
  int v49; // [sp+80h] [bp-38h]
  __int64 v50; // [sp+88h] [bp-30h] BYREF
  int v51; // [sp+90h] [bp-28h]

  v50 = *(_QWORD *)a2;
  v51 = *(_DWORD *)(a2 + 8);
  v10 = rglMesh::add_vertex(a1, &v50);
  *(float *)&v48 = *(float *)a2 + *a3;
  HIDWORD(v48) = *(_DWORD *)(a2 + 4);
  v49 = *(_DWORD *)(a2 + 8);
  v11 = rglMesh::add_vertex(a1, &v48);
  v12 = *(float *)(a2 + 4) + a3[1];
  *(float *)&v46 = *(float *)a2 + *a3;
  *((float *)&v46 + 1) = v12;
  v47 = *(_DWORD *)(a2 + 8);
  v13 = rglMesh::add_vertex(a1, &v46);
  v14 = *(float *)(a2 + 4) + a3[1];
  v33 = v13;
  LODWORD(v44) = *(_DWORD *)a2;
  *((float *)&v44 + 1) = v14;
  v45 = *(_DWORD *)(a2 + 8);
  v15 = 0;
  v32 = rglMesh::add_vertex(a1, &v44);
  v42 = 0;
  v43 = 1065353216;
  v16 = *(float *)(a4 + 4) - a5[1];
  v41[0] = *(_DWORD *)a4;
  v40 = 0;
  *(float *)&v41[1] = v16;
  v17 = rglMesh::add_face_corner(a1, v10, v41, a6, &v42, &v40);
  v18 = a5[1];
  v19 = *(float *)(a4 + 4);
  v20 = *(float *)a4 + *a5;
  v34 = v17;
  v38 = 0;
  *(float *)v39 = v20;
  *(float *)&v39[1] = v19 - v18;
  v21 = rglMesh::add_face_corner(a1, v11, v39, a6, &v42, &v38);
  v37[0] = *(float *)a4 + *a5;
  v37[1] = *(float *)(a4 + 4);
  v36 = 0;
  v22 = rglMesh::add_face_corner(a1, v33, v37, a6, &v42, &v36);
  v35 = 0;
  v23 = rglMesh::add_face_corner(a1, v32, (_DWORD *)a4, a6, &v42, &v35);
  v24 = (int *)(a1 + 388);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v25 = *(_DWORD *)(a1 + 388);
  v26 = *(_DWORD *)(a1 + 392) - v25;
  v27 = -1431655765 * (v26 >> 1);
  if ( v27 + 1 < v27 )
    v15 = 1;
  if ( v26 == -6 )
  {
    if ( v15 )
      *(_DWORD *)(a1 + 392) = v25 + 6 * (v27 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v25 = *v24;
  }
  *(_WORD *)(v25 + 6 * v27) = v34;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v27 + 2) = v21;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v27 + 4) = v22;
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v28 = *(_DWORD *)(a1 + 388);
  v29 = *(_DWORD *)(a1 + 392) - v28;
  v30 = -1431655765 * (v29 >> 1);
  if ( v29 == -6 )
  {
    if ( v30 + 1 < v30 )
      *(_DWORD *)(a1 + 392) = v28 + 6 * (v30 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v28 = *v24;
  }
  *(_WORD *)(v28 + 6 * v30) = v34;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v30 + 2) = v22;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v30 + 4) = v23;
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  *(_BYTE *)(a1 + 560) = 1;
  return result;
}
