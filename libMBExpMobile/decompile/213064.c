/*
 * func-name: _ZN10rglTexture6updateEPKS_iRK9rglString
 * func-address: 0x213064
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x50e24, 0x512f8, 0x2122e0, 0x212cb4
 */

int __fastcall rglTexture::update(rglTexture *this, const rglTexture *a2, int a3, const rglString *a4)
{
  unsigned int v7; // r0
  unsigned int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // r0

  __dmb(0xBu);
  do
    v7 = __ldrex(directx_buffer_cs);
  while ( __strex(v7 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v8 = __ldrex(directx_cs);
  while ( __strex(v8 - 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v9 = __ldrex(directx_buffer_cs);
  while ( __strex(v9 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  rglTexture::_delete_Imp(this);
  *((_DWORD *)this + 43) = *((_DWORD *)a2 + 43);
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  *((_DWORD *)this + 45) = *((_DWORD *)a2 + 45);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  *((_DWORD *)this + 47) = *((_DWORD *)a2 + 47);
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  *((_DWORD *)this + 49) = *((_DWORD *)a2 + 49);
  *((_DWORD *)this + 50) = *((_DWORD *)a2 + 50);
  rglTexture::init_Imp(this, a3, a4);
  __dmb(0xBu);
  do
    v10 = __ldrex(directx_cs);
  while ( __strex(v10 + 1, directx_cs) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
}
