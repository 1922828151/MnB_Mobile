/*
 * func-name: _ZN15Network_manager29get_notify_change_troop_eventER9MPL_eventRKiS3_
 * func-address: 0x14b774
 * export-type: decompile
 * callers: 0x22b4ac
 * callees: 0x512bc, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_notify_change_troop_event(Network_manager *this, MPL_event *a2, int *a3, int *a4)
{
  _DWORD v8[2]; // [sp+8h] [bp-5E8h] BYREF
  int v9; // [sp+10h] [bp-5E0h] BYREF
  void *v10; // [sp+5ECh] [bp-4h]
  int *v11; // [sp+5F0h] [bp+0h]
  int v12; // [sp+5F4h] [bp+4h]
  int v13; // [sp+5F8h] [bp+8h]
  int v14; // [sp+600h] [bp+10h]
  int v15; // [sp+604h] [bp+14h]

  *((_WORD *)a2 + 4) = 15;
  *((_DWORD *)a2 + 134) = 1;
  v8[0] = 0;
  v8[1] = 12000;
  v10 = 0;
  v11 = &v9;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  Network_buffer::append_int((Network_buffer *)v8, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_int((Network_buffer *)v8, a4, (int *)this + 15, &dword_3A63A0);
  MPL_event::append_buffer(a2, (const Network_buffer *)v8);
  if ( v10 )
  {
    operator delete(v10);
    v10 = 0;
  }
  return _stack_chk_guard;
}
