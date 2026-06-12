/*
 * func-name: _ZN12Meta_mission13start_missionEv
 * func-address: 0x12e7b8
 * export-type: decompile
 * callers: 0x122c38, 0x2760dc, 0x276d4c, 0x277bd8, 0x27a344, 0x2c3f78
 * callees: 0xd6e20, 0x352e0c
 */

int *__fastcall Meta_mission::start_mission(Meta_mission *this)
{
  int v1; // r5
  int *result; // r0
  int v3; // r6
  int v4; // r7
  void *v5; // r0

  *(_DWORD *)(cur_mission + 41592) = (*((_DWORD *)this + 176))++;
  Mission::setup_battle_scene((Mission *)cur_mission);
  byte_7B8D21 = 0;
  dword_3EA8B8 = 1056964608;
  dword_3EA8BC = 1059481190;
  dword_3EA8C0 = 1020323168;
  dword_3EA8C4 = 1020323168;
  byte_3EA8C8 = 0;
  if ( dword_3EA3FC != dword_3EA3F8 )
    dword_3EA3FC = dword_3EA3F8;
  if ( dword_3EA408 != dword_3EA404 )
    dword_3EA408 = dword_3EA404;
  if ( dword_3EA420 != dword_3EA41C )
    dword_3EA420 = dword_3EA41C;
  if ( dword_3EA3F0 != dword_3EA3EC )
    dword_3EA3F0 = dword_3EA3EC;
  v1 = dword_3EA410;
  result = (int *)dword_3EA414;
  if ( dword_3EA414 != dword_3EA410 )
  {
    v3 = -dword_3EA410;
    v4 = -dword_3EA414;
    do
    {
      v5 = *(void **)(4 - v3);
      if ( v5 )
        operator delete(v5);
      v3 -= 16;
    }
    while ( v4 != v3 );
    result = rgl_window_manager;
    dword_3EA414 = v1;
  }
  return result;
}
