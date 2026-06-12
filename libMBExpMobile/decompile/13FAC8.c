/*
 * func-name: _ZN16Multiplayer_data16set_server_valueERKiS1_S1_S1_RKb
 * func-address: 0x13fac8
 * export-type: decompile
 * callers: 0x753c8, 0x108d3c
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::set_server_value(
        Multiplayer_data *this,
        const int *a2,
        const int *a3,
        const int *a4,
        const int *a5,
        const bool *a6)
{
  unsigned int v10; // r3
  int v11; // r6
  int v12; // r2
  _DWORD *v13; // r2
  int v14; // t1
  unsigned int v15; // r3
  int v17[9]; // [sp+4h] [bp-24h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v10 = __ldrex(dword_3D9774);
  while ( __strex(v10 - 1, dword_3D9774) );
  __dmb(0xBu);
  v11 = *a4 + *((_DWORD *)&basic_game + *a2 + 7879) * *a3;
  v17[0] = v11 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a2, v17);
  v12 = *(_DWORD *)((char *)&unk_FBCE70 + (_DWORD)this + 12 * *a2);
  v14 = *(_DWORD *)(v12 + 52 * v11);
  v13 = (_DWORD *)(v12 + 52 * v11);
  if ( v14 != *a5 || *a6 )
  {
    *v13 = *a5;
    *(_DWORD *)(*(_DWORD *)((char *)&unk_FBCE70 + (_DWORD)this + 12 * *a2) + 52 * v11 + 48) = *(_DWORD *)((char *)&unk_FBD0E0 + (_DWORD)this)
                                                                                            + 1;
  }
  __dmb(0xBu);
  do
    v15 = __ldrex(dword_3D9774);
  while ( __strex(v15 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
