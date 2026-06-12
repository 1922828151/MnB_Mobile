/*
 * func-name: _ZN15rglCombo_button14set_child_meshE19rglWidget_mesh_kindP7rglMesh
 * func-address: 0x1b9aac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCombo_button::set_child_mesh(int a1, int a2, int a3)
{
  int result; // r0

  result = a1 + 4 * a2;
  *(_DWORD *)(result + 744) = a3;
  return result;
}
