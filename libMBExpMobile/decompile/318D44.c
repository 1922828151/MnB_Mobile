/*
 * func-name: _ZN17rglWindow_manager29build_context_menu_matte_meshEv
 * func-address: 0x318d44
 * export-type: decompile
 * callers: 0x318278
 * callees: 0x103af4, 0x1e0be0, 0x352e0c
 */

void __fastcall rglWindow_manager::build_context_menu_matte_mesh(rglWindow_manager *this)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r8
  int v7; // r0
  int v8; // r6
  int v9; // r7
  void *v10; // r0
  rglMesh *v11; // r4
  int v12; // r1
  int v13; // r2
  int v14; // r3
  int v15; // [sp+Ch] [bp-44h] BYREF
  float v16[2]; // [sp+10h] [bp-40h] BYREF
  _DWORD v17[2]; // [sp+18h] [bp-38h] BYREF
  float v18[2]; // [sp+20h] [bp-30h] BYREF
  _DWORD v19[10]; // [sp+28h] [bp-28h] BYREF

  v2 = *((_DWORD *)this + 792);
  if ( *((_DWORD *)this + 793) != v2 )
    *((_DWORD *)this + 793) = v2;
  v3 = *((_DWORD *)this + 795);
  if ( *((_DWORD *)this + 796) != v3 )
    *((_DWORD *)this + 796) = v3;
  v4 = *((_DWORD *)this + 801);
  if ( *((_DWORD *)this + 802) != v4 )
    *((_DWORD *)this + 802) = v4;
  v5 = *((_DWORD *)this + 789);
  if ( *((_DWORD *)this + 790) != v5 )
    *((_DWORD *)this + 790) = v5;
  v6 = *((_DWORD *)this + 798);
  v7 = *((_DWORD *)this + 799);
  if ( v7 != v6 )
  {
    v8 = -v6;
    v9 = -v7;
    do
    {
      v10 = *(void **)(4 - v8);
      if ( v10 )
        operator delete(v10);
      v8 -= 16;
    }
    while ( v9 != v8 );
    *((_DWORD *)this + 799) = v6;
  }
  memset(v19, 0, 12);
  v11 = (rglWindow_manager *)((char *)this + 2816);
  v17[0] = 0;
  v18[0] = 0.1;
  v16[0] = 0.1;
  v17[1] = 0;
  v15 = -16777216;
  v18[1] = 1.0;
  v16[1] = 1.0;
  rglMesh::add_rectangle((int)v11, (int)v19, v18, (int)v17, v16, &v15);
  rglMesh::compute_corner_normals(v11, v12, v13, v14);
}
