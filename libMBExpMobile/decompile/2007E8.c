/*
 * func-name: _ZN10rglTextureD0Ev
 * func-address: 0x2007e8
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512f8, 0x20df1c, 0x212cb4, 0x352e0c
 */

void __fastcall rglTexture::~rglTexture(rglTexture *this)
{
  unsigned int v2; // r0
  unsigned int v3; // r0

  *(_DWORD *)this = off_3D3428;
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v2 = __ldrex(directx_buffer_cs);
  while ( __strex(v2 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  rglTexture::_delete_Imp(this);
  __dmb(0xBu);
  do
    v3 = __ldrex(directx_buffer_cs);
  while ( __strex(v3 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglTexture *)((char *)this + 4));
  operator delete(this);
}
