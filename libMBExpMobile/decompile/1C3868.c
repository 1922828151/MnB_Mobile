/*
 * func-name: _ZN5Party19set_move_mode_pointERK7rglVec2P7rglQuad
 * func-address: 0x1c3868
 * export-type: decompile
 * callers: 0x325d90
 * callees: none
 */

_DWORD *__fastcall Party::set_move_mode_point(_DWORD *result, int *a2, int a3)
{
  int v3; // lr

  result[5329] = 1;
  v3 = *a2;
  result[5331] = a2[1];
  result[5330] = v3;
  result[5332] = a3;
  if ( result[5324] != *(_DWORD *)(a3 + 4) )
  {
    result[5323] = 0;
    result[5325] = 1;
  }
  return result;
}
