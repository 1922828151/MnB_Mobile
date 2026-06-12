/*
 * func-name: _Z28set_rgl_need_to_reset_deviceb
 * func-address: 0x241ba4
 * export-type: decompile
 * callers: 0xcb44c, 0x122c38, 0x1fd910
 * callees: none
 */

char __fastcall set_rgl_need_to_reset_device(char result)
{
  rgl_need_to_reset_device = result;
  return result;
}
