/*
 * func-name: _ZN15Network_manager27get_create_new_player_eventER9MPL_eventRKiRK9rglStringRKjS3_PKyS3_S3_
 * func-address: 0x14af2c
 * export-type: decompile
 * callers: 0x2230f0, 0x2276a0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x14922c, 0x149d9c, 0x352e0c
 */

int __fastcall Network_manager::get_create_new_player_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        const rglString *a4,
        unsigned int *a5,
        int *a6,
        unsigned __int64 *a7,
        int *a8,
        int *a9)
{
  int v13; // [sp+Ch] [bp-63Ch] BYREF
  int v14; // [sp+10h] [bp-638h] BYREF
  int v15; // [sp+14h] [bp-634h] BYREF
  const void *v16[2]; // [sp+18h] [bp-630h] BYREF
  int v17; // [sp+20h] [bp-628h] BYREF
  void *v18; // [sp+5FCh] [bp-4Ch]
  int *v19; // [sp+600h] [bp-48h]
  int v20; // [sp+604h] [bp-44h]
  int v21; // [sp+608h] [bp-40h]
  int v22; // [sp+610h] [bp-38h]
  int v23; // [sp+614h] [bp-34h]

  *((_WORD *)a2 + 4) = 3;
  v16[0] = 0;
  v16[1] = elf_hash_bucket + 11748;
  v18 = 0;
  v19 = &v17;
  v21 = 0;
  v20 = 0;
  v22 = 0;
  v23 = 0;
  Network_buffer::append_int((Network_buffer *)v16, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_string(v16, a4, &dword_3A6394);
  v15 = 1;
  v14 = 0;
  Network_buffer::append_uint((Network_buffer *)v16, a5, &v15, &v14);
  Network_buffer::append_int((Network_buffer *)v16, a6, &dword_3A6398, &dword_3A639C);
  v13 = 64;
  Network_buffer::append_uint64((Network_buffer *)v16, a7, &v13);
  v13 = 64;
  Network_buffer::append_uint64((Network_buffer *)v16, a7 + 1, &v13);
  v13 = 64;
  Network_buffer::append_uint64((Network_buffer *)v16, a7 + 2, &v13);
  v13 = 64;
  Network_buffer::append_uint64((Network_buffer *)v16, a7 + 3, &v13);
  Network_buffer::append_int((Network_buffer *)v16, a8, (int *)this + 13, &dword_3A636C);
  Network_buffer::append_int((Network_buffer *)v16, a9, (int *)this + 15, &dword_3A63A0);
  MPL_event::append_buffer(a2, (const Network_buffer *)v16);
  if ( v18 )
  {
    operator delete(v18);
    v18 = 0;
  }
  return _stack_chk_guard;
}
