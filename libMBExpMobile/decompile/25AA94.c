/*
 * func-name: _Z25directx_thread_step_innerPv
 * func-address: 0x25aa94
 * export-type: decompile
 * callers: 0x242b58, 0x242c9c
 * callees: 0x50e24, 0x50fec, 0x512bc, 0x512f8, 0x514fc, 0x516e8, 0x51814, 0x51d90, 0x1ec694, 0x20ddcc, 0x20df1c, 0x20e0d8, 0x24f238, 0x25a1a4
 */

int __fastcall directx_thread_step_inner(void *a1)
{
  unsigned int v1; // r2
  int *i; // r7
  __int64 v3; // d16
  int v4; // r0
  int v5; // r4
  int v6; // r7
  __int64 v7; // d16
  unsigned int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // r2
  int result; // r0
  bool v12; // zf
  GLbitfield v13; // r4
  int v14; // [sp+0h] [bp-D0h] BYREF
  int v15[36]; // [sp+4h] [bp-CCh] BYREF
  __int64 v16; // [sp+94h] [bp-3Ch]
  int v17; // [sp+9Ch] [bp-34h]
  bool v18; // [sp+A7h] [bp-29h] BYREF

  v18 = a1 == 0;
  rglString::rglString((rglString *)v15);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
  __dmb(0xBu);
  do
    v1 = __ldrex(using_call_vectors_cs);
  while ( __strex(v1 - 1, using_call_vectors_cs) );
  __dmb(0xBu);
  for ( i = (int *)LODWORD(directx_calls);
        HIDWORD(directx_calls) != LODWORD(directx_calls);
        i = (int *)LODWORD(directx_calls) )
  {
    v14 = *i;
    rglString::operator=(v15, i + 1);
    v3 = *(_QWORD *)(i + 37);
    v17 = i[39];
    v16 = v3;
    v4 = HIDWORD(directx_calls);
    v5 = LODWORD(directx_calls) + 160;
    if ( LODWORD(directx_calls) + 160 == HIDWORD(directx_calls) )
    {
      v4 = LODWORD(directx_calls) + 160;
    }
    else if ( HIDWORD(directx_calls) - v5 >= 1 )
    {
      v6 = -858993459 * ((HIDWORD(directx_calls) - v5) >> 5);
      do
      {
        *(_DWORD *)(v5 - 160) = *(_DWORD *)v5;
        rglString::operator=((int *)(v5 - 156), (int *)(v5 + 4));
        v7 = *(_QWORD *)(v5 + 148);
        --v6;
        *(_DWORD *)(v5 - 4) = *(_DWORD *)(v5 + 156);
        *(_QWORD *)(v5 - 12) = v7;
        v5 += 160;
      }
      while ( v6 > 0 );
      v4 = HIDWORD(directx_calls);
    }
    HIDWORD(directx_calls) = v4 - 160;
    rglString::~rglString((rglString *)(v4 - 156));
    __dmb(0xBu);
    do
      v8 = __ldrex(using_call_vectors_cs);
    while ( __strex(v8 + 1, using_call_vectors_cs) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
    process_directx_call((int)&v14, &v18);
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859DC);
    __dmb(0xBu);
    do
      v9 = __ldrex(using_call_vectors_cs);
    while ( __strex(v9 - 1, using_call_vectors_cs) );
    __dmb(0xBu);
  }
  __dmb(0xBu);
  do
    v10 = __ldrex(using_call_vectors_cs);
  while ( __strex(v10 + 1, using_call_vectors_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859DC);
  rglString::~rglString((rglString *)v15);
  result = 0;
  v12 = dword_450B64 == 0;
  if ( dword_450B64 )
    v12 = byte_4509CD == 0;
  if ( !v12 && !byte_2786DCC && v18 )
  {
    CMyD3DApplication::update_screen_info((CMyD3DApplication *)++dword_3DA028);
    glViewport(0, 0, SLODWORD(flt_3E6C38), SLODWORD(flt_3E6C3C));
    v13 = 256;
    if ( dword_3E4F68 >= 1 )
    {
      glClearColor(0.0, 0.0, 0.0, 0.0);
      v13 = 16640;
    }
    glDepthMask(1u);
    glClear(v13);
    if ( dword_450B9C && !*(_BYTE *)(dword_450B9C + 5) )
      glDepthMask(0);
    rglRenderer::render_all((rglRenderer *)rgl_renderer, 0);
    if ( !tableau_rendered_this_frame )
      eglSwapBuffers();
    tableau_rendered_this_frame = 0;
    return 1;
  }
  return result;
}
