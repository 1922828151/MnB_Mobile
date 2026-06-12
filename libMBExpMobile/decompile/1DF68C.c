/*
 * func-name: _ZN7rglMesh8add_lineERK7rglVec3S2_RKmRKf
 * func-address: 0x1df68c
 * export-type: decompile
 * callers: 0x1e1a60, 0x21a9a0, 0x21c4a8
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4, 0x3518fc, 0x351a4c
 */

int __fastcall rglMesh::add_line(int a1, int a2, float *a3, _DWORD *a4, float *a5)
{
  float v8; // s16
  float v9; // s18
  float v10; // s0
  float v11; // s2
  __int16 v12; // r10
  __int16 v13; // r8
  float *v14; // r1
  float v15; // s2
  __int16 v16; // r0
  float v17; // s2
  __int16 v18; // r7
  int v19; // r9
  __int16 v20; // r10
  int *v21; // r6
  int v22; // r0
  int v23; // r2
  unsigned int v24; // r5
  int v25; // r1
  int v26; // r5
  __int16 v27; // r9
  int v28; // r0
  int v29; // r2
  unsigned int v30; // r7
  int result; // r0
  __int16 v32; // [sp+Ch] [bp-114h]
  __int16 v33; // [sp+10h] [bp-110h]
  __int16 v34; // [sp+10h] [bp-110h]
  int v36; // [sp+18h] [bp-108h] BYREF
  int v37; // [sp+1Ch] [bp-104h] BYREF
  float v38[3]; // [sp+20h] [bp-100h] BYREF
  int v39; // [sp+2Ch] [bp-F4h] BYREF
  float v40[3]; // [sp+30h] [bp-F0h] BYREF
  int v41; // [sp+3Ch] [bp-E4h] BYREF
  _DWORD v42[2]; // [sp+40h] [bp-E0h] BYREF
  __int64 v43; // [sp+48h] [bp-D8h] BYREF
  int v44; // [sp+50h] [bp-D0h]
  float v45[4]; // [sp+58h] [bp-C8h] BYREF
  __int64 v46; // [sp+68h] [bp-B8h] BYREF
  int v47; // [sp+70h] [bp-B0h]
  __int64 v48; // [sp+78h] [bp-A8h] BYREF
  int v49; // [sp+80h] [bp-A0h]
  float v50[4]; // [sp+88h] [bp-98h] BYREF
  __int64 v51; // [sp+98h] [bp-88h] BYREF
  int v52; // [sp+A0h] [bp-80h]
  __int64 v53; // [sp+A8h] [bp-78h] BYREF
  int v54; // [sp+B0h] [bp-70h]
  _DWORD v55[4]; // [sp+B8h] [bp-68h] BYREF
  __int64 v56; // [sp+C8h] [bp-58h] BYREF
  int v57; // [sp+D0h] [bp-50h]
  __int64 v58; // [sp+D8h] [bp-48h] BYREF
  int v59; // [sp+E0h] [bp-40h]

  if ( (byte_3D9F88 & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_3D9F88) )
  {
    *(_QWORD *)&dword_3D9F98 = 0x3EE666663F47AE14LL;
    _cxa_guard_release((__guard *)&byte_3D9F88);
  }
  if ( (byte_3D9F8C & 1) == 0 && _cxa_guard_acquire((__guard *)&byte_3D9F8C) )
  {
    dbl_3D9FA0 = 0.0;
    _cxa_guard_release((__guard *)&byte_3D9F8C);
  }
  v8 = *a3 - *(float *)a2;
  v9 = fabsf(a3[1] - *(float *)(a2 + 4));
  v33 = rglMesh::add_vertex(a1, (__int64 *)a2);
  if ( v9 <= v8 )
  {
    v48 = *(_QWORD *)a3;
    v49 = *(_DWORD *)(a2 + 8);
    v12 = rglMesh::add_vertex(a1, &v48);
    v15 = a3[1] + *a5;
    *(float *)&v46 = *a3;
    *((float *)&v46 + 1) = v15;
    v47 = *(_DWORD *)(a2 + 8);
    v16 = rglMesh::add_vertex(a1, &v46);
    v14 = v45;
    v13 = v16;
    v17 = *(float *)(a2 + 4) + *a5;
    v45[0] = *(float *)a2;
    v45[1] = v17;
    v45[2] = *(float *)(a2 + 8);
  }
  else
  {
    v10 = *(float *)(a2 + 4);
    v11 = a3[1];
    if ( (float)(v11 - v10) <= 0.0 )
    {
      *(float *)&v53 = *a3;
      *((float *)&v53 + 1) = v11;
      v54 = *(_DWORD *)(a2 + 8);
      v12 = rglMesh::add_vertex(a1, &v53);
      *(float *)&v51 = *a3 + *a5;
      *((float *)&v51 + 1) = a3[1];
      v52 = *(_DWORD *)(a2 + 8);
      v13 = rglMesh::add_vertex(a1, &v51);
      v14 = v50;
      v50[0] = *(float *)a2 + *a5;
      v50[1] = *(float *)(a2 + 4);
      v50[2] = *(float *)(a2 + 8);
    }
    else
    {
      *(float *)&v58 = *(float *)a2 + *a5;
      *((float *)&v58 + 1) = v10;
      v59 = *(_DWORD *)(a2 + 8);
      v12 = rglMesh::add_vertex(a1, &v58);
      *(float *)&v56 = *a3 + *a5;
      *((float *)&v56 + 1) = a3[1];
      v57 = *(_DWORD *)(a2 + 8);
      v13 = rglMesh::add_vertex(a1, &v56);
      *(float *)v55 = *a3;
      v14 = (float *)v55;
      *(float *)&v55[1] = a3[1];
      v55[2] = *(_DWORD *)(a2 + 8);
    }
  }
  v18 = rglMesh::add_vertex(a1, (__int64 *)v14);
  v19 = 0;
  v43 = 0;
  v44 = 1065353216;
  v42[0] = dword_3D9F98;
  v41 = 0;
  *(float *)&v42[1] = *(float *)&dword_3D9F9C - *((float *)&dbl_3D9FA0 + 1);
  v34 = rglMesh::add_face_corner(a1, v33, v42, a4, &v43, &v41);
  v39 = 0;
  v40[0] = *(float *)&dword_3D9F98 + *(float *)&dbl_3D9FA0;
  v40[1] = *(float *)&dword_3D9F9C - *((float *)&dbl_3D9FA0 + 1);
  v20 = rglMesh::add_face_corner(a1, v12, v40, a4, &v43, &v39);
  v37 = 0;
  v38[0] = *(float *)&dword_3D9F98 + *(float *)&dbl_3D9FA0;
  LODWORD(v38[1]) = dword_3D9F9C;
  v32 = rglMesh::add_face_corner(a1, v13, v38, a4, &v43, &v37);
  v21 = (int *)(a1 + 388);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v22 = *(_DWORD *)(a1 + 388);
  v23 = *(_DWORD *)(a1 + 392) - v22;
  v24 = -1431655765 * (v23 >> 1);
  if ( v24 + 1 < v24 )
    v19 = 1;
  if ( v23 == -6 )
  {
    if ( v19 )
      *(_DWORD *)(a1 + 392) = v22 + 6 * (v24 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v22 = *v21;
  }
  v25 = 3 * v24;
  v26 = 0;
  *(_WORD *)(v22 + 2 * v25) = v34;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 2 * v25 + 2) = v20;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 2 * v25 + 4) = v32;
  v36 = 0;
  v27 = rglMesh::add_face_corner(a1, v18, &dword_3D9F98, a4, &v43, &v36);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v28 = *(_DWORD *)(a1 + 388);
  v29 = *(_DWORD *)(a1 + 392) - v28;
  v30 = -1431655765 * (v29 >> 1);
  if ( v30 + 1 < v30 )
    v26 = 1;
  if ( v29 == -6 )
  {
    if ( v26 )
      *(_DWORD *)(a1 + 392) = v28 + 6 * (v30 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v28 = *v21;
  }
  *(_WORD *)(v28 + 6 * v30) = v34;
  *(_WORD *)(*v21 + 6 * v30 + 2) = v32;
  result = *v21 + 6 * v30;
  *(_WORD *)(result + 4) = v27;
  return result;
}
