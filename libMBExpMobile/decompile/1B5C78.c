/*
 * func-name: _ZN10rglListbox14set_child_meshE19rglWidget_mesh_kindP7rglMesh
 * func-address: 0x1b5c78
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglListbox::set_child_mesh(int result, int a2, int a3)
{
  *(_DWORD *)(result + 4 * a2 + 896) = a3;
  *(_BYTE *)(result + 964) = 0;
  return result;
}
