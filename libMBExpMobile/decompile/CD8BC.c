/*
 * func-name: _ZN9Item_kind26has_meta_mesh_for_modifierEi
 * func-address: 0xcd8bc
 * export-type: decompile
 * callers: 0xd31ec
 * callees: none
 */

bool __fastcall Item_kind::has_meta_mesh_for_modifier(Item_kind *this, int a2)
{
  int v2; // r12
  unsigned int v3; // r2
  int v4; // r3
  _DWORD *v5; // r0
  int v6; // r1
  int i; // r4
  unsigned int v8; // r5
  int v9; // r5

  v2 = *((_DWORD *)this + 129);
  v3 = 1u >> (32 - a2);
  if ( a2 - 32 >= 0 )
    v3 = 1 << (a2 - 32);
  v4 = -1;
  if ( v2 >= 1 )
  {
    v5 = (_DWORD *)((char *)this + 728);
    v6 = 1 << a2;
    v4 = -1;
    for ( i = 0; i < v2; ++i )
    {
      v8 = v5[1];
      if ( !(v8 >> 28) )
      {
        v9 = v8 & v3;
        if ( v4 == -1 )
          v4 = i;
        if ( *v5 & v6 | v9 )
          v4 = i;
      }
      v5 += 38;
    }
  }
  return v4 >= 0;
}
