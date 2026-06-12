/*
 * func-name: _ZN11Game_screen17pop_active_windowEv
 * func-address: 0x26bc44
 * export-type: decompile
 * callers: 0x26af54, 0x31b42c, 0x31d050
 * callees: 0x20e1a0, 0x21a994, 0x352e0c
 */

int __fastcall Game_screen::pop_active_window(Game_screen *this)
{
  int v2; // r7
  bool v3; // zf
  int v4; // r0
  int v5; // r0
  char *v6; // r0
  char *v7; // r1
  int result; // r0
  void **v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  char v13; // r0

  qword_3E6C78 = rgl_cur_msec[dword_3E6C70];
  if ( dword_3E6C6C )
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
  v2 = 900;
  dword_3EA8E4 = -1;
  dword_3EA8E8 = -15724528;
  do
  {
    rglString::operator=(&rgl_window_manager[v2], "");
    v3 = v2 == 3744;
    v2 += 36;
  }
  while ( !v3 );
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  v4 = *((_DWORD *)this + 39);
  if ( v4 == *((_DWORD *)this + 40) )
    v4 = *(_DWORD *)(*((_DWORD *)this + 42) - 4) + 512;
  v5 = *((_DWORD *)this + *(_DWORD *)(v4 - 4) + 1);
  (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 8))(v5);
  v6 = (char *)*((_DWORD *)this + 39);
  v7 = (char *)*((_DWORD *)this + 40);
  if ( v6 == v7 )
  {
    operator delete(v6);
    v9 = (void **)(*((_DWORD *)this + 42) - 4);
    *((_DWORD *)this + 42) = v9;
    v7 = (char *)*v9;
    *((_DWORD *)this + 40) = *v9;
    *((_DWORD *)this + 41) = v7 + 512;
    result = (int)(v7 + 508);
  }
  else
  {
    result = (int)(v6 - 4);
  }
  *((_DWORD *)this + 39) = result;
  if ( result != *((_DWORD *)this + 35) )
  {
    if ( (char *)result == v7 )
      result = *(_DWORD *)(*((_DWORD *)this + 42) - 4) + 512;
    v10 = *((_DWORD *)this + *(_DWORD *)(result - 4) + 1);
    (*(void (__fastcall **)(int))(*(_DWORD *)v10 + 20))(v10);
    v11 = *((_DWORD *)this + 39);
    if ( v11 == *((_DWORD *)this + 40) )
      v11 = *(_DWORD *)(*((_DWORD *)this + 42) - 4) + 512;
    v12 = *((_DWORD *)this + *(_DWORD *)(v11 - 4) + 1);
    v13 = (*(int (__fastcall **)(int))(*(_DWORD *)v12 + 44))(v12);
    return rglWindow_manager::set_mouse_visible((int)rgl_window_manager, v13);
  }
  return result;
}
