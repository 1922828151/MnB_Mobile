/*
 * func-name: _ZN5Agent34handle_combat_actions_melee_clientERKf
 * func-address: 0x89e78
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x51de4, 0x753c8, 0x81de8
 */

float __fastcall Agent::handle_combat_actions_melee_client(Agent *this, const float *a2)
{
  float result; // r0
  int v4; // r2
  int v5; // [sp+4h] [bp-Ch] BYREF

  if ( *((int *)this + 220) < 0 || (LODWORD(result) = *((_DWORD *)this + 225) & 0xFFE, LODWORD(result) <= 9) )
  {
    result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 186)] - *((_QWORD *)this + 94));
    if ( (float)(result / 100000.0) >= 0.0 )
    {
      if ( !dword_451418 || (*((_BYTE *)this + 292) & 1) != 0 || (result = *((float *)this + 68), result >= 0.0) )
      {
        result = *((float *)this + 6057);
        if ( (LOWORD(result) & 0x1E00) != 0 )
        {
          LODWORD(result) &= 0x3E000u;
          if ( result == 0.0 )
          {
            v4 = *((_DWORD *)this + 5811);
            *((_DWORD *)this + 98) = v4;
            result = COERCE_FLOAT(Agent::check_attack_dir_validity(this, 0, v4));
            if ( LODWORD(result) == 1 )
            {
              result = *((float *)this + 5809);
              if ( result != NAN )
              {
                *((float *)this + 5795) = result;
                *((_DWORD *)this + 5796) = *((_DWORD *)this + 5810);
                v5 = 1;
                return COERCE_FLOAT(Agent::set_action_channel(this, &v5, (int *)this + 5795));
              }
            }
          }
        }
      }
    }
  }
  return result;
}
