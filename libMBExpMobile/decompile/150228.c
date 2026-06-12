/*
 * func-name: _ZN15Network_manager32get_request_to_join_denied_eventER9MPL_eventRKi
 * func-address: 0x150228
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_request_to_join_denied_event(Network_manager *this, MPL_event *a2, int *a3)
{
  int v6; // [sp+4h] [bp-5FCh] BYREF
  int v7; // [sp+8h] [bp-5F8h] BYREF
  int v8; // [sp+Ch] [bp-5F4h] BYREF
  int v9; // [sp+10h] [bp-5F0h] BYREF
  unsigned int v10; // [sp+14h] [bp-5ECh] BYREF
  _DWORD v11[2]; // [sp+18h] [bp-5E8h] BYREF
  int v12; // [sp+20h] [bp-5E0h] BYREF
  void *v13; // [sp+5FCh] [bp-4h]
  int *v14; // [sp+600h] [bp+0h]
  int v15; // [sp+604h] [bp+4h]
  int v16; // [sp+608h] [bp+8h]
  int v17; // [sp+610h] [bp+10h]
  int v18; // [sp+614h] [bp+14h]

  *((_WORD *)a2 + 4) = 63;
  v11[0] = 0;
  v11[1] = 12000;
  v13 = 0;
  v14 = &v12;
  v9 = 1;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  v10 = 0;
  v8 = 0;
  Network_buffer::append_uint((Network_buffer *)v11, &v10, &v9, &v8);
  v7 = 32;
  v6 = 0;
  Network_buffer::append_int((Network_buffer *)v11, a3, &v7, &v6);
  MPL_event::append_buffer(a2, (const Network_buffer *)v11);
  if ( v13 )
  {
    operator delete(v13);
    v13 = 0;
  }
  return _stack_chk_guard;
}
