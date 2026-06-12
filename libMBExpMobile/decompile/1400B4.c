/*
 * func-name: _ZNK16Multiplayer_data21get_server_vec3_valueERKiS1_S1_
 * func-address: 0x1400b4
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::get_server_vec3_value(
        Multiplayer_data *this,
        const int *a2,
        const int *a3,
        const int *a4,
        _DWORD *a5)
{
  unsigned int v7; // r1
  int v8; // r7
  __int64 v9; // d17
  unsigned int v10; // r0
  int v14[10]; // [sp+8h] [bp-28h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v7 = __ldrex(dword_3D9774);
  while ( __strex(v7 - 1, dword_3D9774) );
  __dmb(0xBu);
  v8 = *a5 + *((_DWORD *)&basic_game + *a3 + 7879) * *a4;
  v14[0] = v8 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a3, v14);
  v9 = *(_QWORD *)(*(const int *)((char *)&a2[3 * *a3] + (_DWORD)&unk_FBCE70) + 52 * v8 + 24);
  *(_QWORD *)this = *(_QWORD *)(*(const int *)((char *)&a2[3 * *a3] + (_DWORD)&unk_FBCE70) + 52 * v8 + 16);
  *((_QWORD *)this + 1) = v9;
  __dmb(0xBu);
  do
    v10 = __ldrex(dword_3D9774);
  while ( __strex(v10 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
