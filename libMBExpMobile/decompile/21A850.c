/*
 * func-name: _ZN12rglTable_row12set_selectedERKb
 * func-address: 0x21a850
 * export-type: decompile
 * callers: 0x13ce54
 * callees: 0x512bc, 0xad160, 0x1b01bc, 0x1e03a8, 0x1f7274, 0x20ddf0, 0x20df1c
 */

int __fastcall rglTable_row::set_selected(rglTable_row *this, const bool *a2)
{
  char v4; // r0
  int v5; // r1
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  float v8; // s2
  float v9; // s0
  char v10; // r0
  float v12[2]; // [sp+0h] [bp-C0h] BYREF
  float v13[2]; // [sp+8h] [bp-B8h] BYREF
  _BYTE v14[148]; // [sp+10h] [bp-B0h] BYREF

  v4 = 0;
  v5 = *(unsigned __int8 *)a2;
  if ( v5 )
  {
    v4 = v5;
    if ( !*((_DWORD *)this + 115) )
    {
      rglString::rglString((rglString *)v14, "white_plane");
      mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v14);
      copy = (rglMesh *)rglMesh::create_copy(mesh);
      rglString::~rglString((rglString *)v14);
      rglMesh::set_vertex_color(copy, 1426063360);
      v8 = *((float *)this + 165);
      v13[0] = 0.0;
      v13[1] = v8 * -0.3;
      v9 = *((float *)this + 108) + (float)(v8 * -0.3);
      v12[0] = *((float *)this + 107);
      v12[1] = v9;
      rglMesh::rescale_mesh_2d((int)copy, v13, v12);
      (*(void (__fastcall **)(rglTable_row *, int, rglMesh *))(*(_DWORD *)this + 152))(this, 3, copy);
      v4 = *a2;
    }
  }
  *((_BYTE *)this + 491) = v4;
  if ( *a2 )
    v10 = 0;
  else
    v10 = *((_BYTE *)this + 880);
  *((_BYTE *)this + 493) = v10;
  return _stack_chk_guard;
}
