/*
 * func-name: _Z14move_speed_mapff
 * func-address: 0x75d44
 * export-type: decompile
 * callers: none
 * callees: none
 */

float __fastcall move_speed_map(float a1, float a2)
{
  return (float)((float)(1.5 - (float)((float)(1.0 - a2) * a1)) * a1) / 1.5;
}
