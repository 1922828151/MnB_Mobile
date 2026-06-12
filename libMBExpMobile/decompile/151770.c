/*
 * func-name: _ZN15Network_manager23get_request_scene_eventER9MPL_eventRKiS3_
 * func-address: 0x151770
 * export-type: decompile
 * callers: 0xb3b28
 * callees: 0x512bc, 0xb5184, 0x1410c0, 0x141e28, 0x352e0c
 */

int __fastcall Network_manager::get_request_scene_event(
        Network_manager *this,
        MPL_event *a2,
        const int *a3,
        const int *a4)
{
  int v7; // [sp+8h] [bp-Ah] BYREF
  int v8; // [sp+Ch] [bp-6h] BYREF
  __int16 v9; // [sp+12h] [bp+0h] BYREF
  int v10; // [sp+14h] [bp+2h] BYREF
  int v11; // [sp+18h] [bp+6h] BYREF
  unsigned __int16 v12; // [sp+1Eh] [bp+Ch] BYREF
  _DWORD v13[2]; // [sp+20h] [bp+Eh] BYREF
  int v14; // [sp+28h] [bp+16h] BYREF
  void *v15; // [sp+604h] [bp+5F2h]
  int *v16; // [sp+608h] [bp+5F6h]
  int v17; // [sp+60Ch] [bp+5FAh]
  int v18; // [sp+610h] [bp+5FEh]
  int v19; // [sp+618h] [bp+606h]
  int v20; // [sp+61Ch] [bp+60Ah]

  *((_WORD *)a2 + 4) = 21;
  v13[0] = 0;
  v13[1] = 12000;
  v15 = 0;
  v16 = &v14;
  v18 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  v12 = *a3;
  v11 = 16;
  v10 = 0;
  Network_buffer::append_uint16((Network_buffer *)v13, &v12, &v11, &v10);
  v9 = *a4;
  v7 = -1;
  v8 = 16;
  Network_buffer::append_int16((Network_buffer *)v13, &v9, &v8, &v7);
  MPL_event::append_buffer(a2, (const Network_buffer *)v13);
  if ( v15 )
  {
    operator delete(v15);
    v15 = 0;
  }
  return _stack_chk_guard;
}
