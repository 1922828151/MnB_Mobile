/*
 * func-name: _ZN15Network_manager21get_player_data_eventER9MPL_eventRKi
 * func-address: 0x14b100
 * export-type: decompile
 * callers: 0x2276a0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_player_data_event(Network_manager *this, MPL_event *a2, int *a3)
{
  unsigned int v6; // [sp+8h] [bp-638h] BYREF
  int v7; // [sp+Ch] [bp-634h] BYREF
  _DWORD v8[2]; // [sp+10h] [bp-630h] BYREF
  int v9; // [sp+18h] [bp-628h] BYREF
  void *v10; // [sp+5F4h] [bp-4Ch]
  int *v11; // [sp+5F8h] [bp-48h]
  int v12; // [sp+5FCh] [bp-44h]
  int v13; // [sp+600h] [bp-40h]
  int v14; // [sp+608h] [bp-38h]
  int v15; // [sp+60Ch] [bp-34h]

  *((_WORD *)a2 + 4) = 4;
  v8[0] = 0;
  v8[1] = 12000;
  v10 = 0;
  v11 = &v9;
  v13 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 0;
  Network_buffer::append_int((Network_buffer *)v8, a3, (int *)this + 12, &dword_3A6354);
  v7 = SHIWORD(dword_7BAE08[16502 * *a3 + 15560]);
  Network_buffer::append_int((Network_buffer *)v8, &v7, &dword_3A63A4, &dword_3A63A8);
  v6 = SLOWORD(dword_7BAE08[16502 * *a3 + 15561]);
  Network_buffer::append_uint((Network_buffer *)v8, &v6, &dword_3A63AC, &dword_3A63B0);
  MPL_event::append_buffer(a2, (const Network_buffer *)v8);
  if ( v10 )
  {
    operator delete(v10);
    v10 = 0;
  }
  return _stack_chk_guard;
}
