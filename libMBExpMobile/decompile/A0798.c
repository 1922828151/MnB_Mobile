/*
 * func-name: _ZN5Agent12end_rag_dollEb
 * func-address: 0xa0798
 * export-type: decompile
 * callers: none
 * callees: 0x9eaac, 0x9f26c, 0x9f46c, 0xf1918
 */

int __fastcall Agent::end_rag_doll(Agent *this, _BOOL4 a2)
{
  float *v4; // r0
  int result; // r0
  bool v6; // zf
  int v7; // r1

  *((_DWORD *)this + 5992) = 0;
  if ( *((_DWORD *)this + 12) != 1 )
  {
    if ( !*((_DWORD *)this + 10) )
      Agent::make_hands_parallel_to_ground(this);
    rglSkeleton::freeze(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696), 1);
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)
      && (off_7B8FDC || *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120)) )
    {
      v4 = (float *)*((_DWORD *)this + 318);
      if ( v4[34] >= -1.0 && v4[35] >= -1.0 && v4[36] >= -1.0 )
        Agent::leave_items_to_ground(this);
    }
  }
  result = *((unsigned __int8 *)this + 23928);
  v6 = result == 0;
  if ( *((_BYTE *)this + 23928) )
    v6 = a2;
  if ( v6 )
  {
    Mission::add_corpse_to_fade((Mission *)cur_mission, this, 1, a2);
    *((_DWORD *)this + 5981) = 4;
    v7 = rgl_cur_msec[2 * *((_DWORD *)this + 5944)];
    *((_DWORD *)this + 5947) = rgl_cur_msec[2 * *((_DWORD *)this + 5944) + 1];
    result = 23784;
    *((_DWORD *)this + 5946) = v7;
    *((_BYTE *)this + 23928) = 1;
  }
  return result;
}
