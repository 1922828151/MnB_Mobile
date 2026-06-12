/*
 * func-name: _ZN15Network_manager20get_send_scene_eventER9MPL_eventRKiPKhS3_
 * func-address: 0x150324
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0xb5184, 0x1410c0, 0x141e28, 0x150458, 0x352e0c
 */

int __fastcall Network_manager::get_send_scene_event(
        Network_manager *this,
        MPL_event *a2,
        const int *a3,
        const unsigned __int8 *a4,
        int *a5)
{
  int v8; // [sp+8h] [bp-638h] BYREF
  int v9; // [sp+Ch] [bp-634h] BYREF
  unsigned __int16 v10; // [sp+12h] [bp-62Eh] BYREF
  int v11; // [sp+14h] [bp-62Ch] BYREF
  int v12; // [sp+18h] [bp-628h] BYREF
  __int16 v13; // [sp+1Eh] [bp-622h] BYREF
  _DWORD v14[2]; // [sp+20h] [bp-620h] BYREF
  int v15; // [sp+28h] [bp-618h] BYREF
  void *v16; // [sp+604h] [bp-3Ch]
  int *v17; // [sp+608h] [bp-38h]
  int v18; // [sp+60Ch] [bp-34h]
  int v19; // [sp+610h] [bp-30h]
  int v20; // [sp+618h] [bp-28h]
  int v21; // [sp+61Ch] [bp-24h]

  *((_WORD *)a2 + 4) = 62;
  *((_DWORD *)a2 + 135) = 4;
  v14[0] = 0;
  v14[1] = 12000;
  v16 = 0;
  v17 = &v15;
  v19 = 0;
  v18 = 0;
  v20 = 0;
  v21 = 0;
  v13 = *a3;
  v12 = 16;
  v11 = -1;
  Network_buffer::append_int16((Network_buffer *)v14, &v13, &v12, &v11);
  if ( a4 )
  {
    Network_buffer::append_bytes((Network_buffer *)v14, a4, a5);
  }
  else
  {
    v9 = 10;
    v10 = 0;
    v8 = 0;
    Network_buffer::append_uint16((Network_buffer *)v14, &v10, &v9, &v8);
  }
  MPL_event::append_buffer(a2, (const Network_buffer *)v14);
  if ( v16 )
  {
    operator delete(v16);
    v16 = 0;
  }
  return _stack_chk_guard;
}
