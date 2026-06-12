/*
 * func-name: _ZN7rglMesh8add_rectERK7rglVec3S2_RK7rglVec2S5_RKm
 * func-address: 0x136700
 * export-type: decompile
 * callers: 0x136554, 0x19b3fc, 0x19b9c4, 0x1ab4a8, 0x21c4a8, 0x27ec00, 0x2816d0, 0x290b2c, 0x29c8b0, 0x2bf210, 0x2f74d4, 0x3011f4
 * callees: 0xac458, 0xacb9c, 0xf16b8, 0xf17c4
 */

int __fastcall rglMesh::add_rect(int a1, int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int16 v10; // r9
  __int16 v11; // r11
  int v12; // r8
  __int16 v13; // r9
  __int16 v14; // r11
  __int16 v15; // r10
  int *v16; // r7
  int v17; // r0
  int v18; // r2
  unsigned int v19; // r5
  int v20; // r0
  int v21; // r3
  unsigned int v22; // r6
  int result; // r0
  __int16 v24; // [sp+8h] [bp-A0h]
  __int16 v25; // [sp+Ch] [bp-9Ch]
  __int16 v26; // [sp+10h] [bp-98h]
  int v27; // [sp+14h] [bp-94h] BYREF
  _DWORD v28[2]; // [sp+18h] [bp-90h] BYREF
  int v29; // [sp+20h] [bp-88h] BYREF
  int v30; // [sp+24h] [bp-84h] BYREF
  _DWORD v31[3]; // [sp+28h] [bp-80h] BYREF
  int v32; // [sp+34h] [bp-74h] BYREF
  __int64 v33; // [sp+38h] [bp-70h] BYREF
  int v34; // [sp+40h] [bp-68h]
  __int64 v35; // [sp+48h] [bp-60h] BYREF
  int v36; // [sp+50h] [bp-58h]
  __int64 v37; // [sp+58h] [bp-50h] BYREF
  int v38; // [sp+60h] [bp-48h]
  __int64 v39; // [sp+68h] [bp-40h] BYREF
  int v40; // [sp+70h] [bp-38h]
  __int64 v41; // [sp+78h] [bp-30h] BYREF
  int v42; // [sp+80h] [bp-28h]

  v41 = *(_QWORD *)a2;
  v42 = *(_DWORD *)(a2 + 8);
  v10 = rglMesh::add_vertex(a1, &v41);
  LODWORD(v39) = *a3;
  HIDWORD(v39) = *(_DWORD *)(a2 + 4);
  v40 = *(_DWORD *)(a2 + 8);
  v24 = rglMesh::add_vertex(a1, &v39);
  v37 = *(_QWORD *)a3;
  v38 = *(_DWORD *)(a2 + 8);
  v11 = rglMesh::add_vertex(a1, &v37);
  LODWORD(v35) = *(_DWORD *)a2;
  HIDWORD(v35) = a3[1];
  v36 = *(_DWORD *)(a2 + 8);
  v12 = 0;
  v25 = rglMesh::add_vertex(a1, &v35);
  v33 = 0;
  v34 = 1065353216;
  v32 = 0;
  v26 = rglMesh::add_face_corner(a1, v10, a4, a6, &v33, &v32);
  v31[0] = *a5;
  v31[1] = a4[1];
  v30 = 0;
  v13 = rglMesh::add_face_corner(a1, v24, v31, a6, &v33, &v30);
  v29 = 0;
  v14 = rglMesh::add_face_corner(a1, v11, a5, a6, &v33, &v29);
  v28[0] = *a4;
  v28[1] = a5[1];
  v27 = 0;
  v15 = rglMesh::add_face_corner(a1, v25, v28, a6, &v33, &v27);
  v16 = (int *)(a1 + 388);
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v17 = *(_DWORD *)(a1 + 388);
  v18 = *(_DWORD *)(a1 + 392) - v17;
  v19 = -1431655765 * (v18 >> 1);
  if ( v19 + 1 < v19 )
    v12 = 1;
  if ( v18 == -6 )
  {
    if ( v12 )
      *(_DWORD *)(a1 + 392) = v17 + 6 * (v19 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v17 = *v16;
  }
  *(_WORD *)(v17 + 6 * v19) = v26;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v19 + 2) = v13;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v19 + 4) = v14;
  if ( !*(_BYTE *)(a1 + 400) )
  {
    std::vector<rglMesh_face>::operator=(a1 + 388, (char **)(*(_DWORD *)(a1 + 160) + 388));
    *(_BYTE *)(a1 + 400) = 1;
  }
  v20 = *(_DWORD *)(a1 + 388);
  v21 = *(_DWORD *)(a1 + 392) - v20;
  v22 = -1431655765 * (v21 >> 1);
  if ( v21 == -6 )
  {
    if ( v22 + 1 < v22 )
      *(_DWORD *)(a1 + 392) = v20 + 6 * (v22 + 1);
  }
  else
  {
    std::vector<rglMesh_face>::_M_default_append(a1 + 388, 1u);
    v20 = *v16;
  }
  *(_WORD *)(v20 + 6 * v22) = v26;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v22 + 2) = v14;
  *(_WORD *)(*(_DWORD *)(a1 + 388) + 6 * v22 + 4) = v15;
  result = 1;
  *(_BYTE *)(a1 + 528) = 1;
  *(_BYTE *)(a1 + 560) = 1;
  return result;
}
