/*
 * func-name: _ZN15Network_manager21get_change_gold_eventER9MPL_eventRKj
 * func-address: 0x14d670
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb4f7c, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_change_gold_event(Network_manager *this, MPL_event *a2, const unsigned int *a3)
{
  _DWORD v5[2]; // [sp+8h] [bp-5E8h] BYREF
  int v6; // [sp+10h] [bp-5E0h] BYREF
  void *v7; // [sp+5ECh] [bp-4h]
  int *v8; // [sp+5F0h] [bp+0h]
  int v9; // [sp+5F4h] [bp+4h]
  int v10; // [sp+5F8h] [bp+8h]
  int v11; // [sp+600h] [bp+10h]
  int v12; // [sp+604h] [bp+14h]

  *((_WORD *)a2 + 4) = 31;
  v5[0] = 0;
  v5[1] = 12000;
  v7 = 0;
  v8 = &v6;
  v10 = 0;
  v9 = 0;
  v11 = 0;
  v12 = 0;
  Network_buffer::append_uint((Network_buffer *)v5, a3, &dword_3A6444, &dword_3A6448);
  MPL_event::append_buffer(a2, (const Network_buffer *)v5);
  if ( v7 )
  {
    operator delete(v7);
    v7 = 0;
  }
  return _stack_chk_guard;
}
