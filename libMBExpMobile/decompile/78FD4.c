/*
 * func-name: _ZN5Agent26set_foot_action_for_clientEv
 * func-address: 0x78fd4
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x77ba0, 0x78c68
 */

unsigned int __fastcall Agent::set_foot_action_for_client(unsigned int this)
{
  float *v1; // r2
  float *v2; // r1
  float v3; // s6
  float v4; // s8
  float v5; // s5
  float v6; // s0
  float v7; // s2
  float v8[6]; // [sp+0h] [bp-18h] BYREF

  if ( !*(_DWORD *)(this + 40) )
  {
    if ( *(_DWORD *)(this + 272) != -1 )
      return Agent::set_human_ride_animation((Agent *)this);
    if ( *(_DWORD *)(this + 8) == *(_DWORD *)(cur_mission + 120) )
    {
      v1 = (float *)(this + 24140);
      v2 = (float *)(this + 684);
    }
    else
    {
      v3 = *(float *)(this + 23340);
      v4 = *(float *)(this + 23336);
      v5 = *(float *)(this + 23344);
      v6 = (float)((float)(v4 * *(float *)(this + 148)) + (float)(v3 * *(float *)(this + 152)))
         + (float)(v5 * *(float *)(this + 156));
      v7 = (float)((float)(v4 * *(float *)(this + 164)) + (float)(v3 * *(float *)(this + 168)))
         + (float)(v5 * *(float *)(this + 172));
      v8[0] = (float)((float)(*(float *)(this + 132) * v4) + (float)(*(float *)(this + 136) * v3))
            + (float)(*(float *)(this + 140) * v5);
      v8[1] = v6;
      v8[2] = v7;
      if ( (float)(v7 + (float)(v8[0] + v6)) >= 1000.0 )
        return this;
      v1 = (float *)(this + 24140);
      v2 = v8;
    }
    return Agent::set_human_walk_animation(this, v2, v1);
  }
  return this;
}
