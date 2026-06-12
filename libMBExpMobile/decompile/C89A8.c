/*
 * func-name: _ZN14Combat_message15display_messageEv
 * func-address: 0xc89a8
 * export-type: decompile
 * callers: 0x79104, 0xb7998, 0xeda04
 * callees: 0x512bc, 0xc8b9c, 0x141060, 0x14e0bc, 0x1549d0, 0x20df1c, 0x21ada0
 */

int __fastcall Combat_message::display_message(Combat_message *this)
{
  const unsigned int *v2; // r5
  unsigned int v3; // r7
  int v4; // r0
  int v5; // r1
  int v6; // r2
  _BYTE v8[504]; // [sp+8h] [bp-2E0h] BYREF
  bool v9; // [sp+233h] [bp-B5h] BYREF
  int v10; // [sp+234h] [bp-B4h] BYREF
  _BYTE v11[12]; // [sp+238h] [bp-B0h] BYREF
  int v12; // [sp+244h] [bp-A4h]

  v2 = (const unsigned int *)((char *)this + 8);
  v3 = *((_DWORD *)this + 2);
  Combat_message::generate_message_string((Combat_message *)v11);
  v4 = -1;
  if ( v3 < 2 )
    v4 = -2232696;
  if ( v12 >= 1 )
  {
    v5 = (unsigned __int8)byte_7B9358;
    if ( byte_7B9358 )
    {
      if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1)
        || (v6 = *((_DWORD *)this + 1), v6 >= 0) && *(_DWORD *)(cur_mission + 120) == v6 )
      {
        v10 = v4;
        v9 = 0;
        rglWindow_manager::post_message_line(
          (rglWindow_manager *)&rgl_window_manager,
          (const rglString *)v11,
          &v10,
          &v9);
        v5 = (unsigned __int8)byte_7B9358;
      }
      if ( v5 && *(int *)this >= 1 && ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
      {
        MPL_event::MPL_event((MPL_event *)v8);
        Network_manager::get_combat_message_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v8,
          (const int *)this,
          v2,
          (const int *)this + 3,
          (const unsigned int *)this + 35);
        Network_player::add_event_to_send(
          (Network_player *)((char *)&multiplayer_data[74] + *(_DWORD *)this * (_DWORD)&stru_101D8),
          (const MPL_event *)v8);
      }
    }
  }
  rglString::~rglString((rglString *)v11);
  return _stack_chk_guard;
}
