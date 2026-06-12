/*
 * func-name: _ZN15Network_manager36get_prop_instance_set_position_eventER9MPL_eventRKiRK15rglMatrix_frame
 * func-address: 0x14f424
 * export-type: decompile
 * callers: 0x1555e0, 0x2276a0
 * callees: 0x512bc, 0xf4208, 0xf43e4, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_prop_instance_set_position_event(int a1, MPL_event *a2, int *a3, int a4)
{
  _DWORD v7[2]; // [sp+18h] [bp-5E8h] BYREF
  int v8; // [sp+20h] [bp-5E0h] BYREF
  void *v9; // [sp+5FCh] [bp-4h]
  int *v10; // [sp+600h] [bp+0h]
  int v11; // [sp+604h] [bp+4h]
  int v12; // [sp+608h] [bp+8h]
  int v13; // [sp+610h] [bp+10h]
  int v14; // [sp+614h] [bp+14h]

  *((_WORD *)a2 + 4) = 46;
  v7[0] = 0;
  v7[1] = 12000;
  v9 = 0;
  v10 = &v8;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  Network_buffer::append_int((Network_buffer *)v7, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_matrix_frame(
    (int)v7,
    a4,
    &dword_3A6488,
    &flt_3A648C,
    &flt_3A6490,
    &dword_3A647C,
    &flt_3A6480,
    &flt_3A6484);
  MPL_event::append_buffer(a2, (const Network_buffer *)v7);
  if ( v9 )
  {
    operator delete(v9);
    v9 = 0;
  }
  return _stack_chk_guard;
}
