/*
 * func-name: _ZNK5Agent19do_predict_movementEv
 * func-address: 0x9b748
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::do_predict_movement(Agent *this)
{
  int result; // r0

  result = 1;
  if ( *((_DWORD *)this + 10) == 1 && *((_DWORD *)this + 69) == *(_DWORD *)(cur_mission + 120) )
  {
    result = (int)((unsigned __int64)(qword_7B18C0 - qword_1777DC8) >> 32) <= SHIDWORD(qword_1777E38);
    if ( (unsigned __int64)(qword_7B18C0 - qword_1777DC8) >> 32 == HIDWORD(qword_1777E38) )
      return (int)qword_7B18C0 - (int)qword_1777DC8 <= (unsigned int)qword_1777E38;
  }
  return result;
}
