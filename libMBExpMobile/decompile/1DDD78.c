/*
 * func-name: _ZN7rglMesh13set_base_meshEPS_
 * func-address: 0x1ddd78
 * export-type: decompile
 * callers: 0xad160, 0xe93c4, 0x1afe30
 * callees: none
 */

int __fastcall rglMesh::set_base_mesh(int this, rglMesh *a2)
{
  *(_DWORD *)(this + 160) = a2;
  return this;
}
