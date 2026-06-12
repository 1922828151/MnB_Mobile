/*
 * func-name: _ZN5Agent30handle_body_rotation_horsebackERKf
 * func-address: 0x7f448
 * export-type: decompile
 * callers: none
 * callees: 0x7f4fc
 */

int __fastcall Agent::handle_body_rotation_horseback(Agent *this, float *a2)
{
  int v2; // r4
  float *v3; // r2
  float v4; // s0

  v2 = 0;
  *((_DWORD *)this + 5897) = 0;
  if ( *((int *)this + 220) >= 0 && *((int *)this + 68) >= 0 )
  {
    v2 = (unsigned __int16)*((_DWORD *)this + 225) >> 12;
    *((_DWORD *)this + 5897) = v2;
  }
  v3 = &flt_3A1A40[2 * v2];
  v4 = v3[1];
  *((float *)this + 6043) = *((float *)this + 6043)
                          + (float)(*a2
                                  * (float)((float)(*v3 - *((float *)this + 6043))
                                          + (float)(*v3 - *((float *)this + 6043))));
  *((float *)this + 6044) = *((float *)this + 6044)
                          + (float)(*a2
                                  * (float)((float)(v4 - *((float *)this + 6044)) + (float)(v4 - *((float *)this + 6044))));
  return Agent::compute_body_rotation(this, *a2);
}
