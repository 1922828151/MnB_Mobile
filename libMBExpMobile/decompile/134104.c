/*
 * func-name: _ZN14rglWidget_base8set_meshE19rglWidget_mesh_kindP7rglMeshRK7rglVec2S5_
 * func-address: 0x134104
 * export-type: decompile
 * callers: none
 * callees: 0x1e03a8
 */

int __fastcall rglWidget_base::set_mesh(int a1, int a2, int a3, int a4, int a5)
{
  rglMesh::rescale_mesh_2d(a3, a4, a5);
  return (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 152))(a1, a2, a3);
}
