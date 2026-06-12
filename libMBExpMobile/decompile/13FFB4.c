/*
 * func-name: _ZN16Multiplayer_data32edit_server_value_without_updateERKiS1_S1_RK7rglVec3
 * func-address: 0x13ffb4
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::edit_server_value_without_update(
        int a1,
        const int *a2,
        _DWORD *a3,
        _DWORD *a4,
        _QWORD *a5)
{
  unsigned int v8; // r1
  int v9; // r6
  __int64 v10; // d17
  _QWORD *v11; // r0
  unsigned int v12; // r0
  int v15[10]; // [sp+8h] [bp-28h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v8 = __ldrex(dword_3D9774);
  while ( __strex(v8 - 1, dword_3D9774) );
  __dmb(0xBu);
  v9 = *a4 + *((_DWORD *)&basic_game + *a2 + 7879) * *a3;
  v15[0] = v9 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a2, v15);
  v10 = a5[1];
  v11 = (_QWORD *)(*(_DWORD *)((char *)&unk_FBCE70 + 12 * *a2 + a1) + 52 * v9 + 16);
  *v11 = *a5;
  v11[1] = v10;
  __dmb(0xBu);
  do
    v12 = __ldrex(dword_3D9774);
  while ( __strex(v12 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
