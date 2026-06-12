/*
 * func-name: _Z28rgl_compare_meshes_to_renderPK13rglRender_recS1_
 * func-address: 0x1edacc
 * export-type: decompile
 * callers: 0x1ec694
 * callees: none
 */

bool __fastcall rgl_compare_meshes_to_render(int a1, int a2)
{
  int v2; // r1
  int v3; // r0
  unsigned int v4; // r12
  unsigned int v5; // r3
  _BOOL4 v6; // r2
  _BOOL4 result; // r0

  v2 = *(_DWORD *)(a2 + 2096);
  v3 = *(_DWORD *)(a1 + 2096);
  v4 = *(_DWORD *)(v2 + 2092);
  v5 = *(_DWORD *)(v3 + 2092);
  v6 = *(_DWORD *)(v3 + 2088) < *(_DWORD *)(v2 + 2088);
  result = v5 < v4;
  if ( v5 == v4 )
    return v6;
  return result;
}
