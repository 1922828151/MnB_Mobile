/*
 * func-name: _ZN10rglTexture4initEiRK9rglString
 * func-address: 0x212158
 * export-type: decompile
 * callers: 0x1fc120, 0x1fc628, 0x1fde6c, 0x1fe86c
 * callees: 0x50e24, 0x512bc, 0x512f8, 0xcc4fc, 0x20ddcc, 0x20de90, 0x20df1c
 */

int __fastcall rglTexture::init(rglTexture *this, int a2, const rglString *a3)
{
  unsigned int v5; // r1
  int v6; // r5
  int v7; // r0
  __int64 v8; // d16
  unsigned int v9; // r2
  int v11; // [sp+0h] [bp-C0h] BYREF
  _BYTE v12[144]; // [sp+4h] [bp-BCh] BYREF
  __int64 v13; // [sp+94h] [bp-2Ch]
  int v14; // [sp+9Ch] [bp-24h]

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v5 = __ldrex(using_call_vectors_cs);
  while ( __strex(v5 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  rglString::rglString((rglString *)v12);
  v11 = 5;
  if ( this )
    HIDWORD(v13) = this;
  v14 = a2;
  v6 = HIDWORD(directx_calls);
  if ( HIDWORD(directx_calls) == dword_27859F8 )
  {
    std::vector<directx_thread_call>::_M_emplace_back_aux<directx_thread_call>((void **)&directx_calls, (int)&v11);
  }
  else
  {
    v7 = 0;
    if ( HIDWORD(directx_calls) )
    {
      *(_DWORD *)HIDWORD(directx_calls) = 5;
      rglString::rglString((rglString *)(v6 + 4), (const rglString *)v12);
      v8 = v13;
      *(_DWORD *)(v6 + 156) = v14;
      *(_QWORD *)(v6 + 148) = v8;
      v7 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v7 + 160;
  }
  rglString::~rglString((rglString *)v12);
  __dmb(0xBu);
  do
    v9 = __ldrex(using_call_vectors_cs);
  while ( __strex(v9 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  return 0;
}
