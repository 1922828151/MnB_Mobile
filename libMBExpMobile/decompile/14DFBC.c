/*
 * func-name: _ZN15Network_manager24get_module_server_stringER9MPL_eventRKjRK9rglString
 * func-address: 0x14dfbc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb4f7c, 0x1410c0, 0x14922c, 0x352e0c
 */

int __fastcall Network_manager::get_module_server_string(
        Network_manager *this,
        MPL_event *a2,
        const unsigned int *a3,
        const rglString *a4)
{
  int v7; // [sp+8h] [bp-630h] BYREF
  int v8; // [sp+Ch] [bp-62Ch] BYREF
  const void *v9[2]; // [sp+10h] [bp-628h] BYREF
  int v10; // [sp+18h] [bp-620h] BYREF
  void *v11; // [sp+5F4h] [bp-44h]
  int *v12; // [sp+5F8h] [bp-40h]
  int v13; // [sp+5FCh] [bp-3Ch]
  int v14; // [sp+600h] [bp-38h]
  int v15; // [sp+608h] [bp-30h]
  int v16; // [sp+60Ch] [bp-2Ch]

  *((_WORD *)a2 + 4) = 39;
  v9[0] = 0;
  v9[1] = elf_hash_bucket + 11748;
  v11 = 0;
  v12 = &v10;
  v8 = 7;
  v14 = 0;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v7 = 0;
  Network_buffer::append_uint((Network_buffer *)v9, a3, &v8, &v7);
  Network_buffer::append_string(v9, a4, &dword_3A6458);
  MPL_event::append_buffer(a2, (const Network_buffer *)v9);
  if ( v11 )
  {
    operator delete(v11);
    v11 = 0;
  }
  return _stack_chk_guard;
}
