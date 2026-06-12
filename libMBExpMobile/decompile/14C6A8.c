/*
 * func-name: _ZN15Network_manager25get_set_horse_speed_eventER9MPL_eventRK7rglVec2
 * func-address: 0x14c6a8
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x1410c0, 0x14c79c, 0x352e0c
 */

int __fastcall Network_manager::get_set_horse_speed_event(int a1, int a2, int a3)
{
  _DWORD v5[2]; // [sp+8h] [bp-5E8h] BYREF
  int v6; // [sp+10h] [bp-5E0h] BYREF
  void *v7; // [sp+5ECh] [bp-4h]
  int *v8; // [sp+5F0h] [bp+0h]
  int v9; // [sp+5F4h] [bp+4h]
  int v10; // [sp+5F8h] [bp+8h]
  int v11; // [sp+600h] [bp+10h]
  int v12; // [sp+604h] [bp+14h]

  *(_WORD *)(a2 + 8) = 24;
  *(_DWORD *)(a2 + 540) = 2;
  v5[0] = 0;
  v5[1] = 12000;
  v7 = 0;
  v8 = &v6;
  v10 = 0;
  v9 = 0;
  v11 = 0;
  v12 = 0;
  ((void (__fastcall *)(_DWORD *, int, void *, void *, void *))Network_buffer::append_vec2)(
    v5,
    a3,
    &unk_3A641C,
    &unk_3A6420,
    &unk_3A6424);
  MPL_event::append_buffer((MPL_event *)a2, (const Network_buffer *)v5);
  if ( v7 )
  {
    operator delete(v7);
    v7 = 0;
  }
  return _stack_chk_guard;
}
