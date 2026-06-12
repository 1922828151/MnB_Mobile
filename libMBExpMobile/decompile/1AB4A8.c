/*
 * func-name: _ZN15Tableau_manager24tableau_add_tableau_meshEiiRK15rglMatrix_frameRK7rglVec3
 * func-address: 0x1ab4a8
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xacce0, 0xdd3c4, 0xe43b4, 0x11e954, 0x136700, 0x200d6c, 0x234670, 0x352b90
 */

_QWORD *__fastcall Tableau_manager::tableau_add_tableau_mesh(
        Tableau_manager *a1,
        int a2,
        int a3,
        __int64 *a4,
        float *a5)
{
  rglEntity *v7; // r5
  rglMesh *v8; // r6
  int v9; // r0
  int tableau_material; // r0
  float v11; // s0
  float v12; // s0
  __int64 v13; // d16
  __int64 v14; // d17
  __int64 v15; // d18
  __int64 v16; // d19
  __int64 v17; // d20
  __int64 v18; // d21
  __int64 v19; // d23
  _QWORD *result; // r0
  int v21; // [sp+Ch] [bp-54h] BYREF
  int v22; // [sp+10h] [bp-50h] BYREF
  int v23; // [sp+14h] [bp-4Ch] BYREF
  _DWORD v24[2]; // [sp+18h] [bp-48h] BYREF
  _DWORD v25[2]; // [sp+20h] [bp-40h] BYREF
  _DWORD v26[4]; // [sp+28h] [bp-38h] BYREF
  float v27[10]; // [sp+38h] [bp-28h] BYREF

  v22 = a2;
  v21 = a3;
  v7 = (rglEntity *)rglScene::add_entity(
                      *(rglScene **)(((*((_DWORD *)a1 + 4) - *((_DWORD *)a1 + 3)) & 0xFFFFFFFC) + *((_DWORD *)a1 + 3) - 4),
                      9);
  v8 = (rglMesh *)operator new(0x310u);
  rglMesh::rglMesh(v8);
  v9 = *(_DWORD *)a1 + 356 * v22;
  v27[0] = *(float *)(v9 + 168);
  v27[1] = *(float *)(v9 + 172);
  v27[2] = 0.0;
  v26[0] = *(_DWORD *)(v9 + 176);
  v26[1] = *(_DWORD *)(v9 + 180);
  v25[0] = 0;
  v24[0] = 1065353216;
  v24[1] = 1065353216;
  v26[2] = 0;
  v25[1] = 0;
  v23 = -1;
  rglMesh::add_rect((int)v8, (int)v27, v26, v25, v24, &v23);
  tableau_material = Tableau_manager::get_tableau_material(a1, &v22, &v21);
  rglMesh::set_material((int)v8, tableau_material);
  if ( *a5 < 0.99999
    || *a5 >= 1.0
    || (v11 = a5[1], v11 < 0.99999)
    || v11 >= 1.0
    || (v12 = a5[2], v12 < 0.99999)
    || v12 >= 1.0 )
  {
    rglMesh::scale_vertices((int)v8, a5, 0, 1.0);
  }
  rglEntity::add_mesh(v7, v8);
  v13 = *a4;
  v14 = a4[1];
  v15 = a4[4];
  v16 = a4[5];
  v17 = a4[2];
  v18 = a4[3];
  v19 = a4[7];
  *((_QWORD *)v7 + 17) = a4[6];
  *((_QWORD *)v7 + 18) = v19;
  *((_QWORD *)v7 + 15) = v15;
  *((_QWORD *)v7 + 16) = v16;
  *((_QWORD *)v7 + 13) = v17;
  *((_QWORD *)v7 + 14) = v18;
  result = (_QWORD *)((char *)v7 + 88);
  *((_QWORD *)v7 + 11) = v13;
  *((_QWORD *)v7 + 12) = v14;
  return result;
}
