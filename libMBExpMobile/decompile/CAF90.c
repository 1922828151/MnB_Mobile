/*
 * func-name: _Z23wait_directx_operationsv
 * func-address: 0xcaf90
 * export-type: decompile
 * callers: 0xcae08, 0xcbb80, 0xe6014, 0x1dc5a4, 0x1dc710, 0x1dc87c, 0x1dc9e8, 0x1dcb6c, 0x233dc0, 0x2571d0
 * callees: 0x50e24, 0x51298, 0x512bc, 0x512f8, 0xcc4fc, 0x1ceaf8, 0x1cec0c, 0x20ddcc, 0x20de90, 0x20df1c
 */

int wait_directx_operations(void)
{
  unsigned int v0; // r1
  int v1; // r0
  int v2; // r5
  __int64 v3; // d16
  unsigned int v4; // r2
  int v5; // r7
  int v6; // r6
  unsigned int v7; // r1
  unsigned int v8; // r0
  bool v9; // zf
  unsigned int v10; // r0
  unsigned int v11; // r2
  unsigned int v12; // r1
  int v14; // [sp+0h] [bp-C8h] BYREF
  _QWORD v15[19]; // [sp+4h] [bp-C4h] BYREF
  int v16; // [sp+9Ch] [bp-2Ch]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v0 = __ldrex(using_call_vectors_cs);
  while ( __strex(v0 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  rglString::rglString((rglString *)v15);
  v14 = 23;
  v1 = 0;
  v16 = 0;
  v2 = HIDWORD(directx_calls);
  if ( HIDWORD(directx_calls) == dword_27859F8 )
  {
    std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>(&directx_calls, &v14);
  }
  else
  {
    if ( HIDWORD(directx_calls) )
    {
      *(_DWORD *)HIDWORD(directx_calls) = 23;
      rglString::rglString((rglString *)(v2 + 4), (const rglString *)v15);
      v3 = v15[18];
      *(_DWORD *)(v2 + 156) = v16;
      *(_QWORD *)(v2 + 148) = v3;
      v1 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v1 + 160;
  }
  rglString::~rglString((rglString *)v15);
  __dmb(0xBu);
  do
    v4 = __ldrex(using_call_vectors_cs);
  while ( __strex(v4 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  neosmart::SetEvent(hEvent_directx);
  v5 = 0;
  v6 = 0;
  if ( rgl_get_thread_id() == main_thread_id )
  {
    v6 = 0;
    if ( directx_buffer_cs[0] != -1 )
    {
      v6 = 1;
      __dmb(0xBu);
      do
        v7 = __ldrex(directx_buffer_cs);
      while ( __strex(v7 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
    }
  }
  while ( 1 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
    __dmb(0xBu);
    do
      v8 = __ldrex(using_call_vectors_cs);
    while ( __strex(v8 - 1, using_call_vectors_cs) );
    __dmb(0xBu);
    if ( HIDWORD(directx_calls) == LODWORD(directx_calls) )
      break;
    if ( v5 >= 51 )
    {
      v9 = HIDWORD(directx_calls) - LODWORD(directx_calls) == 160;
      if ( HIDWORD(directx_calls) - LODWORD(directx_calls) == 160 )
        v9 = *(_DWORD *)LODWORD(directx_calls) == 23;
      if ( v9 )
        break;
    }
    __dmb(0xBu);
    do
      v10 = __ldrex(using_call_vectors_cs);
    while ( __strex(v10 + 1, using_call_vectors_cs) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
    usleep((__useconds_t)&stru_18698.st_size);
    if ( ++v5 >= 100 )
      goto LABEL_29;
  }
  __dmb(0xBu);
  do
    v11 = __ldrex(using_call_vectors_cs);
  while ( __strex(v11 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
LABEL_29:
  if ( v6 == 1 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
    __dmb(0xBu);
    do
      v12 = __ldrex(directx_buffer_cs);
    while ( __strex(v12 - 1, directx_buffer_cs) );
    __dmb(0xBu);
  }
  return _stack_chk_guard;
}
