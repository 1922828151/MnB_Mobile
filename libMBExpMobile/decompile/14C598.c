/*
 * func-name: _ZN15Network_manager18get_add_fall_eventER9MPL_eventRKiRKj
 * func-address: 0x14c598
 * export-type: decompile
 * callers: 0x93884
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_add_fall_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        const unsigned int *a4)
{
  int v7; // [sp+8h] [bp-630h] BYREF
  int v8; // [sp+Ch] [bp-62Ch] BYREF
  _DWORD v9[2]; // [sp+10h] [bp-628h] BYREF
  int v10; // [sp+18h] [bp-620h] BYREF
  void *v11; // [sp+5F4h] [bp-44h]
  int *v12; // [sp+5F8h] [bp-40h]
  int v13; // [sp+5FCh] [bp-3Ch]
  int v14; // [sp+600h] [bp-38h]
  int v15; // [sp+608h] [bp-30h]
  int v16; // [sp+60Ch] [bp-2Ch]

  *((_WORD *)a2 + 4) = 60;
  *((_DWORD *)a2 + 135) = 1;
  v9[0] = 0;
  v9[1] = 12000;
  v11 = 0;
  v12 = &v10;
  v14 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  Network_buffer::append_int((Network_buffer *)v9, a3, &dword_3A63B4, &dword_3A63B8);
  v8 = 1;
  v7 = 0;
  Network_buffer::append_uint((Network_buffer *)v9, a4, &v8, &v7);
  MPL_event::append_buffer(a2, (const Network_buffer *)v9);
  if ( v11 )
  {
    operator delete(v11);
    v11 = 0;
  }
  return _stack_chk_guard;
}
