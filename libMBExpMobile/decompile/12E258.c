/*
 * func-name: _ZN11Game_screen18push_active_windowEi
 * func-address: 0x12e258
 * export-type: decompile
 * callers: 0x122c38, 0x12e458, 0x1555e0, 0x26fe58, 0x27c070, 0x28e84c, 0x2a5000, 0x2b54ac, 0x2c3f78, 0x2dccc4, 0x2eb778, 0x2fad9c, 0x31fe68
 * callees: 0x13e668, 0x20e1a0, 0x21a994, 0x352b90
 */

int __fastcall Game_screen::push_active_window(Game_screen *this, int a2)
{
  int v4; // r7
  bool v5; // zf
  int v6; // r0
  _DWORD *v7; // r1
  int v8; // r0
  int v9; // r6
  _DWORD *v10; // r0
  int *v11; // r1
  int v12; // r0
  int v13; // r0
  char v14; // r0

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
  v6 = 0;
  dword_3E9F6C = 0;
  dword_3E9F70 = -1124744561;
  dword_3E9F68 = 0;
  dword_3E6C6C = 0;
  dword_3EA908 = 0;
  v7 = (_DWORD *)*((_DWORD *)this + 39);
  if ( v7 == (_DWORD *)(*((_DWORD *)this + 41) - 4) )
  {
    v9 = *((_DWORD *)this + 42);
    if ( (unsigned int)(*((_DWORD *)this + 34) - ((v9 - *((_DWORD *)this + 33)) >> 2)) <= 1 )
    {
      std::deque<int>::_M_reallocate_map((char *)this + 132, 1, 0);
      v9 = *((_DWORD *)this + 42);
    }
    *(_DWORD *)(v9 + 4) = operator new(0x200u);
    v10 = (_DWORD *)*((_DWORD *)this + 39);
    if ( v10 )
      *v10 = a2;
    v11 = (int *)(*((_DWORD *)this + 42) + 4);
    *((_DWORD *)this + 42) = v11;
    v8 = *v11;
    *((_DWORD *)this + 40) = *v11;
    *((_DWORD *)this + 41) = v8 + 512;
  }
  else
  {
    if ( v7 )
    {
      *v7 = a2;
      v6 = *((_DWORD *)this + 39);
    }
    v8 = v6 + 4;
  }
  *((_DWORD *)this + 39) = v8;
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + a2 + 1) + 12))(*((_DWORD *)this + a2 + 1));
  v12 = *((_DWORD *)this + 39);
  if ( v12 == *((_DWORD *)this + 40) )
    v12 = *(_DWORD *)(*((_DWORD *)this + 42) - 4) + 512;
  v13 = *((_DWORD *)this + *(_DWORD *)(v12 - 4) + 1);
  v14 = (*(int (__fastcall **)(int))(*(_DWORD *)v13 + 44))(v13);
  return rglWindow_manager::set_mouse_visible((rglWindow_manager *)rgl_window_manager, v14);
}
