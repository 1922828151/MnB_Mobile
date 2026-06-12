/*
 * func-name: _ZN15Network_manager27get_send_message_team_eventER9MPL_eventRK9rglString
 * func-address: 0x1513f4
 * export-type: decompile
 * callers: 0x2caed8
 * callees: 0x512bc, 0x1410c0, 0x14922c, 0x352e0c
 */

int __fastcall Network_manager::get_send_message_team_event(Network_manager *this, MPL_event *a2, const rglString *a3)
{
  const void *v5[2]; // [sp+8h] [bp-620h] BYREF
  int v6; // [sp+10h] [bp-618h] BYREF
  void *v7; // [sp+5ECh] [bp-3Ch]
  int *v8; // [sp+5F0h] [bp-38h]
  int v9; // [sp+5F4h] [bp-34h]
  int v10; // [sp+5F8h] [bp-30h]
  int v11; // [sp+600h] [bp-28h]
  int v12; // [sp+604h] [bp-24h]

  *((_WORD *)a2 + 4) = 12;
  v5[0] = 0;
  v5[1] = elf_hash_bucket + 11748;
  v7 = 0;
  v8 = &v6;
  v10 = 0;
  v9 = 0;
  v11 = 0;
  v12 = 0;
  Network_buffer::append_string(v5, a3, &dword_3A6458);
  MPL_event::append_buffer(a2, (const Network_buffer *)v5);
  if ( v7 )
  {
    operator delete(v7);
    v7 = 0;
  }
  return _stack_chk_guard;
}
