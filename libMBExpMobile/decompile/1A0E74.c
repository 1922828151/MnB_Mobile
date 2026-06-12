/*
 * func-name: _ZN17rglWindow_manager23set_tutorial_message_bgEP7rglMesh
 * func-address: 0x1a0e74
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0xab2b4, 0x1b01bc, 0x352e0c
 */

void __fastcall rglWindow_manager::set_tutorial_message_bg(rglWindow_manager *this, rglMesh *a2)
{
  int v4; // r1
  _DWORD *v5; // r10
  int v7; // r0
  int v8; // r1
  int v9; // r1
  int v10; // r1
  int v11; // r0
  _DWORD *v12; // r7
  int v13; // t1
  int v14; // r11
  int v15; // r4
  int v16; // r6
  void *v17; // r0
  float v18[26]; // [sp+8h] [bp-68h] BYREF

  v5 = (_DWORD *)((char *)this + 17012);
  v4 = *((_DWORD *)this + 4253);
  v7 = *((_DWORD *)this + 4252);
  if ( v4 != v7 )
    *v5 = v7;
  v8 = *((_DWORD *)this + 4255);
  if ( *((_DWORD *)this + 4256) != v8 )
    *((_DWORD *)this + 4256) = v8;
  v9 = *((_DWORD *)this + 4261);
  if ( *((_DWORD *)this + 4262) != v9 )
    *((_DWORD *)this + 4262) = v9;
  v10 = *((_DWORD *)this + 4249);
  if ( *((_DWORD *)this + 4250) != v10 )
    *((_DWORD *)this + 4250) = v10;
  v13 = *((_DWORD *)this + 4259);
  v12 = (_DWORD *)((char *)this + 17036);
  v11 = v13;
  v14 = *(v12 - 1);
  if ( v13 != v14 )
  {
    v15 = -v14;
    v16 = -v11;
    do
    {
      v17 = *(void **)(4 - v15);
      if ( v17 )
        operator delete(v17);
      v15 -= 16;
    }
    while ( v16 != v15 );
    *v12 = v14;
  }
  if ( a2 )
  {
    v18[0] = 1.0;
    v18[1] = 0.0;
    v18[2] = 0.0;
    v18[4] = 0.0;
    v18[5] = 1.0;
    v18[6] = 0.0;
    v18[8] = 0.0;
    v18[9] = 0.0;
    v18[10] = 1.0;
    memset(&v18[12], 0, 12);
    rglMesh::add_mesh_aux((int)(v5 - 89), (int)a2, v18, -1, 0xFFFFFFFF, 0);
    *((_DWORD *)this + 4241) = *((_DWORD *)a2 + 77);
    rglMesh::set_vertex_color((rglMesh *)(v5 - 89), -1442840576);
  }
}
