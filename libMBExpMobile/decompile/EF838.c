/*
 * func-name: _ZN7Mission14create_ai_meshEv
 * func-address: 0xef838
 * export-type: decompile
 * callers: none
 * callees: 0xded48, 0xef92c, 0xf0190, 0xf09f8
 */

int __fastcall Mission::create_ai_mesh(Mission *this)
{
  int result; // r0
  int v3; // r2
  int v4; // r0

  result = *(unsigned __int8 *)(*(_DWORD *)(cur_game + 82216) + 17576 * *((_DWORD *)this + 11509) + 321);
  if ( (result & 1) != 0 )
  {
    v3 = 3;
    v4 = (dword_3D9138 - 1) & dword_177BE5C;
    if ( v4 )
    {
      v3 = 2;
      if ( (unsigned int)(v4 - 1) >= 2 )
      {
        v3 = 3;
        if ( v4 == 3 )
          v3 = 2;
      }
    }
    rglAI_mesh::build_from_terrain_map(
      (Mission *)((char *)this + 49996),
      *(rglTerrain_map **)(*(_DWORD *)this + 88),
      v3);
    rglAI_mesh::build_face_mesh((Mission *)((char *)this + 49996), *((rglMesh **)this + 12532));
    rglAI_mesh::build_edge_mesh((Mission *)((char *)this + 49996), *((rglMesh **)this + 12534));
    return rglAI_mesh::build_vertex_mesh((Mission *)((char *)this + 49996), *((rglMesh **)this + 12533));
  }
  return result;
}
