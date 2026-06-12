/*
 * func-name: _ZN15Network_manager31get_change_horse_agent_id_eventER9MPL_eventRKiS3_S3_S3_S3_
 * func-address: 0x14d424
 * export-type: decompile
 * callers: 0x7bb98, 0x9e040
 * callees: 0x512bc, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_change_horse_agent_id_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  _DWORD v10[2]; // [sp+8h] [bp+0h] BYREF
  char v11; // [sp+10h] [bp+8h] BYREF
  void *v12; // [sp+5ECh] [bp+5E4h]
  char *v13; // [sp+5F0h] [bp+5E8h]
  int v14; // [sp+5F4h] [bp+5ECh]
  int v15; // [sp+5F8h] [bp+5F0h]
  int v16; // [sp+600h] [bp+5F8h]
  int v17; // [sp+604h] [bp+5FCh]

  *((_WORD *)a2 + 4) = 29;
  v10[0] = 0;
  v10[1] = 12000;
  v12 = 0;
  v13 = &v11;
  v15 = 0;
  v14 = 0;
  v16 = 0;
  v17 = 0;
  Network_buffer::append_int((Network_buffer *)v10, a3, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_int((Network_buffer *)v10, a4, &dword_3A63B4, &dword_3A63B8);
  Network_buffer::append_int((Network_buffer *)v10, a5, &dword_3A63C4, &dword_3A63C8);
  Network_buffer::append_int((Network_buffer *)v10, a6, &dword_3A63C4, &dword_3A63C8);
  Network_buffer::append_int((Network_buffer *)v10, a7, &dword_3A63C4, &dword_3A63C8);
  MPL_event::append_buffer(a2, (const Network_buffer *)v10);
  if ( v12 )
  {
    operator delete(v12);
    v12 = 0;
  }
  return _stack_chk_guard;
}
