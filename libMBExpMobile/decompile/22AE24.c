/*
 * func-name: _ZN14Server_network22add_player_to_ban_listERKyRKiRK9rglStringRKbS3_
 * func-address: 0x22ae24
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x50e24, 0x512f8, 0x51de4, 0xc4134, 0x1533a4, 0x352b90, 0x352e0c, 0x3890b0
 */

int *__fastcall Server_network::add_player_to_ban_list(
        Server_network *this,
        const unsigned __int64 *a2,
        int *a3,
        const rglString *a4,
        const bool *a5,
        const int *a6)
{
  unsigned int v7; // r3
  void *v8; // r2
  int v9; // r0
  int v10; // r4
  int v11; // r9
  int v12; // r1
  int v13; // r1
  char *v14; // r6
  void *v15; // r5
  signed int v16; // r7
  __int64 v17; // r0
  unsigned int v18; // r11
  char *v19; // r10
  char v20; // r2
  int *v21; // r1
  int v22; // r6
  unsigned int v23; // r2
  int v24; // r1
  float v25; // s16
  bool v26; // zf
  int *v27; // r1
  int *result; // r0
  char *v29; // r5
  void *v30; // r8
  signed int v31; // r6
  __int64 v32; // r0
  unsigned int v33; // r7
  float *v34; // r4
  int v35; // r4

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v7 = __ldrex(dword_3D9774);
  while ( __strex(v7 - 1, dword_3D9774) );
  v8 = &unk_FBD17C;
  __dmb(0xBu);
  v9 = unk_1777E5C;
  v10 = *(_DWORD *)a2;
  v11 = *((_DWORD *)a2 + 1);
  if ( unk_1777E5C == unk_1777E60 )
  {
    v14 = 0;
    v15 = (void *)unk_1777E58;
    v16 = unk_1777E5C - unk_1777E58;
    v17 = 0x100000001LL;
    if ( (unk_1777E5C - unk_1777E58) >> 3 )
      HIDWORD(v17) = v16 >> 3;
    v18 = HIDWORD(v17) + (v16 >> 3);
    if ( !(v18 >> 29) )
      LODWORD(v17) = v18 >> 29;
    HIDWORD(v17) = v18 < v16 >> 3;
    if ( v17 )
      v18 = 0x1FFFFFFF;
    if ( v18 )
    {
      if ( v18 >= 0x20000000 )
        goto LABEL_57;
      v14 = (char *)operator new(8 * v18);
    }
    v19 = &v14[8 * (v16 >> 3)];
    if ( v19 )
    {
      *(_DWORD *)v19 = v10;
      *((_DWORD *)v19 + 1) = v11;
    }
    if ( v16 >> 3 )
      memmove(v14, v15, v16);
    if ( v15 )
      operator delete(v15);
    v8 = &unk_FBD180;
    unk_1777E58 = v14;
    unk_1777E5C = v19 + 8;
    v13 = (int)&v14[8 * v18];
  }
  else
  {
    v12 = 0;
    if ( unk_1777E5C )
    {
      *unk_1777E5C = v10;
      *(_DWORD *)(v9 + 4) = v11;
      v12 = unk_1777E5C;
    }
    v13 = v12 + 8;
  }
  *(int *)((char *)multiplayer_data + (_DWORD)v8) = v13;
  v20 = dword_1777E70;
  v21 = dword_1777E6C;
  if ( dword_1777E6C == (int *)unk_1777E74 )
  {
    std::vector<bool>::_M_insert_aux((int)&unk_1777E64, dword_1777E6C, dword_1777E70, 1);
  }
  else
  {
    v22 = dword_1777E70++;
    if ( v22 == 31 )
    {
      dword_1777E70 = 0;
      ++dword_1777E6C;
    }
    *v21 |= 1 << v20;
  }
  __dmb(0xBu);
  do
    v23 = __ldrex(dword_3D9774);
  while ( __strex(v23 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  if ( dword_3D97C8 == dword_3D97CC )
  {
    std::vector<int>::_M_emplace_back_aux<int const&>((int)&dword_3D97C4, a3);
  }
  else
  {
    v24 = 0;
    if ( dword_3D97C8 )
    {
      *(_DWORD *)dword_3D97C8 = *a3;
      v24 = dword_3D97C8;
    }
    dword_3D97C8 = v24 + 4;
  }
  v25 = (float)((float)rgl_cur_msec[0] / 100000.0) + 3600.0;
  if ( dword_3D97D4 != dword_3D97D8 )
  {
    v26 = dword_3D97D4 == 0;
    v27 = 0;
    if ( dword_3D97D4 )
    {
      *(float *)dword_3D97D4 = v25;
      v27 = network_manager;
    }
    result = network_manager;
    if ( !v26 )
      v27 = (int *)v27[45];
    dword_3D97D4 = (int)(v27 + 1);
    return result;
  }
  v29 = 0;
  v30 = (void *)dword_3D97D0;
  v31 = dword_3D97D4 - dword_3D97D0;
  v32 = 0x100000001LL;
  if ( (dword_3D97D4 - dword_3D97D0) >> 2 )
    HIDWORD(v32) = v31 >> 2;
  v33 = HIDWORD(v32) + (v31 >> 2);
  if ( !(v33 >> 30) )
    LODWORD(v32) = v33 >> 30;
  HIDWORD(v32) = v33 < v31 >> 2;
  if ( v32 )
    v33 = 0x3FFFFFFF;
  if ( v33 )
  {
    if ( v33 < 0x40000000 )
    {
      v29 = (char *)operator new(4 * v33);
      goto LABEL_50;
    }
LABEL_57:
    sub_3890B0();
  }
LABEL_50:
  v34 = (float *)&v29[4 * (v31 >> 2)];
  if ( v34 )
    *v34 = v25;
  if ( v31 >> 2 )
    memmove(v29, v30, v31);
  v35 = (int)(v34 + 1);
  if ( v30 )
    operator delete(v30);
  result = network_manager;
  dword_3D97D0 = (int)v29;
  dword_3D97D4 = v35;
  dword_3D97D8 = (int)&v29[4 * v33];
  return result;
}
