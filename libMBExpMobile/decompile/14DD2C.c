/*
 * func-name: _ZN15Network_manager23get_module_server_3_intER9MPL_eventRKjRKiS5_S5_
 * func-address: 0x14dd2c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_module_server_3_int(
        Network_manager *this,
        MPL_event *a2,
        const unsigned int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int v9; // [sp+8h] [bp-608h] BYREF
  int v10; // [sp+Ch] [bp-604h] BYREF
  int v11; // [sp+10h] [bp-600h] BYREF
  int v12; // [sp+14h] [bp-5FCh] BYREF
  int v13; // [sp+18h] [bp-5F8h] BYREF
  int v14; // [sp+1Ch] [bp-5F4h] BYREF
  int v15; // [sp+20h] [bp-5F0h] BYREF
  int v16; // [sp+24h] [bp-5ECh] BYREF
  _DWORD v17[2]; // [sp+28h] [bp-5E8h] BYREF
  int v18; // [sp+30h] [bp-5E0h] BYREF
  void *v19; // [sp+60Ch] [bp-4h]
  int *v20; // [sp+610h] [bp+0h]
  int v21; // [sp+614h] [bp+4h]
  int v22; // [sp+618h] [bp+8h]
  int v23; // [sp+620h] [bp+10h]
  int v24; // [sp+624h] [bp+14h]

  *((_WORD *)a2 + 4) = 37;
  v17[0] = 0;
  v17[1] = 12000;
  v19 = 0;
  v20 = &v18;
  v16 = 7;
  v22 = 0;
  v21 = 0;
  v23 = 0;
  v24 = 0;
  v15 = 0;
  Network_buffer::append_uint((Network_buffer *)v17, a3, &v16, &v15);
  v14 = 32;
  v13 = 0;
  Network_buffer::append_int((Network_buffer *)v17, a4, &v14, &v13);
  v12 = 32;
  v11 = 0;
  Network_buffer::append_int((Network_buffer *)v17, a5, &v12, &v11);
  v10 = 32;
  v9 = 0;
  Network_buffer::append_int((Network_buffer *)v17, a6, &v10, &v9);
  MPL_event::append_buffer(a2, (const Network_buffer *)v17);
  if ( v19 )
  {
    operator delete(v19);
    v19 = 0;
  }
  return _stack_chk_guard;
}
