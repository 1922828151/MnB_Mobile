/*
 * func-name: _ZN9Item_kind26get_meta_mesh_for_modifierEi
 * func-address: 0xcd948
 * export-type: decompile
 * callers: 0x84bc8, 0xe0730, 0xe6180, 0xea630, 0xeafb4, 0x1cfc24, 0x303cc8
 * callees: 0x1f75d4
 */

int __fastcall Item_kind::get_meta_mesh_for_modifier(Item_kind *this, int a2)
{
  int v2; // lr
  int meta_mesh_copy; // r12
  unsigned int v4; // r4
  _DWORD *v5; // r3
  int v6; // r2
  int v7; // r1
  int i; // r5
  unsigned int v9; // r6
  int v10; // r6
  char *v11; // r4
  _DWORD *v12; // r4
  int v13; // t1

  v2 = *((_DWORD *)this + 129);
  meta_mesh_copy = 0;
  v4 = 1u >> (32 - a2);
  if ( a2 - 32 >= 0 )
    v4 = 1 << (a2 - 32);
  if ( v2 >= 1 )
  {
    v5 = (_DWORD *)((char *)this + 728);
    v6 = 1 << a2;
    v7 = -1;
    for ( i = 0; i < v2; ++i )
    {
      v9 = v5[1];
      if ( !(v9 >> 28) )
      {
        v10 = v9 & v4;
        if ( v7 == -1 )
          v7 = i;
        if ( *v5 & v6 | v10 )
          v7 = i;
      }
      v5 += 38;
    }
    meta_mesh_copy = 0;
    if ( v7 >= 0 )
    {
      v11 = (char *)this + 4 * v7;
      v13 = *((_DWORD *)v11 + 130);
      v12 = v11 + 520;
      meta_mesh_copy = v13;
      if ( !v13 )
      {
        meta_mesh_copy = rglResource_manager::create_meta_mesh_copy(
                           (rglResource_manager *)&rgl_rm,
                           (Item_kind *)((char *)this + 152 * v7 + 584),
                           1);
        *v12 = meta_mesh_copy;
      }
    }
  }
  return meta_mesh_copy;
}
