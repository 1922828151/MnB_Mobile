/*
 * func-name: _ZN19rglGraphics_context18create_egl_surfaceEP11android_app
 * func-address: 0x1dc9e8
 * export-type: decompile
 * callers: 0x254944, 0x2571d0
 * callees: 0x50e24, 0x512bc, 0x512f8, 0xcaf90, 0xcc4fc, 0x20ddcc, 0x20de90, 0x20df1c
 */

int __fastcall rglGraphics_context::create_egl_surface(int a1, int a2)
{
  unsigned int v3; // r1
  int v4; // r0
  int v5; // r6
  __int64 v6; // d16
  unsigned int v7; // r2
  int v9; // [sp+0h] [bp-C0h] BYREF
  _BYTE v10[144]; // [sp+4h] [bp-BCh] BYREF
  __int64 v11; // [sp+94h] [bp-2Ch]
  int v12; // [sp+9Ch] [bp-24h]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v3 = __ldrex(using_call_vectors_cs);
  while ( __strex(v3 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  rglString::rglString((rglString *)v10);
  v9 = 18;
  if ( a2 )
    HIDWORD(v11) = a2;
  v4 = 0;
  v12 = 0;
  v5 = HIDWORD(directx_calls);
  if ( HIDWORD(directx_calls) == dword_27859F8 )
  {
    std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>((void **)&directx_calls, (int)&v9);
  }
  else
  {
    if ( HIDWORD(directx_calls) )
    {
      *(_DWORD *)HIDWORD(directx_calls) = 18;
      rglString::rglString((rglString *)(v5 + 4), (const rglString *)v10);
      v6 = v11;
      *(_DWORD *)(v5 + 156) = v12;
      *(_QWORD *)(v5 + 148) = v6;
      v4 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v4 + 160;
  }
  rglString::~rglString((rglString *)v10);
  __dmb(0xBu);
  do
    v7 = __ldrex(using_call_vectors_cs);
  while ( __strex(v7 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  wait_directx_operations();
  return _stack_chk_guard;
}
