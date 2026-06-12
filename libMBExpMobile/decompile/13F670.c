/*
 * func-name: _ZN16Multiplayer_data16set_server_valueERKiS1_S1_RK7rglVec3RKb
 * func-address: 0x13f670
 * export-type: decompile
 * callers: 0xa910c
 * callees: 0x50e24, 0x512f8, 0x15265c
 */

int __fastcall Multiplayer_data::set_server_value(int a1, const int *a2, _DWORD *a3, _DWORD *a4, int a5, _BYTE *a6)
{
  unsigned int v10; // r3
  int v11; // r6
  int v12; // r7
  int v13; // r2
  __int64 v14; // d17
  _QWORD *v15; // r2
  unsigned int v16; // r3
  int v18[9]; // [sp+4h] [bp-24h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v10 = __ldrex(dword_3D9774);
  while ( __strex(v10 - 1, dword_3D9774) );
  __dmb(0xBu);
  v11 = *a4 + *((_DWORD *)&basic_game + *a2 + 7879) * *a3;
  v18[0] = v11 + 1;
  Network_manager::ensure_server_table_size((Network_manager *)&network_manager, a2, v18);
  v12 = *(_DWORD *)((char *)&unk_FBCE70 + 12 * *a2 + a1);
  v13 = v12 + 52 * v11;
  if ( *(float *)(v13 + 16) != *(float *)a5
    || *(float *)(v13 + 20) != *(float *)(a5 + 4)
    || *(float *)(v12 + 52 * v11 + 24) != *(float *)(a5 + 8)
    || *a6 )
  {
    v14 = *(_QWORD *)(a5 + 8);
    v15 = (_QWORD *)(v13 + 16);
    *v15 = *(_QWORD *)a5;
    v15[1] = v14;
    *(_DWORD *)(*(_DWORD *)((char *)&unk_FBCE70 + 12 * *a2 + a1) + 52 * v11 + 48) = *(_DWORD *)((char *)&unk_FBD0E0 + a1)
                                                                                  + 1;
  }
  __dmb(0xBu);
  do
    v16 = __ldrex(dword_3D9774);
  while ( __strex(v16 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
