/*
 * func-name: _ZN15Network_manager30get_viewing_presentation_eventER9MPL_eventRKj
 * func-address: 0x151680
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: 0x512bc, 0xb4f7c, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_viewing_presentation_event(
        Network_manager *this,
        MPL_event *a2,
        const unsigned int *a3)
{
  int v5; // [sp+8h] [bp-628h] BYREF
  int v6; // [sp+Ch] [bp-624h] BYREF
  _DWORD v7[2]; // [sp+10h] [bp-620h] BYREF
  int v8; // [sp+18h] [bp-618h] BYREF
  void *v9; // [sp+5F4h] [bp-3Ch]
  int *v10; // [sp+5F8h] [bp-38h]
  int v11; // [sp+5FCh] [bp-34h]
  int v12; // [sp+600h] [bp-30h]
  int v13; // [sp+608h] [bp-28h]
  int v14; // [sp+60Ch] [bp-24h]

  *((_WORD *)a2 + 4) = 15;
  v7[0] = 0;
  v7[1] = 12000;
  v9 = 0;
  v10 = &v8;
  v6 = 1;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  v5 = 0;
  Network_buffer::append_uint((Network_buffer *)v7, a3, &v6, &v5);
  MPL_event::append_buffer(a2, (const Network_buffer *)v7);
  if ( v9 )
  {
    operator delete(v9);
    v9 = 0;
  }
  return _stack_chk_guard;
}
