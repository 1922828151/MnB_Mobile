/*
 * func-name: _ZN5Agent17camera_attachableEv
 * func-address: 0xa903c
 * export-type: decompile
 * callers: 0xe4d28, 0x2d69a0, 0x2e3330, 0x2e5990
 * callees: 0x51de4
 */

int __fastcall Agent::camera_attachable(Agent *this)
{
  int v1; // r6
  bool v2; // zf

  if ( *((_DWORD *)this + 10) || !*((_DWORD *)this + 318) )
    return 0;
  v1 = 1;
  v2 = off_7B8FDC == 0;
  if ( off_7B8FDC )
    v2 = *((_DWORD *)this + 12) == 1;
  if ( !v2
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5964)] - *((_QWORD *)this + 2983))
             / 100000.0) >= flt_3D9724 )
  {
    return 0;
  }
  return v1;
}
