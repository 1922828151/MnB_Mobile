/*
 * func-name: _ZN5Party19set_move_mode_pointERK7rglVec2
 * func-address: 0x1c38c4
 * export-type: decompile
 * callers: none
 * callees: 0x1b197c
 */

int __fastcall Party::set_move_mode_point(int *a1, int a2)
{
  float v3; // r0
  int quad_at_point; // r0
  int result; // r0

  a1[5329] = 1;
  v3 = *(float *)a2;
  a1[5331] = *(_DWORD *)(a2 + 4);
  *((float *)a1 + 5330) = v3;
  quad_at_point = Game::get_quad_at_point(21280, (float *)a2, a1[5320]);
  a1[5332] = quad_at_point;
  result = *(_DWORD *)(quad_at_point + 4);
  if ( a1[5324] != result )
  {
    a1[5323] = 0;
    result = 21300;
    a1[5325] = 1;
  }
  return result;
}
