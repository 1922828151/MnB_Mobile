/*
 * func-name: _ZN15Network_manager28get_create_new_missile_eventER9MPL_eventRKi
 * func-address: 0x14e24c
 * export-type: decompile
 * callers: 0xf3038, 0x1555e0, 0x2276a0
 * callees: 0x512bc, 0xf4208, 0xf4f58, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_create_new_missile_event(Network_manager *this, MPL_event *a2, int *a3)
{
  _DWORD v6[2]; // [sp+8h] [bp-5E8h] BYREF
  int v7; // [sp+10h] [bp-5E0h] BYREF
  void *v8; // [sp+5ECh] [bp-4h]
  int *v9; // [sp+5F0h] [bp+0h]
  int v10; // [sp+5F4h] [bp+4h]
  int v11; // [sp+5F8h] [bp+8h]
  int v12; // [sp+600h] [bp+10h]
  int v13; // [sp+604h] [bp+14h]

  *((_WORD *)a2 + 4) = 6;
  v6[0] = 0;
  v6[1] = 12000;
  v8 = 0;
  v9 = &v7;
  v11 = 0;
  v10 = 0;
  v12 = 0;
  v13 = 0;
  Network_buffer::append_int((Network_buffer *)v6, a3, &dword_3A646C, &dword_3A6470);
  Mission::multiplayer_callback_write_missile_to_buffer((Mission *)cur_mission, *a3, (Network_buffer *)v6);
  MPL_event::append_buffer(a2, (const Network_buffer *)v6);
  if ( v8 )
  {
    operator delete(v8);
    v8 = 0;
  }
  return _stack_chk_guard;
}
