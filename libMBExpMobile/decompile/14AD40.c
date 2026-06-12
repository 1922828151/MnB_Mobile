/*
 * func-name: _ZN15Network_manager19get_team_data_eventER9MPL_eventRKi
 * func-address: 0x14ad40
 * export-type: decompile
 * callers: 0x2276a0
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_team_data_event(Network_manager *this, MPL_event *a2, int *a3)
{
  unsigned int v7; // [sp+Ch] [bp-Ch] BYREF
  unsigned int v8; // [sp+10h] [bp-8h] BYREF
  unsigned int v9; // [sp+14h] [bp-4h] BYREF
  _DWORD v10[2]; // [sp+18h] [bp+0h] BYREF
  char v11; // [sp+20h] [bp+8h] BYREF
  void *v12; // [sp+5FCh] [bp+5E4h]
  char *v13; // [sp+600h] [bp+5E8h]
  int v14; // [sp+604h] [bp+5ECh]
  int v15; // [sp+608h] [bp+5F0h]
  int v16; // [sp+610h] [bp+5F8h]
  int v17; // [sp+614h] [bp+5FCh]

  *((_WORD *)a2 + 4) = 2;
  v10[0] = 0;
  v10[1] = 12000;
  v12 = 0;
  v13 = &v11;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  Network_buffer::append_int((Network_buffer *)v10, a3, (int *)this + 13, &dword_3A636C);
  v9 = *((_DWORD *)&unk_7BADB4 + 5 * *a3 + 4);
  Network_buffer::append_uint((Network_buffer *)v10, &v9, (int *)this + 14, &dword_3A6370);
  Network_buffer::append_int((Network_buffer *)v10, (int *)&unk_7BADB4 + 5 * *a3, &dword_3A6374, &dword_3A6378);
  Network_buffer::append_int((Network_buffer *)v10, (int *)&unk_7BADB4 + 5 * *a3 + 1, &dword_3A637C, &dword_3A6380);
  v8 = *((_DWORD *)&unk_7BADB4 + 5 * *a3 + 2);
  Network_buffer::append_uint((Network_buffer *)v10, &v8, &dword_3A6384, &dword_3A6388);
  v7 = *((_DWORD *)&unk_7BADB4 + 5 * *a3 + 3);
  Network_buffer::append_uint((Network_buffer *)v10, &v7, &dword_3A638C, &dword_3A6390);
  MPL_event::append_buffer(a2, (const Network_buffer *)v10);
  if ( v12 )
  {
    operator delete(v12);
    v12 = 0;
  }
  return _stack_chk_guard;
}
