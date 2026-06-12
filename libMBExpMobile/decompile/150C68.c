/*
 * func-name: _ZN15Network_manager33get_change_graphics_options_eventER9MPL_eventRKjS3_
 * func-address: 0x150c68
 * export-type: decompile
 * callers: 0x2a5000
 * callees: 0x512bc, 0xb4f7c, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_change_graphics_options_event(
        Network_manager *this,
        MPL_event *a2,
        const unsigned int *a3,
        const unsigned int *a4)
{
  int v7; // [sp+8h] [bp-5F8h] BYREF
  int v8; // [sp+Ch] [bp-5F4h] BYREF
  int v9; // [sp+10h] [bp-5F0h] BYREF
  int v10; // [sp+14h] [bp-5ECh] BYREF
  _DWORD v11[2]; // [sp+18h] [bp-5E8h] BYREF
  int v12; // [sp+20h] [bp-5E0h] BYREF
  void *v13; // [sp+5FCh] [bp-4h]
  int *v14; // [sp+600h] [bp+0h]
  int v15; // [sp+604h] [bp+4h]
  int v16; // [sp+608h] [bp+8h]
  int v17; // [sp+610h] [bp+10h]
  int v18; // [sp+614h] [bp+14h]

  *((_WORD *)a2 + 4) = 5;
  v11[0] = 0;
  v11[1] = 12000;
  v13 = 0;
  v14 = &v12;
  v10 = 2;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v9 = 0;
  Network_buffer::append_uint((Network_buffer *)v11, a3, &v10, &v9);
  v8 = 1;
  v7 = 0;
  Network_buffer::append_uint((Network_buffer *)v11, a4, &v8, &v7);
  MPL_event::append_buffer(a2, (const Network_buffer *)v11);
  if ( v13 )
  {
    operator delete(v13);
    v13 = 0;
  }
  return _stack_chk_guard;
}
