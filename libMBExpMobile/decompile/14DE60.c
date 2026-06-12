/*
 * func-name: _ZN15Network_manager23get_module_server_4_intER9MPL_eventRKjRKiS5_S5_S5_
 * func-address: 0x14de60
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_module_server_4_int(
        Network_manager *this,
        MPL_event *a2,
        const unsigned int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  int v10; // [sp+8h] [bp-650h] BYREF
  int v11; // [sp+Ch] [bp-64Ch] BYREF
  int v12; // [sp+10h] [bp-648h] BYREF
  int v13; // [sp+14h] [bp-644h] BYREF
  int v14; // [sp+18h] [bp-640h] BYREF
  int v15; // [sp+1Ch] [bp-63Ch] BYREF
  int v16; // [sp+20h] [bp-638h] BYREF
  int v17; // [sp+24h] [bp-634h] BYREF
  int v18; // [sp+28h] [bp-630h] BYREF
  int v19; // [sp+2Ch] [bp-62Ch] BYREF
  _DWORD v20[2]; // [sp+30h] [bp-628h] BYREF
  int v21; // [sp+38h] [bp-620h] BYREF
  void *v22; // [sp+614h] [bp-44h]
  int *v23; // [sp+618h] [bp-40h]
  int v24; // [sp+61Ch] [bp-3Ch]
  int v25; // [sp+620h] [bp-38h]
  int v26; // [sp+628h] [bp-30h]
  int v27; // [sp+62Ch] [bp-2Ch]

  *((_WORD *)a2 + 4) = 38;
  v20[0] = 0;
  v20[1] = 12000;
  v22 = 0;
  v23 = &v21;
  v19 = 7;
  v25 = 0;
  v24 = 0;
  v26 = 0;
  v27 = 0;
  v18 = 0;
  Network_buffer::append_uint((Network_buffer *)v20, a3, &v19, &v18);
  v17 = 32;
  v16 = 0;
  Network_buffer::append_int((Network_buffer *)v20, a4, &v17, &v16);
  v15 = 32;
  v14 = 0;
  Network_buffer::append_int((Network_buffer *)v20, a5, &v15, &v14);
  v13 = 32;
  v12 = 0;
  Network_buffer::append_int((Network_buffer *)v20, a6, &v13, &v12);
  v11 = 32;
  v10 = 0;
  Network_buffer::append_int((Network_buffer *)v20, a7, &v11, &v10);
  MPL_event::append_buffer(a2, (const Network_buffer *)v20);
  if ( v22 )
  {
    operator delete(v22);
    v22 = 0;
  }
  return _stack_chk_guard;
}
