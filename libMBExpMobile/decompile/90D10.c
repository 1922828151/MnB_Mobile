/*
 * func-name: _ZN5Agent18integrate_velocityERKf
 * func-address: 0x90d10
 * export-type: decompile
 * callers: none
 * callees: 0x51de4
 */

float __fastcall Agent::integrate_velocity(Agent *this, const float *a2)
{
  float result; // r0

  if ( (*((_BYTE *)this + 292) & 1) == 0
    || (result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39)),
        (float)(result / 100000.0) < 0.0) )
  {
    *((float *)this + 5888) = *((float *)this + 5884) + *((float *)this + 5888);
    *((float *)this + 5889) = *((float *)this + 5885) + *((float *)this + 5889);
    LODWORD(result) = (char *)this + 23560;
    *((float *)this + 5890) = *((float *)this + 5886) + *((float *)this + 5890);
  }
  return result;
}
