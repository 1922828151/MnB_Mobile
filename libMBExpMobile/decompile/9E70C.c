/*
 * func-name: _ZN5Agent45clear_entity_and_meta_mesh_refs_after_removalEv
 * func-address: 0x9e70c
 * export-type: decompile
 * callers: 0xc2b60, 0xf1918, 0xf5a68
 * callees: none
 */

_QWORD *__fastcall Agent::clear_entity_and_meta_mesh_refs_after_removal(Agent *this)
{
  _QWORD *v1; // r1
  int v2; // r2
  int v3; // r2
  int v4; // r2
  int v5; // r0
  _QWORD *result; // r0

  *((_DWORD *)this + 318) = 0;
  v1 = (_QWORD *)((char *)this + 948);
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) && off_7B8FDC )
  {
    if ( *(_DWORD *)v1 )
      *(_DWORD *)(*(_DWORD *)v1 + 184) = 0xFFFF;
    v2 = *((_DWORD *)this + 238);
    if ( v2 )
      *(_DWORD *)(v2 + 184) = 0xFFFF;
    v3 = *((_DWORD *)this + 239);
    if ( v3 )
      *(_DWORD *)(v3 + 184) = 0xFFFF;
    v4 = *((_DWORD *)this + 240);
    if ( v4 )
      *(_DWORD *)(v4 + 184) = 0xFFFF;
    v5 = *((_DWORD *)this + 258);
    if ( v5 )
      *(_DWORD *)(v5 + 184) = 0xFFFF;
  }
  v1[12] = 0;
  v1[13] = 0;
  v1[10] = 0;
  v1[11] = 0;
  v1[8] = 0;
  v1[9] = 0;
  v1[6] = 0;
  v1[7] = 0;
  v1[4] = 0;
  v1[5] = 0;
  result = v1 + 2;
  v1[2] = 0;
  v1[3] = 0;
  *v1 = 0;
  v1[1] = 0;
  return result;
}
