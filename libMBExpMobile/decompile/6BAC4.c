/*
 * func-name: _ZNK5Agent24get_current_velocity_vecEv
 * func-address: 0x6bac4
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall Agent::get_current_velocity_vec(float *this, int a2)
{
  int v2; // r3
  float v3; // r12
  float v4; // r3
  float v5; // s4
  float v6; // s0

  if ( *(int *)(a2 + 272) < 0 )
  {
    v3 = *(float *)(a2 + 684);
    v4 = *(float *)(a2 + 688);
  }
  else
  {
    v2 = 24240 * (*(_DWORD *)(a2 + 272) & 0xF)
       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a2 + 272) >> 2) & 0x3FFFFFFC));
    v3 = *(float *)(v2 + 684);
    v4 = *(float *)(v2 + 688);
  }
  if ( *(_DWORD *)(a2 + 1272) )
  {
    v5 = (float)((float)(v3 * *(float *)(a2 + 136)) + (float)(v4 * *(float *)(a2 + 152)))
       + (float)(*(float *)(a2 + 168) * 0.0);
    v6 = (float)((float)(v3 * *(float *)(a2 + 140)) + (float)(v4 * *(float *)(a2 + 156)))
       + (float)(*(float *)(a2 + 172) * 0.0);
    *this = (float)((float)(v3 * *(float *)(a2 + 132)) + (float)(v4 * *(float *)(a2 + 148)))
          + (float)(*(float *)(a2 + 164) * 0.0);
    this[1] = v5;
    this[2] = v6;
  }
  else
  {
    *this = v3;
    this[1] = v4;
    this[2] = 0.0;
  }
  return this;
}
