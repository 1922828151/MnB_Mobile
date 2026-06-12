/*
 * func-name: _ZN7rglMeshD0Ev
 * func-address: 0x1ddb30
 * export-type: decompile
 * callers: none
 * callees: 0x1ddb48, 0x352e0c
 */

void __fastcall rglMesh::~rglMesh(rglMesh *this)
{
  rglMesh::~rglMesh(this);
  operator delete(this);
}
