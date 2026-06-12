/*
 * func-name: _ZN15CD3DApplication23Initialize3DEnvironmentEv
 * func-address: 0xcae08
 * export-type: decompile
 * callers: 0xcadcc, 0xcb628, 0x25058c
 * callees: 0x50e24, 0x512bc, 0x512f8, 0xcaf90, 0xcc4fc, 0x20ddcc, 0x20de90, 0x20df1c
 */

int __fastcall CD3DApplication::Initialize3DEnvironment(CD3DApplication *this)
{
  unsigned int v1; // r1
  int v2; // r0
  int v3; // r5
  __int64 v4; // d16
  unsigned int v5; // r2
  int v7; // [sp+0h] [bp-C0h] BYREF
  _QWORD v8[19]; // [sp+4h] [bp-BCh] BYREF
  int v9; // [sp+9Ch] [bp-24h]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v1 = __ldrex(using_call_vectors_cs);
  while ( __strex(v1 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  rglString::rglString((rglString *)v8);
  v7 = 2;
  v2 = 0;
  v9 = 0;
  v3 = HIDWORD(directx_calls);
  if ( HIDWORD(directx_calls) == dword_27859F8 )
  {
    std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>(&directx_calls, &v7);
  }
  else
  {
    if ( HIDWORD(directx_calls) )
    {
      *(_DWORD *)HIDWORD(directx_calls) = 2;
      rglString::rglString((rglString *)(v3 + 4), (const rglString *)v8);
      v4 = v8[18];
      *(_DWORD *)(v3 + 156) = v9;
      *(_QWORD *)(v3 + 148) = v4;
      v2 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v2 + 160;
  }
  rglString::~rglString((rglString *)v8);
  __dmb(0xBu);
  do
    v5 = __ldrex(using_call_vectors_cs);
  while ( __strex(v5 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  wait_directx_operations();
  return 0;
}
