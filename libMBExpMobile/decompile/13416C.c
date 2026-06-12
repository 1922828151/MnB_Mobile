/*
 * func-name: _ZN14rglWidget_base17set_mesh_repeat_xE19rglWidget_mesh_kindP7rglMeshRK7rglVec2S5_
 * func-address: 0x13416c
 * export-type: decompile
 * callers: none
 * callees: 0x1e0560
 */

int __fastcall rglWidget_base::set_mesh_repeat_x(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // [sp+8h] [bp-18h] BYREF
  _DWORD v10[5]; // [sp+Ch] [bp-14h] BYREF

  v10[0] = 0;
  v9 = 0;
  ((void (__fastcall *)(int, int, int, _DWORD *, int *))rglMesh::rescale_mesh_2d_repeat_x)(a3, a4, a5, v10, &v9);
  return (*(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 152))(a1, a2, a3);
}
