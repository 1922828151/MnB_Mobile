/*
 * func-name: _Z24tableau_manager_callbackP11rglMaterial
 * func-address: 0x233dc0
 * export-type: decompile
 * callers: 0x1ddd80
 * callees: 0x50e24, 0x512bc, 0x512f8, 0xcaf90, 0xcc4fc, 0x1ceaf8, 0x20ddcc, 0x20de90, 0x20df1c, 0x233f84
 */

int __fastcall tableau_manager_callback(rglMaterial *a1)
{
  unsigned int v2; // r1
  int v3; // r0
  int v4; // r6
  __int64 v5; // d16
  unsigned int v6; // r2
  int v8; // [sp+0h] [bp-C0h] BYREF
  _BYTE v9[144]; // [sp+4h] [bp-BCh] BYREF
  __int64 v10; // [sp+94h] [bp-2Ch]
  int v11; // [sp+9Ch] [bp-24h]

  if ( rgl_get_thread_id() == directx_thread_id )
  {
    tableau_manager_callback_Imp(a1);
  }
  else
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
    __dmb(0xBu);
    do
      v2 = __ldrex(using_call_vectors_cs);
    while ( __strex(v2 - 1, using_call_vectors_cs) );
    __dmb(0xBu);
    rglString::rglString((rglString *)v9);
    v8 = 22;
    if ( a1 )
      HIDWORD(v10) = a1;
    v3 = 0;
    v11 = 0;
    v4 = HIDWORD(directx_calls);
    if ( HIDWORD(directx_calls) == dword_27859F8 )
    {
      std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>((void **)&directx_calls, (int)&v8);
    }
    else
    {
      if ( HIDWORD(directx_calls) )
      {
        *(_DWORD *)HIDWORD(directx_calls) = 22;
        rglString::rglString((rglString *)(v4 + 4), (const rglString *)v9);
        v5 = v10;
        *(_DWORD *)(v4 + 156) = v11;
        *(_QWORD *)(v4 + 148) = v5;
        v3 = HIDWORD(directx_calls);
      }
      HIDWORD(directx_calls) = v3 + 160;
    }
    rglString::~rglString((rglString *)v9);
    __dmb(0xBu);
    do
      v6 = __ldrex(using_call_vectors_cs);
    while ( __strex(v6 + 1, using_call_vectors_cs) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
    wait_directx_operations();
  }
  return _stack_chk_guard;
}
