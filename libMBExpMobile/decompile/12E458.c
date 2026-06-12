/*
 * func-name: _ZN11Game_screen17set_active_windowEi
 * func-address: 0x12e458
 * export-type: decompile
 * callers: 0x122c38, 0x128f78, 0x1555e0, 0x24a090, 0x25799c, 0x259f6c, 0x25a0a0, 0x25ec88, 0x26af54, 0x26fe58, 0x274fd4, 0x2760dc, 0x279938, 0x27a344, 0x27c070, 0x27fa8c, 0x27ff78, 0x280cc4, 0x28ba68, 0x28e84c, 0x291fa8, 0x295acc, 0x29aa38, 0x29e15c, 0x2a5000, 0x2aeaf0, 0x2b1940, 0x2ba560, 0x2c3f78, 0x2e76a8, 0x2eb778, 0x2ff8b8, 0x30887c, 0x30986c, 0x318030, 0x31a72c, 0x31daec, 0x31fe68
 * callees: 0x12e258, 0x20e1a0, 0x21da90, 0x352e0c
 */

int __fastcall Game_screen::set_active_window(Game_screen *this, int a2)
{
  int v4; // r4
  bool v5; // zf
  int v6; // r0
  char *v7; // r1
  int v8; // r0
  char *v9; // r0
  void **v10; // r0
  _DWORD *v11; // r0

  dword_3E6C78 = rgl_cur_msec[dword_3E6C70];
  dword_3E6C7C = HIDWORD(rgl_cur_msec[dword_3E6C70]);
  if ( dword_3E6C6C )
    (*(void (__fastcall **)(int))(*(_DWORD *)dword_3E6C6C + 4))(dword_3E6C6C);
  v4 = 900;
  dword_3EA8E4 = -1;
  dword_3EA8E8 = -15724528;
  do
  {
    rglString::operator=((int)&rgl_window_manager[v4], "");
    v5 = v4 == 3744;
    v4 += 36;
  }
  while ( !v5 );
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + a2 + 1) + 40))(*((_DWORD *)this + a2 + 1)) == 1 )
  {
    v6 = *((_DWORD *)this + 39);
    if ( v6 != *((_DWORD *)this + 35) )
    {
      v7 = (char *)*((_DWORD *)this + 40);
      do
      {
        if ( (char *)v6 == v7 )
          v6 = *(_DWORD *)(*((_DWORD *)this + 42) - 4) + 512;
        v8 = *((_DWORD *)this + *(_DWORD *)(v6 - 4) + 1);
        (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 8))(v8);
        v9 = (char *)*((_DWORD *)this + 39);
        v7 = (char *)*((_DWORD *)this + 40);
        if ( v9 == v7 )
        {
          operator delete(v9);
          v10 = (void **)(*((_DWORD *)this + 42) - 4);
          *((_DWORD *)this + 42) = v10;
          v7 = (char *)*v10;
          *((_DWORD *)this + 40) = *v10;
          *((_DWORD *)this + 41) = v7 + 512;
          v6 = (int)(v7 + 508);
        }
        else
        {
          v6 = (int)(v9 - 4);
        }
        *((_DWORD *)this + 39) = v6;
      }
      while ( v6 != *((_DWORD *)this + 35) );
    }
    rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  }
  v11 = (_DWORD *)cur_presentation_container;
  if ( cur_presentation_container )
  {
    cur_presentation_container = 0;
    v11[1] = *v11;
    cur_presentation_container = 0;
  }
  return Game_screen::push_active_window(this, a2);
}
