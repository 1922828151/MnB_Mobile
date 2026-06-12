/*
 * func-name: _ZN7rglMesh21create_reference_copyEv
 * func-address: 0x1afe30
 * export-type: decompile
 * callers: 0x1555e0, 0x1c8cfc
 * callees: 0xacce0, 0x1ddd78, 0x20e0d8, 0x352b90
 */

int __fastcall rglMesh::create_reference_copy(rglMesh *this)
{
  int v2; // r5
  rglMesh *v3; // r1
  int v4; // r0

  v2 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v2);
  v3 = (rglMesh *)*((_DWORD *)this + 40);
  if ( !v3 )
    v3 = this;
  rglMesh::set_base_mesh((rglMesh *)v2, v3);
  v4 = *((_DWORD *)this + 77);
  *(_DWORD *)(v2 + 308) = v4;
  if ( v4 )
    ++*(_DWORD *)(v4 + 364);
  *(_DWORD *)(v2 + 312) = *((_DWORD *)this + 78);
  *(_DWORD *)(v2 + 324) = *((_DWORD *)this + 81);
  *(_DWORD *)(v2 + 328) = *((_DWORD *)this + 82);
  *(_BYTE *)(v2 + 401) = 0;
  *(_BYTE *)(v2 + 400) = 0;
  rglString::operator=(v2 + 4, (char *)this + 4);
  *(_DWORD *)(v2 + 724) = *((_DWORD *)this + 181);
  return v2;
}
