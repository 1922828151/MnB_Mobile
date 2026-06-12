/*
 * func-name: _ZN9rglShader6updateEPKS_
 * func-address: 0x1fa008
 * export-type: decompile
 * callers: 0x1f88c0
 * callees: 0x50e24, 0x512f8, 0x1fcdc8, 0x20e0d8
 */

int __fastcall rglShader::update(rglShader *this, const rglShader *a2)
{
  unsigned int v4; // r0
  unsigned int v5; // r0
  unsigned int v6; // r0
  __int64 v7; // d17
  int v8; // r0
  __int64 v9; // d17
  int v10; // r0
  __int64 v11; // d17
  int v12; // r1
  __int64 v13; // d17
  int v14; // r1
  bool v15; // zf
  unsigned int v16; // r2

  __dmb(0xBu);
  do
    v4 = __ldrex(directx_buffer_cs);
  while ( __strex(v4 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v5 = __ldrex(directx_cs);
  while ( __strex(v5 - 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
  __dmb(0xBu);
  do
    v6 = __ldrex(directx_buffer_cs);
  while ( __strex(v6 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  *((_DWORD *)this + 42) = *((_DWORD *)a2 + 42);
  *((_DWORD *)this + 43) = *((_DWORD *)a2 + 43);
  rglString::operator=((char *)this + 176, (char *)a2 + 176);
  rglString::operator=((char *)this + 320, (char *)a2 + 320);
  rglString::operator=((char *)this + 464, (char *)a2 + 464);
  rglString::operator=((char *)this + 608, (char *)a2 + 608);
  *((_DWORD *)this + 208) = *((_DWORD *)a2 + 208);
  v7 = *((_QWORD *)a2 + 95);
  v8 = *((_DWORD *)a2 + 192);
  *((_QWORD *)this + 94) = *((_QWORD *)a2 + 94);
  *((_QWORD *)this + 95) = v7;
  *((_DWORD *)this + 192) = v8;
  v9 = *(_QWORD *)((char *)a2 + 780);
  v10 = *((_DWORD *)a2 + 197);
  *(_QWORD *)((char *)this + 772) = *(_QWORD *)((char *)a2 + 772);
  *(_QWORD *)((char *)this + 780) = v9;
  *((_DWORD *)this + 197) = v10;
  v11 = *((_QWORD *)a2 + 100);
  v12 = *((_DWORD *)a2 + 202);
  *((_QWORD *)this + 99) = *((_QWORD *)a2 + 99);
  *((_QWORD *)this + 100) = v11;
  *((_DWORD *)this + 202) = v12;
  v13 = *(_QWORD *)((char *)a2 + 820);
  v14 = *((_DWORD *)a2 + 207);
  *(_QWORD *)((char *)this + 812) = *(_QWORD *)((char *)a2 + 812);
  *(_QWORD *)((char *)this + 820) = v13;
  *((_DWORD *)this + 207) = v14;
  *((_BYTE *)this + 844) = 0;
  v15 = rgl_HLSL_mode == 0;
  if ( rgl_HLSL_mode )
    v15 = (*((_BYTE *)this + 163) & 0x20) == 0;
  if ( v15
    || (*((_DWORD *)this + 210) = rglResource_manager::add_technique(
                                    (rglResource_manager *)rgl_rm,
                                    (rglShader *)((char *)this + 608)),
        !*((_BYTE *)this + 844)) )
  {
    *((_BYTE *)this + 844) = 1;
  }
  __dmb(0xBu);
  do
    v16 = __ldrex(directx_cs);
  while ( __strex(v16 + 1, directx_cs) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
}
