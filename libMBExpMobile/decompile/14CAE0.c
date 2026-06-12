/*
 * func-name: _ZN15Network_manager38get_position_grid_index_x_change_eventER9MPL_eventRKiS3_
 * func-address: 0x14cae0
 * export-type: decompile
 * callers: 0xa910c
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_position_grid_index_x_change_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        unsigned int *a4)
{
  unsigned int v6; // r0
  int v8; // [sp+4h] [bp-634h] BYREF
  int v9; // [sp+8h] [bp-630h] BYREF
  unsigned int v10; // [sp+Ch] [bp-62Ch] BYREF
  _DWORD v11[2]; // [sp+10h] [bp-628h] BYREF
  int v12; // [sp+18h] [bp-620h] BYREF
  void *v13; // [sp+5F4h] [bp-44h]
  int *v14; // [sp+5F8h] [bp-40h]
  int v15; // [sp+5FCh] [bp-3Ch]
  int v16; // [sp+600h] [bp-38h]
  int v17; // [sp+608h] [bp-30h]
  int v18; // [sp+60Ch] [bp-2Ch]

  *((_WORD *)a2 + 4) = 25;
  v11[0] = 0;
  v11[1] = 12000;
  v13 = 0;
  v14 = &v12;
  v16 = 0;
  v15 = 0;
  v17 = 0;
  v18 = 0;
  Network_buffer::append_int((Network_buffer *)v11, a3, &dword_3A63B4, &dword_3A63B8);
  v6 = *a4;
  v8 = 0;
  v10 = v6 >> 31;
  v9 = 1;
  Network_buffer::append_uint((Network_buffer *)v11, &v10, &v9, &v8);
  MPL_event::append_buffer(a2, (const Network_buffer *)v11);
  if ( v13 )
  {
    operator delete(v13);
    v13 = 0;
  }
  return _stack_chk_guard;
}
