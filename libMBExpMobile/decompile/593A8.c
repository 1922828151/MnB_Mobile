/*
 * func-name: _ZN5Agent8add_stunEf
 * func-address: 0x593a8
 * export-type: decompile
 * callers: 0x82da0, 0x8a2a0, 0x91f60, 0xb7998
 * callees: 0x512bc, 0x51de4, 0x6ddb0, 0x141060, 0x14d74c, 0x1549d0
 */

int __fastcall Agent::add_stun(Agent *this, float a2)
{
  _QWORD *v3; // r6
  int *v4; // r0
  unsigned int v5; // r0
  bool v7; // [sp+7h] [bp-259h] BYREF
  _BYTE v8[556]; // [sp+8h] [bp-258h] BYREF
  float v9; // [sp+234h] [bp-2Ch] BYREF
  int v10; // [sp+238h] [bp-28h] BYREF

  v9 = a2;
  v3 = (_QWORD *)((char *)this + 752);
  v4 = &rgl_cur_msec[2 * *((_DWORD *)this + 186)];
  if ( a2 > (float)((float)(__int64)(*(_QWORD *)v4 - *((_QWORD *)this + 94)) / -100000.0) )
    *v3 = *(_QWORD *)v4 - (int)(float)(a2 * -100000.0);
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *((int *)this + 14) >= 1 )
  {
    MPL_event::MPL_event((MPL_event *)v8);
    Network_manager::get_add_stun_event((Network_manager *)&network_manager, (MPL_event *)v8, &v9);
    Network_player::add_event_to_send(
      (Network_player *)((char *)&multiplayer_data + *((_DWORD *)this + 14) * (_DWORD)&stru_101D8 + 296),
      (const MPL_event *)v8);
  }
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) && v9 > 0.5 )
  {
    v7 = 0;
    v5 = *((_DWORD *)this + 11);
    if ( dword_27321F4 <= v5 )
    {
      v10 = -1;
    }
    else
    {
      v10 = *(_DWORD *)(dword_27321E8 + 736 * v5 + 716);
      if ( v10 >= 0 )
        Agent::make_voice_sound(this, &v7, &v10, 0);
    }
  }
  return _stack_chk_guard;
}
