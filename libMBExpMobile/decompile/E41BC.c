/*
 * func-name: _ZN17Terrain_generator22finalize_build_terrainERP7rglMeshRKbb
 * func-address: 0xe41bc
 * export-type: decompile
 * callers: 0xd6e20, 0x295acc
 * callees: 0x10e55c, 0x112730, 0x112864, 0x113568, 0x114440
 */

int __fastcall Terrain_generator::finalize_build_terrain(
        Terrain_generator *this,
        rglMesh **a2,
        const bool *a3,
        _BOOL4 a4)
{
  int *v5; // r8
  int *v8; // r9
  int *v9; // r6
  int v10; // r7
  int v11; // r6
  int v12; // r6
  unsigned int v13; // r1
  int v14; // r1
  unsigned int v15; // r2
  int result; // r0

  v5 = (int *)((char *)&unk_F92C74 + (_DWORD)this);
  Terrain_generator::add_flora_bodies(this, (char *)&unk_F92C74 + (_DWORD)this);
  v8 = (int *)((char *)&unk_F92454 + (_DWORD)this);
  Terrain_generator::add_flora_bodies(this, (char *)&unk_F92454 + (_DWORD)this);
  v9 = (int *)((char *)&unk_F92044 + (_DWORD)this);
  Terrain_generator::add_flora_bodies(this, (char *)&unk_F92044 + (_DWORD)this);
  v10 = 0;
  *a2 = 0;
  Terrain_generator::build_final_meshes(this, a2, a4);
  Terrain_generator::build_flora_meshes_for_set(this, (char *)&unk_F92044 + (_DWORD)this);
  Terrain_generator::build_flora_meshes_for_set(this, (char *)&unk_F92454 + (_DWORD)this);
  Terrain_generator::build_flora_meshes_for_set(this, v5);
  Terrain_generator::setup_grass_entities(this);
  if ( !rgl_HLSL_mode || !dword_451188 )
  {
    if ( *v9 >= 1 )
    {
      do
        Terrain_generator::shade_placed_flora(this, (char *)&unk_F92044 + (_DWORD)this, v10++, a4);
      while ( v10 < *v9 );
    }
    if ( *v8 >= 1 )
    {
      v11 = 0;
      do
        Terrain_generator::shade_placed_flora(this, (char *)&unk_F92454 + (_DWORD)this, v11++, a4);
      while ( v11 < *v8 );
    }
    if ( *v5 >= 1 )
    {
      v12 = 0;
      do
        Terrain_generator::shade_placed_flora(this, v5, v12++, a4);
      while ( v12 < *v5 );
    }
  }
  v13 = (unsigned int)*((float *)this + 636);
  if ( v13 > dword_3D9178 - 1 )
    v13 = dword_3D9178 - 1;
  v14 = v13 | *((_DWORD *)this + 3) & ~(dword_3D9178 - 1);
  *((_DWORD *)this + 3) = v14;
  v15 = (unsigned int)*((float *)this + 637);
  if ( v15 > dword_3D9178 - 1 )
    v15 = dword_3D9178 - 1;
  result = v14 & ~((dword_3D9178 - 1) << 10) | (v15 << 10);
  *((_DWORD *)this + 3) = result;
  return result;
}
