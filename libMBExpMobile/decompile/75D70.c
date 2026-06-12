/*
 * func-name: _ZNK5Agent10move_speedEv
 * func-address: 0x75d70
 * export-type: decompile
 * callers: none
 * callees: none
 */

float __fastcall Agent::move_speed(Agent *this)
{
  float v2; // s0

  if ( *((_DWORD *)this + 10) == 1 )
    return 1.0;
  v2 = (float)((float)(*((float *)this + 316) * -0.08)
             / (float)(*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 624)
                     + 10))
     + 1.0;
  if ( v2 < 0.0 )
    return 0.0;
  return v2;
}
