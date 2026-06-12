/*
 * func-name: _ZN7Mission16shade_sub_meshesEP8rglScenePP7rglMeshi
 * func-address: 0xe4730
 * export-type: decompile
 * callers: 0xd6e20, 0x2c3f78
 * callees: 0x111750, 0x3518fc, 0x351a4c
 */

void __fastcall Mission::shade_sub_meshes(Mission *this, rglScene *a2, rglMesh **a3, int a4)
{
  int v7; // r0

  if ( (`guard variable for'Mission::shade_sub_meshes(rglScene *,rglMesh **,int)::ent_frame & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Mission::shade_sub_meshes(rglScene *,rglMesh **,int)::ent_frame) )
  {
    Mission::shade_sub_meshes(rglScene *,rglMesh **,int)::ent_frame = 1065353216;
    dword_3D968C = 0;
    dword_3D9690 = 0;
    dword_3D9698 = 0;
    dword_3D969C = 1065353216;
    dword_3D96A0 = 0;
    dword_3D96A8 = 0;
    dword_3D96AC = 0;
    dword_3D96B0 = 1065353216;
    dword_3D96B8 = 0;
    dword_3D96BC = 0;
    dword_3D96C0 = 0;
    _cxa_guard_release((__guard *)&`guard variable for'Mission::shade_sub_meshes(rglScene *,rglMesh **,int)::ent_frame);
  }
  if ( (int)a3 >= 1 )
  {
    do
    {
      v7 = *(_DWORD *)(*(_DWORD *)a2 + 308);
      if ( (*(_BYTE *)(*(_DWORD *)(v7 + 332) + 160) & 0x80) != 0 && (*(_DWORD *)(v7 + 164) & 0x700) != 0x300 )
        rglScene::shade_mesh(this, *(_DWORD *)a2, &Mission::shade_sub_meshes(rglScene *,rglMesh **,int)::ent_frame, 1);
      a3 = (rglMesh **)((char *)a3 - 1);
      a2 = (rglScene *)((char *)a2 + 4);
    }
    while ( a3 );
  }
}
