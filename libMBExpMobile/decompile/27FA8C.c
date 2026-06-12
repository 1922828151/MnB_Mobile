/*
 * func-name: _ZN14Credits_window5checkEf
 * func-address: 0x27fa8c
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x12e458, 0x275504, 0x2760dc
 */

int *__fastcall Credits_window::check(Credits_window *this, const float *a2)
{
  int *result; // r0
  int v4; // r1
  bool v5; // [sp+7h] [bp-9h] BYREF

  Presentation_container::tick((Credits_window *)((char *)this + 448), a2);
  if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60)) / 100000.0) > *((float *)this + 122)
    || !dword_44FC2C && dword_45002C
    || (result = rgl_keys, !dword_44FAB8) && (result = (int *)dword_44FEB8) != 0 )
  {
    v4 = *((_DWORD *)this + 6);
    if ( v4 == 100 )
      return (int *)Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v5);
    else
      return (int *)Game_screen::set_active_window((Game_screen *)game_screen, v4);
  }
  return result;
}
