/*
 * func-name: _ZN17rglRender_contextD2Ev
 * func-address: 0x1bd2bc
 * export-type: decompile
 * callers: 0x1bc5c8, 0x1bc670, 0x1bd2bc, 0x1f2fc4, 0x206184, 0x22078c, 0x233f84, 0x241e50, 0x2741c0, 0x2741fc, 0x2a97b0, 0x2a9858
 * callees: 0x50e24, 0x512f8, 0x1bd2bc, 0x1bd4f8, 0x1ceaf8, 0x1f4d44, 0x352e0c
 */

void __fastcall rglRender_context::~rglRender_context(rglRender_context *this)
{
  unsigned int v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r0
  rglTexture *v5; // r1
  void *v6; // r5
  int v7; // r1
  int v8; // r2
  unsigned int v9; // r5
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r2
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0
  void *v16; // r0

  if ( rgl_get_thread_id() != directx_thread_id )
  {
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
  }
  v5 = (rglTexture *)*((_DWORD *)this + 8);
  if ( v5 && !*((_DWORD *)this + 136) )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v5);
    *((_DWORD *)this + 8) = 0;
  }
  v6 = (void *)*((_DWORD *)this + 12);
  if ( v6 && !*((_DWORD *)this + 136) )
  {
    rglRender_context::~rglRender_context(*((rglRender_context **)this + 12));
    operator delete(v6);
  }
  v7 = *((_DWORD *)this + 132);
  v8 = *((_DWORD *)this + 133);
  if ( v8 != v7 )
  {
    v9 = 0;
    do
    {
      v10 = *(_DWORD *)(v7 + 4 * v9);
      if ( v10 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 4))(v10);
        v7 = *((_DWORD *)this + 132);
        v8 = *((_DWORD *)this + 133);
      }
      ++v9;
    }
    while ( v9 < (v8 - v7) >> 2 );
  }
  rglRender_context::return_render_targets(this);
  v11 = *((_DWORD *)this + 15);
  if ( v11 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 4))(v11);
    *((_DWORD *)this + 15) = 0;
  }
  if ( rgl_get_thread_id() != directx_thread_id )
  {
    __dmb(0xBu);
    do
      v12 = __ldrex(directx_cs);
    while ( __strex(v12 + 1, directx_cs) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
  }
  v13 = (void *)*((_DWORD *)this + 132);
  if ( v13 )
    operator delete(v13);
  v14 = (void *)*((_DWORD *)this + 128);
  if ( v14 )
    operator delete(v14);
  v15 = (void *)*((_DWORD *)this + 121);
  if ( v15 )
    operator delete(v15);
  v16 = (void *)*((_DWORD *)this + 4);
  if ( v16 )
    operator delete(v16);
}
