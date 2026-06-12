/*
 * func-name: _ZN15Network_manager35get_create_new_mission_object_eventER9MPL_eventRKiS3_S3_RKb
 * func-address: 0x14e344
 * export-type: decompile
 * callers: 0x843a8, 0x2276a0
 * callees: 0x512bc, 0xb4f7c, 0xf40c8, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_create_new_mission_object_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        int *a4,
        int *a5,
        const bool *a6)
{
  int *v9; // r2
  int *v10; // r3
  unsigned int *v11; // r1
  int v13; // [sp+Ch] [bp-604h] BYREF
  int v14; // [sp+10h] [bp-600h] BYREF
  unsigned int v15; // [sp+14h] [bp-5FCh] BYREF
  int v16; // [sp+18h] [bp-5F8h] BYREF
  int v17; // [sp+1Ch] [bp-5F4h] BYREF
  int v18; // [sp+20h] [bp-5F0h] BYREF
  unsigned int v19; // [sp+24h] [bp-5ECh] BYREF
  _DWORD v20[2]; // [sp+28h] [bp-5E8h] BYREF
  int v21; // [sp+30h] [bp-5E0h] BYREF
  void *v22; // [sp+60Ch] [bp-4h]
  int *v23; // [sp+610h] [bp+0h]
  int v24; // [sp+614h] [bp+4h]
  int v25; // [sp+618h] [bp+8h]
  int v26; // [sp+620h] [bp+10h]
  int v27; // [sp+624h] [bp+14h]

  *((_WORD *)a2 + 4) = 7;
  v20[0] = 0;
  v20[1] = 12000;
  v22 = 0;
  v23 = &v21;
  v25 = 0;
  v24 = 0;
  v26 = 0;
  v27 = 0;
  Network_buffer::append_int((Network_buffer *)v20, a3, &dword_3A63E4, &dword_3A63E8);
  Network_buffer::append_int((Network_buffer *)v20, a5, &dword_3A63B4, &dword_3A63B8);
  if ( *a4 < 0 )
  {
    v11 = &v15;
    v14 = 1;
    v9 = &v14;
    v10 = &v13;
    v15 = 0;
    v13 = 0;
  }
  else
  {
    v19 = 1;
    v18 = 1;
    v17 = 0;
    Network_buffer::append_uint((Network_buffer *)v20, &v19, &v18, &v17);
    v16 = *a4;
    v9 = &dword_3A63E4;
    v10 = &dword_3A63E8;
    v11 = (unsigned int *)&v16;
  }
  Network_buffer::append_uint((Network_buffer *)v20, v11, v9, v10);
  Mission::multiplayer_callback_write_mission_object_to_buffer((Mission *)cur_mission, *a3, (Network_buffer *)v20, a6);
  MPL_event::append_buffer(a2, (const Network_buffer *)v20);
  if ( v22 )
  {
    operator delete(v22);
    v22 = 0;
  }
  return _stack_chk_guard;
}
