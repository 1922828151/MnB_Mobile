/*
 * func-name: _ZN15CD3DApplication18Reset3DEnvironmentEv
 * func-address: 0xcb44c
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x51298, 0x512f8, 0xcc8d0, 0x1f54cc, 0x21a994, 0x241ba4, 0x242c9c
 */

int __fastcall CD3DApplication::Reset3DEnvironment(CD3DApplication *this)
{
  unsigned int v2; // r2
  int v3; // r1
  int v4; // r0
  char v5; // r0
  int v6; // r5
  unsigned int v7; // r1
  char v9; // [sp+6h] [bp-22h] BYREF
  char v10; // [sp+7h] [bp-21h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v2 = __ldrex(directx_cs);
  while ( __strex(v2 - 1, directx_cs) );
  __dmb(0xBu);
  rglResource_manager::garbage_collect_render_target_textures((rglResource_manager *)&rgl_rm, 1);
  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 40))(this);
  }
  v9 = 0;
  directx_thread_step(&v9);
  usleep(0x30D40u);
  v3 = dword_7BAB74;
  if ( 32 * (dword_7BAB80 - dword_7BAB70)
     + ((dword_7BAB74 - dword_7BAB78) >> 2)
     - 128
     + ((dword_7BAB6C - dword_7BAB64) >> 2) )
  {
    if ( dword_7BAB74 == dword_7BAB78 )
      v3 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
    v4 = *(_DWORD *)&game_screen[4 * *(_DWORD *)(v3 - 4) + 4];
    v5 = (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 44))(v4);
    rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager, v5);
  }
  v6 = (*(int (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 24))(this);
  v10 = 0;
  directx_thread_step(&v10);
  *((_BYTE *)this + 26) = 1;
  if ( !*((_BYTE *)this + 27) )
  {
    *((_BYTE *)this + 28) = 1;
    DXUtil_Timer(1);
    DXUtil_Timer(2);
  }
  set_rgl_need_to_reset_device(0);
  __dmb(0xBu);
  do
    v7 = __ldrex(directx_cs);
  while ( __strex(v7 + 1, directx_cs) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
  return v6;
}
