/*
 * func-name: _ZN5Agent30handle_couched_lance_readinessERKf
 * func-address: 0x809dc
 * export-type: decompile
 * callers: 0x95c68
 * callees: none
 */

int __fastcall Agent::handle_couched_lance_readiness(int this, const float *a2)
{
  float v2; // s0
  float v3; // s0
  float *v4; // r3
  float v5; // s2
  float v6; // s0

  if ( *(_DWORD *)(this + 608) == 1 || !(dword_45117C | (unsigned int)off_7B8FDC) )
  {
    v3 = *(float *)(this + 796) + (float)(*a2 * 0.15);
    *(float *)(this + 796) = v3;
    if ( v3 < 0.0 )
    {
LABEL_22:
      v3 = 0.0;
      *(_DWORD *)(this + 796) = 0;
      goto LABEL_25;
    }
    if ( v3 <= 1.0 )
    {
      if ( v3 <= 0.9 )
        goto LABEL_25;
    }
    else
    {
      v3 = 1.0;
      *(_DWORD *)(this + 796) = 1065353216;
    }
    *(_DWORD *)(this + 800) = 1;
  }
  else
  {
    if ( off_7B8FDC )
    {
      v2 = 1.0;
    }
    else
    {
      v4 = &flt_80BC8;
      if ( dword_45117C == 1 )
        v4 = &flt_80BCC;
      v2 = *v4;
    }
    if ( (unsigned int)(*(_DWORD *)(24240 * (*(_DWORD *)(this + 272) & 0xF)
                                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                              + ((*(_DWORD *)(this + 272) >> 2) & 0x3FFFFFFC))
                                  + 832)
                      - 560) <= 1
      && *(float *)(this + 796) > 0.0 )
    {
      *(_DWORD *)(this + 796) = 0;
    }
    if ( (*(_DWORD *)(this + 880) & 0xFFFFFFFE) == 0x84 )
    {
      v5 = *(float *)(this + 796);
      if ( v5 <= 0.9 )
        v6 = (float)(*a2 * -0.23) / v2;
      else
        v6 = -0.11 / v2;
    }
    else
    {
      v6 = v2 * (float)(*a2 * 0.15);
      v5 = *(float *)(this + 796);
    }
    v3 = v5 + v6;
    *(float *)(this + 796) = v3;
    if ( v3 < 0.0 )
      goto LABEL_22;
    if ( v3 > 1.0 )
    {
      v3 = 1.0;
      *(_DWORD *)(this + 796) = 1065353216;
    }
  }
LABEL_25:
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && v3 < 0.01 )
    *(_DWORD *)(this + 800) = 0;
  return this;
}
