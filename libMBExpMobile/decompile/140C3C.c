/*
 * func-name: _ZN16Multiplayer_data23disconnect_player_laterERKi
 * func-address: 0x140c3c
 * export-type: decompile
 * callers: 0x2285c8
 * callees: none
 */

char *__fastcall Multiplayer_data::disconnect_player_later(Multiplayer_data *this, const int *a2)
{
  char *v2; // r0
  char *result; // r0

  v2 = (char *)this + 296;
  v2[*a2 * (_DWORD)&stru_101D8 + 32] = 1;
  result = &v2[*a2 * (_DWORD)&stru_101D8];
  *((_QWORD *)result + 6) = (_QWORD)&stru_493E0 + rgl_cur_msec[*((_DWORD *)result + 10)];
  return result;
}
