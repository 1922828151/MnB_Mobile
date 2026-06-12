/*
 * func-name: _ZN14rglWidget_base8set_meshE19rglWidget_mesh_kindP7rglMesh
 * func-address: 0x1340c8
 * export-type: decompile
 * callers: none
 * callees: 0x1e03a8
 */

int __fastcall rglWidget_base::set_mesh(int a1, int a2, int a3)
{
  rglMesh::rescale_mesh_2d(a3, a1 + 436, a1 + 428);
  return (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 152))(a1, a2, a3);
}
