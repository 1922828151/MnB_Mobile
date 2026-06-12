/*
 * func-name: _ZN13Yes_no_window5checkEf
 * func-address: 0x31d050
 * export-type: decompile
 * callers: none
 * callees: 0x127690, 0x1dcf10, 0x20df1c, 0x20e0d8, 0x26bc44, 0x352dec
 */

int *__fastcall Yes_no_window::check(Yes_no_window *this, float a2)
{
  int v3; // r0
  int *v4; // r1
  int v5; // r0
  int *result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  int *v9; // r0
  bool v10; // zf
  int v11; // r0
  bool v12; // zf
  int v13; // r0
  int *v14; // r0
  bool v15; // zf
  int *v16; // r0
  bool v17; // zf
  int v18; // r5
  int v19; // r0
  int v20; // r7

  rglKeys::set_controller_state((int)rgl_keys, 1);
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 0);
  v3 = *((_DWORD *)this + 116);
  if ( !v3 || !(*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 92))(v3, 0x10000) )
  {
    v5 = *((_DWORD *)this + 117);
    if ( v5 )
    {
      if ( !(*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 92))(v5, 0x10000) )
      {
        result = rgl_keys;
        if ( !rgl_keys[0] )
          return result;
        result = (int *)dword_44FEA8;
        if ( dword_44FEA8 )
          return result;
      }
      v7 = (_DWORD *)*((_DWORD *)this + 122);
      if ( v7 )
        *v7 = 1;
      goto LABEL_30;
    }
    result = rgl_keys;
    v4 = (int *)dword_44FBB0;
    if ( !dword_44FBB0 )
      return result;
    result = (int *)dword_44FFB0;
    if ( dword_44FFB0 )
      return result;
  }
  v8 = (_DWORD *)*((_DWORD *)this + 122);
  if ( v8 )
  {
    v4 = 0;
    *v8 = 0;
  }
  v9 = (int *)*((_DWORD *)this + 123);
  v10 = v9 == 0;
  if ( v9 )
  {
    v4 = (int *)*((_DWORD *)this + 113);
    v10 = v4 == 0;
  }
  if ( !v10 )
    rglString::operator=(v9, v4 + 126);
  v11 = *((_DWORD *)this + 126);
  v12 = v11 == 0;
  if ( v11 )
  {
    v11 = *((_DWORD *)this + 115);
    v12 = v11 == 0;
  }
  if ( !v12 )
  {
    v13 = (*(int (__fastcall **)(int))(*(_DWORD *)v11 + 72))(v11);
    v4 = (int *)*((_DWORD *)this + 126);
    *v4 = v13;
  }
  v14 = (int *)*((_DWORD *)this + 124);
  v15 = v14 == 0;
  if ( v14 )
  {
    v4 = (int *)*((_DWORD *)this + 118);
    v15 = v4 == 0;
  }
  if ( !v15 )
    rglString::operator=(v14, v4 + 126);
  v16 = (int *)*((_DWORD *)this + 125);
  v17 = v16 == 0;
  if ( v16 )
  {
    v4 = (int *)*((_DWORD *)this + 119);
    v17 = v4 == 0;
  }
  if ( !v17 )
    rglString::operator=(v16, v4 + 126);
LABEL_30:
  v18 = *((_DWORD *)this + 199);
  if ( v18 )
  {
    v19 = *(_DWORD *)(v18 - 4);
    if ( v19 )
    {
      v20 = 144 * v19;
      do
      {
        rglString::~rglString((rglString *)(v18 - 144 + v20));
        v20 -= 144;
      }
      while ( v20 );
    }
    operator delete[]((void *)(v18 - 8));
    *((_DWORD *)this + 199) = 0;
  }
  *((_DWORD *)this + 116) = 0;
  return (int *)Game_screen::pop_active_window((Game_screen *)game_screen);
}
