/*
 * func-name: _ZN19rglResource_manager23get_reference_meta_meshERK9rglString
 * func-address: 0x1f7488
 * export-type: decompile
 * callers: 0xe6180, 0xeafb4, 0x267758
 * callees: 0x50dac, 0x1f75d4, 0x20e0d8, 0x20e318, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglResource_manager::get_reference_meta_mesh(rglResource_manager *this, const rglString *a2)
{
  int i; // r6
  int v6; // r10
  int meta_mesh_copy; // r8
  char *v8; // r0
  int v9; // r1
  _BYTE *v10; // r9
  char *v11; // r7
  signed int v12; // r5
  int v13; // r0
  unsigned int v14; // r6
  char *v15; // r10

  for ( i = *((_DWORD *)this + 6); i != *((_DWORD *)this + 7); i += 4 )
  {
    if ( rglString::same_as((rglString *)(*(_DWORD *)i + 188), a2) )
      return *(_DWORD *)i;
  }
  v6 = 1;
  meta_mesh_copy = rglResource_manager::create_meta_mesh_copy(this, a2, 1);
  rglString::operator=(meta_mesh_copy + 188, a2);
  v8 = (char *)*((_DWORD *)this + 7);
  if ( v8 == *((char **)this + 8) )
  {
    v10 = (_BYTE *)*((_DWORD *)this + 6);
    v11 = 0;
    v12 = v8 - v10;
    v13 = 1;
    if ( v12 >> 2 )
      v13 = v12 >> 2;
    v14 = v13 + (v12 >> 2);
    if ( !(v14 >> 30) )
      v6 = v14 >> 30;
    if ( (v14 < v12 >> 2) | v6 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v14);
    }
    v15 = &v11[4 * (v12 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = meta_mesh_copy;
    if ( v12 >> 2 )
      memmove(v11, v10, v12);
    if ( v10 )
      operator delete(v10);
    *((_DWORD *)this + 6) = v11;
    *((_DWORD *)this + 7) = v15 + 4;
    *((_DWORD *)this + 8) = &v11[4 * v14];
    return meta_mesh_copy;
  }
  else
  {
    v9 = 0;
    if ( v8 )
    {
      *(_DWORD *)v8 = meta_mesh_copy;
      v9 = *((_DWORD *)this + 7);
    }
    *((_DWORD *)this + 7) = v9 + 4;
    return meta_mesh_copy;
  }
}
