/*
 * func-name: _ZN15Network_manager34get_send_message_team_server_eventER9MPL_eventRKiRK9rglString
 * func-address: 0x14d838
 * export-type: decompile
 * callers: 0x229ea0
 * callees: 0x512bc, 0xf4208, 0x1410c0, 0x14922c, 0x352e0c
 */

int __fastcall Network_manager::get_send_message_team_server_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        const rglString *a4)
{
  const void *v7[2]; // [sp+8h] [bp-628h] BYREF
  int v8; // [sp+10h] [bp-620h] BYREF
  void *v9; // [sp+5ECh] [bp-44h]
  int *v10; // [sp+5F0h] [bp-40h]
  int v11; // [sp+5F4h] [bp-3Ch]
  int v12; // [sp+5F8h] [bp-38h]
  int v13; // [sp+600h] [bp-30h]
  int v14; // [sp+604h] [bp-2Ch]

  *((_WORD *)a2 + 4) = 32;
  *((_DWORD *)a2 + 134) = 1;
  v7[0] = 0;
  v7[1] = elf_hash_bucket + 11748;
  v9 = 0;
  v10 = &v8;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0;
  Network_buffer::append_int((Network_buffer *)v7, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_string(v7, a4, &dword_3A6458);
  MPL_event::append_buffer(a2, (const Network_buffer *)v7);
  if ( v9 )
  {
    operator delete(v9);
    v9 = 0;
  }
  return _stack_chk_guard;
}
