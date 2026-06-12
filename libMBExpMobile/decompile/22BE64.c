/*
 * func-name: _ZN14Server_network36process_server_settings_change_eventERKiS1_S1_
 * func-address: 0x22be64
 * export-type: decompile
 * callers: 0xb7998, 0x1555e0
 * callees: 0x512bc, 0x141060, 0x14ac10, 0x1549d0
 */

int __fastcall Server_network::process_server_settings_change_event(Server_network *this, int *a2, int *a3, float *a4)
{
  int v4; // r7
  char *v5; // r5
  _BYTE v7[556]; // [sp+8h] [bp-250h] BYREF

  dword_3D9734 = *a2;
  network_manager[0] = *a3;
  flt_3D973C = *a4;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v7);
    Network_manager::get_server_settings_event(
      (Network_manager *)network_manager,
      (MPL_event *)v7,
      (unsigned int *)&dword_3D9734,
      (unsigned int *)network_manager,
      (unsigned int *)&flt_3D973C);
    v4 = 249;
    v5 = (char *)&unk_7CAFE0;
    do
    {
      Network_player::add_event_to_send(v5, (const MPL_event *)v7);
      v5 += 66008;
      --v4;
    }
    while ( v4 );
  }
  return _stack_chk_guard;
}
