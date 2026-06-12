/*
 * func-name: _ZN17CMyD3DApplication19DeleteDeviceObjectsEv
 * func-address: 0x24ef58
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512f8, 0x1e3440, 0x1fc840, 0x352dec, 0x352e0c
 */

int __fastcall CMyD3DApplication::DeleteDeviceObjects(CMyD3DApplication *this)
{
  unsigned int v1; // r1
  int v2; // r5
  char *v3; // r4
  void *v4; // r0
  char *v5; // r6
  void *v6; // r0
  void *v7; // r4
  unsigned int v8; // r2

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v1 = __ldrex(directx_cs);
  while ( __strex(v1 - 1, directx_cs) );
  v2 = 0;
  __dmb(0xBu);
  do
  {
    v3 = (char *)&rgl_gc - v2;
    v4 = *(void **)((char *)&rgl_gc - v2 + 536);
    if ( v4 )
      operator delete[](v4);
    v5 = (char *)&rgl_gc - v2;
    v6 = *(void **)((char *)&rgl_gc - v2 + 528);
    if ( v6 )
      operator delete[](v6);
    v2 -= 28;
    *((_DWORD *)v3 + 134) = 0;
    *((_DWORD *)v5 + 132) = 0;
  }
  while ( v2 != -1344 );
  rglResource_manager::delete_resources((rglResource_manager *)rgl_rm);
  v7 = (void *)g_pEffect;
  if ( g_pEffect )
  {
    rglOpenGL_effect::~rglOpenGL_effect((rglOpenGL_effect *)g_pEffect);
    operator delete(v7);
    g_pEffect = 0;
  }
  __dmb(0xBu);
  do
    v8 = __ldrex(directx_cs);
  while ( __strex(v8 + 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
  return 0;
}
