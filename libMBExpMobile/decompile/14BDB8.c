/*
 * func-name: _ZN15Network_manager35get_make_mission_object_sound_eventER9MPL_eventRKiS3_S3_
 * func-address: 0x14bdb8
 * export-type: decompile
 * callers: 0x122240
 * callees: 0x512bc, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_make_mission_object_sound_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        int *a4,
        int *a5)
{
  int v10; // [sp+Ch] [bp-63Ch] BYREF
  int v11; // [sp+10h] [bp-638h] BYREF
  int v12; // [sp+14h] [bp-634h] BYREF
  _DWORD v13[2]; // [sp+18h] [bp-630h] BYREF
  int v14; // [sp+20h] [bp-628h] BYREF
  void *v15; // [sp+5FCh] [bp-4Ch]
  int *v16; // [sp+600h] [bp-48h]
  int v17; // [sp+604h] [bp-44h]
  int v18; // [sp+608h] [bp-40h]
  int v19; // [sp+610h] [bp-38h]
  int v20; // [sp+614h] [bp-34h]

  if ( dword_451400 )
  {
    *((_WORD *)a2 + 4) = 20;
    v13[0] = 0;
    v13[1] = 12000;
    v15 = 0;
    v16 = &v14;
    v12 = 1;
    v11 = 1;
    v18 = 0;
    v17 = 0;
    v19 = 0;
    v20 = 0;
    v10 = 0;
    Network_buffer::append_int((Network_buffer *)v13, &v12, &v11, &v10);
    Network_buffer::append_int((Network_buffer *)v13, a3, &dword_3A63E4, &dword_3A63E8);
    Network_buffer::append_int((Network_buffer *)v13, a4, (int *)this + 18, &dword_3A63EC);
    Network_buffer::append_int((Network_buffer *)v13, a5, &dword_3A63F0, &dword_3A63F4);
    MPL_event::append_buffer(a2, (const Network_buffer *)v13);
    if ( v15 )
    {
      operator delete(v15);
      v15 = 0;
    }
  }
  return _stack_chk_guard;
}
