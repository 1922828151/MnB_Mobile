/*
 * func-name: _ZN7Mission15setup_site_meshEiPP7rglMeshRi
 * func-address: 0xde4e0
 * export-type: decompile
 * callers: 0xd6e20
 * callees: 0xad160, 0xdd3c4, 0x1f7cb4, 0x200d6c, 0x20dff4, 0x20e270, 0x2131cc, 0x352e0c
 */

void __fastcall Mission::setup_site_mesh(rglScene **this, int a2, rglMesh **a3, int *a4)
{
  rglString *v7; // r8
  rglEntity *v8; // r6
  int v9; // r5
  rglMesh **v10; // r7
  int v11; // r0
  const char *v12; // r0
  rglMesh *copy; // r0
  void (__fastcall *v14)(rglEntity *, int *, int); // r3
  int v15; // [sp+4h] [bp-34h] BYREF
  rglMesh **v16; // [sp+8h] [bp-30h] BYREF
  int v17; // [sp+Ch] [bp-2Ch]
  int v18; // [sp+10h] [bp-28h]

  v7 = (rglString *)(*(_DWORD *)(cur_game + 82216) + 17576 * a2 + 324);
  if ( rglString::operator==(v7, "none") == 1 )
  {
    *a4 = 0;
  }
  else
  {
    v8 = (rglEntity *)rglScene::add_entity(*this, 9);
    rglResource_manager::get_meshes_with_base_name((rglResource_manager *)&v16, (const rglString *)&rgl_rm);
    v9 = 0;
    v10 = v16;
    v16 = 0;
    v11 = v17;
    v17 = 0;
    v18 = 0;
    if ( !((v11 - (int)v10) >> 2) )
    {
      v12 = (const char *)rglString::char_p(v7);
      rgl_error("Error unable to find interior mesh %s", v12);
    }
    *a4 = (v11 - (int)v10) >> 2;
    if ( v11 - (int)v10 >= 1 )
    {
      do
      {
        copy = (rglMesh *)rglMesh::create_copy(v10[v9]);
        a3[v9] = copy;
        rglEntity::add_mesh(v8, copy);
        ++v9;
      }
      while ( v9 < *a4 );
    }
    v14 = *(void (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)v8 + 28);
    v15 = 1203982336;
    v14(v8, &v15, 1);
    if ( v10 )
      operator delete(v10);
  }
}
