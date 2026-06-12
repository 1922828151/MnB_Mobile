/*
 * func-name: _ZN11rglMaterialD0Ev
 * func-address: 0x200214
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512f8, 0x20df1c, 0x352e0c
 */

void __fastcall rglMaterial::~rglMaterial(rglMaterial *this)
{
  unsigned int v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r0

  *(_DWORD *)this = off_3D3408;
  __dmb(0xBu);
  do
    v2 = __ldrex(directx_buffer_cs);
  while ( __strex(v2 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v3 = __ldrex(directx_cs);
  while ( __strex(v3 - 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v4 = __ldrex(directx_buffer_cs);
  while ( __strex(v4 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  __dmb(0xBu);
  do
    v5 = __ldrex(directx_cs);
  while ( __strex(v5 + 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
  rglString::~rglString((rglMaterial *)((char *)this + 168));
  *(_DWORD *)this = off_3D1898;
  rglString::~rglString((rglMaterial *)((char *)this + 4));
  operator delete(this);
}
