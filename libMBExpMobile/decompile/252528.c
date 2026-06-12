/*
 * func-name: _Z20refresh_video_memoryv
 * func-address: 0x252528
 * export-type: decompile
 * callers: 0x2c0464
 * callees: 0x50e24, 0x512bc, 0x512f8, 0xcc4fc, 0x20ddcc, 0x20de90, 0x20df1c
 */

int refresh_video_memory(void)
{
  unsigned int v0; // r1
  int v1; // r0
  int v2; // r5
  __int64 v3; // d16
  unsigned int v4; // r2
  int v6; // [sp+0h] [bp-C0h] BYREF
  _QWORD v7[19]; // [sp+4h] [bp-BCh] BYREF
  int v8; // [sp+9Ch] [bp-24h]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v0 = __ldrex(using_call_vectors_cs);
  while ( __strex(v0 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  rglString::rglString((rglString *)v7);
  v6 = 12;
  v1 = 0;
  v8 = 0;
  v2 = HIDWORD(directx_calls);
  if ( HIDWORD(directx_calls) == dword_27859F8 )
  {
    std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>((void **)&directx_calls, (int)&v6);
  }
  else
  {
    if ( HIDWORD(directx_calls) )
    {
      *(_DWORD *)HIDWORD(directx_calls) = 12;
      rglString::rglString((rglString *)(v2 + 4), (const rglString *)v7);
      v3 = v7[18];
      *(_DWORD *)(v2 + 156) = v8;
      *(_QWORD *)(v2 + 148) = v3;
      v1 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v1 + 160;
  }
  rglString::~rglString((rglString *)v7);
  __dmb(0xBu);
  do
    v4 = __ldrex(using_call_vectors_cs);
  while ( __strex(v4 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  return _stack_chk_guard;
}
