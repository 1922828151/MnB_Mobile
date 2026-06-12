/*
 * func-name: _ZN15Network_manager29get_request_server_info_eventER9MPL_eventRKi
 * func-address: 0x150600
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xb5184, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_request_server_info_event(Network_manager *this, MPL_event *a2, const int *a3)
{
  int v5; // [sp+4h] [bp-62Ch] BYREF
  int v6; // [sp+8h] [bp-628h] BYREF
  unsigned __int16 v7; // [sp+Eh] [bp-622h] BYREF
  _DWORD v8[2]; // [sp+10h] [bp-620h] BYREF
  int v9; // [sp+18h] [bp-618h] BYREF
  void *v10; // [sp+5F4h] [bp-3Ch]
  int *v11; // [sp+5F8h] [bp-38h]
  int v12; // [sp+5FCh] [bp-34h]
  int v13; // [sp+600h] [bp-30h]
  int v14; // [sp+608h] [bp-28h]
  int v15; // [sp+60Ch] [bp-24h]

  *((_WORD *)a2 + 4) = 18;
  *((_DWORD *)a2 + 135) = 1;
  v8[0] = 0;
  v8[1] = 12000;
  v10 = 0;
  v11 = &v9;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  v7 = *a3;
  v6 = 16;
  v5 = 0;
  Network_buffer::append_uint16((Network_buffer *)v8, &v7, &v6, &v5);
  MPL_event::append_buffer(a2, (const Network_buffer *)v8);
  if ( v10 )
  {
    operator delete(v10);
    v10 = 0;
  }
  return _stack_chk_guard;
}
