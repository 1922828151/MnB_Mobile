/*
 * func-name: _ZN12rglTable_row21set_alternating_styleERKb
 * func-address: 0x2184a8
 * export-type: decompile
 * callers: 0x217ab8, 0x2185dc, 0x218960
 * callees: 0x512bc, 0xad160, 0x1b01bc, 0x1e03a8, 0x1f7274, 0x20ddf0, 0x20df1c
 */

int __fastcall rglTable_row::set_alternating_style(rglTable_row *this, const bool *a2)
{
  char v4; // r0
  int v5; // r1
  rglMesh *mesh; // r0
  rglMesh *copy; // r6
  float v8; // s2
  float v9; // s0
  float v11[2]; // [sp+0h] [bp-C0h] BYREF
  float v12[2]; // [sp+8h] [bp-B8h] BYREF
  _BYTE v13[148]; // [sp+10h] [bp-B0h] BYREF

  *((_BYTE *)this + 880) = *a2;
  v4 = 0;
  v5 = *(unsigned __int8 *)a2;
  if ( v5 )
  {
    v4 = v5;
    if ( !*((_DWORD *)this + 117) )
    {
      rglString::rglString((rglString *)v13, "white_plane");
      mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v13);
      copy = (rglMesh *)rglMesh::create_copy(mesh);
      rglString::~rglString((rglString *)v13);
      rglMesh::set_vertex_color(copy, 570425344);
      v8 = *((float *)this + 165);
      v12[0] = 0.0;
      v12[1] = v8 * -0.3;
      v9 = *((float *)this + 108) + (float)(v8 * -0.3);
      v11[0] = *((float *)this + 107);
      v11[1] = v9;
      rglMesh::rescale_mesh_2d((int)copy, v12, v11);
      (*(void (__fastcall **)(rglTable_row *, int, rglMesh *))(*(_DWORD *)this + 152))(this, 5, copy);
      v4 = *a2;
    }
  }
  *((_BYTE *)this + 493) = v4;
  return _stack_chk_guard;
}
