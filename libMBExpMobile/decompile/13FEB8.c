/*
 * func-name: _ZN16Multiplayer_data32edit_server_value_without_updateERKiS1_S1_S1_
 * func-address: 0x13feb8
 * export-type: decompile
 * callers: 0x753c8
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::edit_server_value_without_update(
        Multiplayer_data *this,
        const int *a2,
        const int *a3,
        const int *a4,
        const int *a5)
{
  unsigned int v8; // r1
  int v9; // r6
  unsigned int v10; // r0
  int v13[10]; // [sp+8h] [bp-28h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v8 = __ldrex(dword_3D9774);
  while ( __strex(v8 - 1, dword_3D9774) );
  __dmb(0xBu);
  v9 = *a4 + *((_DWORD *)&basic_game + *a2 + 7879) * *a3;
  v13[0] = v9 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a2, v13);
  *(_DWORD *)(*(_DWORD *)((char *)&unk_FBCE70 + (_DWORD)this + 12 * *a2) + 52 * v9) = *a5;
  __dmb(0xBu);
  do
    v10 = __ldrex(dword_3D9774);
  while ( __strex(v10 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
