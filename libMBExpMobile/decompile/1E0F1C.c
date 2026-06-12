/*
 * func-name: _ZN7rglMesh12add_triangleERK11rglTrueVec3S2_S2_RK7rglVec2S5_S5_RKm
 * func-address: 0x1e0f1c
 * export-type: decompile
 * callers: 0x1e0560, 0x1e10a4
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4
 */

int __fastcall rglMesh::add_triangle(
        int a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int16 v11; // r5
  __int16 v12; // r0
  int v13; // r7
  __int16 v14; // r11
  __int16 v15; // r10
  __int16 v16; // r9
  int v17; // r0
  int v18; // r2
  unsigned int v19; // r6
  int result; // r0
  __int16 v21; // [sp+8h] [bp-40h]
  int v22; // [sp+Ch] [bp-3Ch] BYREF
  int v23; // [sp+10h] [bp-38h] BYREF
  int v24; // [sp+14h] [bp-34h] BYREF
  __int64 v25; // [sp+18h] [bp-30h] BYREF
  int v26; // [sp+20h] [bp-28h]

  v11 = rglMesh::add_vertex(a1, a2);
  LOWORD(a3) = rglMesh::add_vertex(a1, a3);
  v12 = rglMesh::add_vertex(a1, a4);
  v13 = 0;
  v14 = v12;
  v25 = 0;
  v26 = 1065353216;
  v24 = 0;
  v21 = rglMesh::add_face_corner(a1, v11, a5, a8, &v25, &v24);
  v23 = 0;
  v15 = rglMesh::add_face_corner(a1, (__int16)a3, a6, a8, &v25, &v23);
  v22 = 0;
  v16 = rglMesh::add_face_corner(a1, v14, a7, a8, &v25, &v22);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v17 = *(_DWORD *)(a1 + 388);
  v18 = *(_DWORD *)(a1 + 392) - v17;
  v19 = -1431655765 * (v18 >> 1);
  if ( v19 + 1 < v19 )
    v13 = 1;
  if ( v18 == -6 )
  {
    if ( v13 )
      *(_DWORD *)(a1 + 392) = v17 + 6 * (v19 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v17 = *(_DWORD *)(a1 + 388);
  }
  *(_WORD *)(v17 + 6 * v19) = v21;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v19 + 2) = v15;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v19 + 4) = v16;
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  *(_BYTE *)(a1 + 560) = 1;
  return result;
}
