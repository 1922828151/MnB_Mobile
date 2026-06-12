/*
 * func-name: _Z12tick_missionRKf
 * func-address: 0x25af04
 * export-type: decompile
 * callers: none
 * callees: 0xe4d28
 */

float *__fastcall tick_mission(float *result)
{
  if ( off_7B8FDC )
  {
    if ( cur_mission )
      return (float *)Mission::tick((Mission *)cur_mission, *result, 1);
  }
  return result;
}
