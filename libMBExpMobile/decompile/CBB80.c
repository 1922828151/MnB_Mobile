/*
 * func-name: _ZN15CD3DApplication19Render3DEnvironmentEv
 * func-address: 0xcbb80
 * export-type: decompile
 * callers: 0x24edd4
 * callees: 0x50e24, 0x51298, 0x512bc, 0x512f8, 0x516a0, 0xcaf90, 0xcc6ac, 0xcc8d0, 0x1cec0c, 0x1cee6c, 0x1cefe0, 0x20ddf0, 0x20df1c, 0x20e70c, 0x21c4a8, 0x24f0dc
 */

int __fastcall CD3DApplication::Render3DEnvironment(CD3DApplication *this)
{
  int v2; // r1
  int v3; // r6
  unsigned int v4; // r2
  __int64 v5; // d8
  double v6; // r0
  double v7; // d9
  unsigned int v8; // r2
  _BYTE *v9; // r8
  float v10; // s0
  float v11; // s0
  unsigned int v12; // r1
  unsigned int v13; // r2
  rglRenderer *v14; // r0
  unsigned int v15; // r7
  unsigned int v16; // r2
  _BYTE v18[148]; // [sp+0h] [bp-C0h] BYREF

  if ( change_fullscreen_size_requested )
    change_fullscreen_size();
  if ( neosmart::WaitForEvent(hEvent_directxcopy_end, 2028, 5000, 0) == 110 )
  {
    wait_directx_operations();
    neosmart::WaitForEvent(hEvent_directxcopy_end, v2, 5000, 0);
  }
  neosmart::ResetEvent(hEvent_directxcopy_end);
  v3 = -1;
  while ( pthread_mutex_trylock((pthread_mutex_t *)&unk_27859D0) )
  {
    usleep((__useconds_t)&stru_18698.st_size);
    if ( ++v3 > 9 )
      return 0;
  }
  __dmb(0xBu);
  do
    v4 = __ldrex(directx_buffer_cs);
  while ( __strex(v4 - 1, directx_buffer_cs) );
  __dmb(0xBu);
  v5 = DXUtil_Timer(5);
  v6 = COERCE_DOUBLE(DXUtil_Timer(6));
  v7 = v6;
  if ( v6 == 0.0 )
  {
    if ( *((_BYTE *)this + 27) )
    {
      __dmb(0xBu);
      do
        v8 = __ldrex(directx_buffer_cs);
      while ( __strex(v8 + 1, directx_buffer_cs) );
      __dmb(0xBu);
      pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
      neosmart::SetEvent(hEvent_directx);
      return 0;
    }
    v9 = (char *)this + 27;
  }
  else
  {
    v9 = (char *)this + 27;
    if ( *((_BYTE *)this + 27) )
    {
      v10 = v6;
      if ( v10 < *((float *)this + 4) )
      {
        do
        {
          if ( !g_enable_frame_limiter )
            break;
          v7 = v7 + COERCE_DOUBLE(DXUtil_Timer(6));
          v11 = v7;
        }
        while ( v11 < *((float *)this + 4) );
      }
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v12 = __ldrex(using_call_vectors_cs);
  while ( __strex(v12 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  (*(void (__fastcall **)(int *))rgl_debug_dx_copy)(&rgl_debug_dx_copy);
  rglString::append((rglString *)&unk_44F8D8, (const rglString *)&unk_44F7A4);
  rglString::rglString((rglString *)v18, " ");
  rglString::append((rglString *)&unk_44F8D8, (const rglString *)v18);
  rglString::~rglString((rglString *)v18);
  if ( byte_44F8CC )
    (*(void (**)(void))(rgl_debug_dx_copy + 104))();
  __dmb(0xBu);
  do
    v13 = __ldrex(using_call_vectors_cs);
  while ( __strex(v13 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  (*(void (**)(void))rgl_debug)();
  if ( *v9 || *((_BYTE *)this + 28) )
  {
    *((_QWORD *)this + 4) = v5;
    *((double *)this + 5) = v7;
    if ( !rgl_keys )
    {
      if ( dword_44FAC8 )
        rgl_debug_vector = rgl_debug_vector + 0.005;
      if ( dword_44FACC )
        flt_3E5AB0 = flt_3E5AB0 + 0.005;
      if ( dword_44FAD0 )
        flt_3E5AB4 = flt_3E5AB4 + 0.005;
      if ( dword_44FAD4 )
        flt_3E5AB8 = flt_3E5AB8 + 0.005;
      if ( dword_44FAD8 )
        rgl_debug_vector = rgl_debug_vector + -0.005;
      if ( dword_44FADC )
        flt_3E5AB0 = flt_3E5AB0 + -0.005;
      if ( dword_44FAE0 )
        flt_3E5AB4 = flt_3E5AB4 + -0.005;
      if ( dword_44FAE4 )
        flt_3E5AB8 = flt_3E5AB8 + -0.005;
    }
    v14 = (rglRenderer *)dword_3E4F50;
    if ( dword_3E4F50 != dword_3E4F4C )
    {
      v15 = 0;
      v14 = (rglRenderer *)dword_3E4F4C;
      do
      {
        rglRenderer::do_clear_rc(v14, *((rglRender_context **)v14 + v15++));
        v14 = (rglRenderer *)dword_3E4F4C;
      }
      while ( v15 < (dword_3E4F50 - dword_3E4F4C) >> 2 );
    }
    dword_3E4F50 = (int)v14;
    dword_3E4F44 = 0;
    dword_3E4F48 = 0;
    (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 28))(this);
    rglWindow_manager::display((rglWindow_manager *)&rgl_window_manager);
    *((_BYTE *)this + 28) = 0;
  }
  __dmb(0xBu);
  do
    v16 = __ldrex(directx_buffer_cs);
  while ( __strex(v16 + 1, directx_buffer_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 32))(this);
  (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 4))(this);
  return 0;
}
