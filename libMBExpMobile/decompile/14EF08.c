/*
 * func-name: _ZN15Network_manager32get_assign_player_to_agent_eventER9MPL_eventRKiS3_
 * func-address: 0x14ef08
 * export-type: decompile
 * callers: 0x10198c
 * callees: 0x512bc, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_assign_player_to_agent_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        int *a4)
{
  _DWORD v7[2]; // [sp+8h] [bp-5E8h] BYREF
  int v8; // [sp+10h] [bp-5E0h] BYREF
  void *v9; // [sp+5ECh] [bp-4h]
  int *v10; // [sp+5F0h] [bp+0h]
  int v11; // [sp+5F4h] [bp+4h]
  int v12; // [sp+5F8h] [bp+8h]
  int v13; // [sp+600h] [bp+10h]
  int v14; // [sp+604h] [bp+14h]

  *((_WORD *)a2 + 4) = 50;
  v7[0] = 0;
  v7[1] = 12000;
  v9 = 0;
  v10 = &v8;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  Network_buffer::append_int((Network_buffer *)v7, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_int((Network_buffer *)v7, a4, &dword_3A63B4, &dword_3A63B8);
  MPL_event::append_buffer(a2, (const Network_buffer *)v7);
  if ( v9 )
  {
    operator delete(v9);
    v9 = 0;
  }
  return _stack_chk_guard;
}
