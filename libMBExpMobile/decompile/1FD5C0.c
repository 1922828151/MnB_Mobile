/*
 * func-name: _ZN19rglResource_manager36remove_gamma_from_mesh_vertex_colorsEv
 * func-address: 0x1fd5c0
 * export-type: decompile
 * callers: 0x2486b8
 * callees: 0x1fd624
 */

rglMesh *__fastcall rglResource_manager::remove_gamma_from_mesh_vertex_colors(rglResource_manager *this)
{
  rglMesh *result; // r0
  rglMesh **v3; // r5
  rglMesh **v4; // r1

  result = (rglMesh *)rgl_HLSL_mode;
  if ( rgl_HLSL_mode )
  {
    v3 = (rglMesh **)*((_DWORD *)this + 9);
    v4 = (rglMesh **)*((_DWORD *)this + 10);
    while ( v3 != v4 )
    {
      result = *v3;
      if ( (*((_BYTE *)*v3 + 315) & 1) == 0 )
      {
        result = (rglMesh *)rglMesh::remove_gamma_from_vertex_colors(result);
        v4 = (rglMesh **)*((_DWORD *)this + 10);
      }
      ++v3;
    }
  }
  return result;
}
