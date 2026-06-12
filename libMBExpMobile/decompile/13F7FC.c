/*
 * func-name: _ZN16Multiplayer_data16set_server_valueERKiS1_S1_RK7rglVec2RKb
 * func-address: 0x13f7fc
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::set_server_value(int a1, const int *a2, _DWORD *a3, _DWORD *a4, float *a5, _BYTE *a6)
{
  unsigned int v10; // r3
  int v11; // r6
  int v12; // r2
  int v13; // r3
  unsigned int v14; // r3
  int v16[9]; // [sp+4h] [bp-24h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v10 = __ldrex(dword_3D9774);
  while ( __strex(v10 - 1, dword_3D9774) );
  __dmb(0xBu);
  v11 = *a4 + *((_DWORD *)&basic_game + *a2 + 7879) * *a3;
  v16[0] = v11 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a2, v16);
  v12 = *(_DWORD *)((char *)&unk_FBCE70 + 12 * *a2 + a1) + 52 * v11;
  if ( *(float *)(v12 + 16) != *a5 || *(float *)(v12 + 20) != a5[1] || *a6 )
  {
    v13 = *((_DWORD *)a5 + 1);
    *(float *)(v12 + 16) = *a5;
    *(_DWORD *)(v12 + 20) = v13;
    *(_DWORD *)(*(_DWORD *)((char *)&unk_FBCE70 + 12 * *a2 + a1) + 52 * v11 + 48) = *(_DWORD *)((char *)&unk_FBD0E0 + a1)
                                                                                  + 1;
  }
  __dmb(0xBu);
  do
    v14 = __ldrex(dword_3D9774);
  while ( __strex(v14 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
