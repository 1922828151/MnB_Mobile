/*
 * func-name: _ZN15Network_manager12start_serverEv
 * func-address: 0x142330
 * export-type: decompile
 * callers: 0x27a344
 * callees: 0x512bc, 0xadec4, 0xce5e0, 0x13f1d0, 0x13f3f0, 0x1404e0, 0x140754, 0x1ceb04
 */

int __fastcall Network_manager::start_server(Network_manager *this)
{
  int v2; // r5
  int *v3; // r0
  char *v4; // r1
  unsigned int v5; // r0
  int v6; // r5
  _DWORD *v7; // r5
  int v8; // t1
  _DWORD *v9; // r6
  int v10; // r7
  int v11; // r4
  unsigned int v13; // [sp+2Ch] [bp-854h] BYREF
  __int64 v14; // [sp+30h] [bp-850h] BYREF
  int v15; // [sp+38h] [bp-848h] BYREF
  int v16; // [sp+3Ch] [bp-844h] BYREF
  unsigned __int64 v17; // [sp+40h] [bp-840h] BYREF
  int v18; // [sp+4Ch] [bp-834h] BYREF
  int v19; // [sp+50h] [bp-830h] BYREF
  __int16 v20; // [sp+54h] [bp-82Ch]
  unsigned __int8 v21; // [sp+5Ch] [bp-824h] BYREF

  v2 = 0;
  *((_BYTE *)this + 81) = 1;
  v19 = 0;
  v20 = dword_3D97AC;
  v3 = mbnet_host_create(&v19);
  *((_DWORD *)this + 27) = v3;
  if ( v3 )
  {
    if ( *((_DWORD *)this + 11) )
      *((_DWORD *)this + 11) = 0;
    Multiplayer_data::reset((Multiplayer_data *)multiplayer_data);
    Multiplayer_data::init_for_new_map((Multiplayer_data *)multiplayer_data);
    v18 = 0;
    dword_7BADA0 = Multiplayer_data::add_new_player((int)multiplayer_data, &v18, &v19);
    v17 = 0;
    v16 = 0;
    v14 = 0;
    v15 = 3;
    v4 = (char *)off_7BACE4 + 248 * multiplayer_data[0];
    v13 = *((_DWORD *)v4 + 36);
    v5 = dword_451120;
    if ( !dword_4511CC )
      v5 = 0;
    Multiplayer_data::activate_player(
      (Multiplayer_data *)multiplayer_data,
      &v17,
      &v21,
      &v16,
      &dword_7BADA0,
      &v15,
      &v14,
      (const rglString *)v4,
      &v13,
      (int *)v4 + 37,
      (unsigned __int64 *)v4 + 19,
      v5,
      dword_451128);
    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
    {
      qword_7B2060 = dword_7BADA0;
      v6 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
      v8 = *(_DWORD *)(v6 + 460);
      v7 = (_DWORD *)(v6 + 460);
      if ( v8 >= 1 )
      {
        v9 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
        v10 = 0;
        v11 = 0;
        do
        {
          Trigger::tick((Trigger *)(*v9 + v10), -15);
          v10 += 376;
          ++v11;
        }
        while ( v11 < *v7 );
      }
    }
    v2 = 1;
    *(int *)((char *)&multiplayer_data[15568] + dword_7BADA0 * (_DWORD)&stru_101D8) = 1;
    *((_DWORD *)this + 32) = rgl_begin_thread((void *(*)(void *))communicate_as_server, 0x40000u, 0);
    rgl_begin_thread((void *(*)(void *))communicate_as_server_enlister, 0x40000u, 0);
  }
  return v2;
}
