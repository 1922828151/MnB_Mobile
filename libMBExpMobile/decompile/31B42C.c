/*
 * func-name: _ZN16Selection_window5checkEf
 * func-address: 0x31b42c
 * export-type: decompile
 * callers: none
 * callees: 0x127690, 0x26bc44
 */

int __fastcall Selection_window::check(Selection_window *this, float a2)
{
  int result; // r0
  int v4; // r1
  int v5; // r5
  int i; // r7

  result = rglWidget_gamepad_controller::update((unsigned int *)this + 80, 1u);
  v4 = *((_DWORD *)this + 120);
  if ( v4 >= 1 )
  {
    v5 = -1;
    for ( i = 0; i < v4; ++i )
    {
      result = *((_DWORD *)this + i + 113);
      if ( result )
      {
        result = (*(int (__fastcall **)(int, int))(*(_DWORD *)result + 92))(result, 0x10000);
        v4 = *((_DWORD *)this + 120);
        if ( result )
          v5 = i;
      }
    }
    if ( v5 != -1 )
    {
      *((_DWORD *)this + 119) = v5;
      return Game_screen::pop_active_window((Game_screen *)game_screen);
    }
  }
  return result;
}
