/*
 * func-name: _ZN5Agent19do_single_step_moveERKfRKb
 * func-address: 0x94a8c
 * export-type: decompile
 * callers: 0x95c68, 0xf79ec
 * callees: 0x51de4, 0x90dd8, 0x94c34
 */

int __fastcall Agent::do_single_step_move(Agent *this, const float *a2, const bool *a3)
{
  _DWORD *v5; // r4
  _DWORD *v6; // r6
  _DWORD *v7; // r7

  if ( (*((_BYTE *)this + 292) & 1) == 0 )
  {
    *((float *)this + 5886) = *((float *)this + 5886) + (float)(*a2 * -9.8);
LABEL_7:
    v7 = (_DWORD *)((char *)this + 23536);
    v6 = (_DWORD *)((char *)this + 23540);
    v5 = (_DWORD *)((char *)this + 23544);
    *((float *)this + 5888) = *((float *)this + 5884) + *((float *)this + 5888);
    *((float *)this + 5889) = *((float *)this + 5885) + *((float *)this + 5889);
    *((float *)this + 5890) = *((float *)this + 5886) + *((float *)this + 5890);
    goto LABEL_8;
  }
  if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39)) / 100000.0) < 0.0 )
    *((float *)this + 5886) = *((float *)this + 5886) + (float)(*a2 * -9.8);
  if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39)) / 100000.0) < 0.0 )
    goto LABEL_7;
  v5 = (_DWORD *)((char *)this + 23544);
  v6 = (_DWORD *)((char *)this + 23540);
  v7 = (_DWORD *)((char *)this + 23536);
LABEL_8:
  Agent::do_dynamics(this, a2, a3);
  *v7 = 0;
  *v6 = 0;
  *v5 = 0;
  return Agent::readjust_position_delta(this, a2);
}
