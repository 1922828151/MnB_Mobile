/*
 * func-name: _ZNK7rglMesh21set_mesh_render_stateEv
 * func-address: 0x1de978
 * export-type: decompile
 * callers: none
 * callees: 0x1db31c
 */

void __fastcall rglMesh::set_mesh_render_state(rglMesh *this)
{
  int v1; // r1
  unsigned int v2; // r1

  v1 = 1;
  if ( !*((_BYTE *)this + 320) )
  {
    v2 = *(_DWORD *)(*((_DWORD *)this + 77) + 164) & 0x700;
    if ( v2 == 1792 )
      v1 = (*((_DWORD *)this + 81) & 0xFF000000) != -16777216;
    else
      v1 = v2 >> 8;
  }
  rglGraphics_context::set_alpha_blend_mode((int)&rgl_gc, v1);
}
