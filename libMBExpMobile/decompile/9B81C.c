/*
 * func-name: _ZN5Agent22copy_params_from_horseEv
 * func-address: 0x9b81c
 * export-type: decompile
 * callers: 0xf79ec
 * callees: none
 */

_QWORD *__fastcall Agent::copy_params_from_horse(Agent *this)
{
  int v1; // r1
  __int64 v2; // d17
  __int64 v3; // d17
  __int64 v4; // d17
  __int64 v5; // d17
  __int64 v6; // d17
  int v7; // r2
  int v8; // r2
  _QWORD *result; // r0
  __int64 v10; // d17

  v1 = 24240 * (*((_DWORD *)this + 68) & 0xF)
     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
  v2 = *(_QWORD *)(v1 + 72);
  *((_QWORD *)this + 8) = *(_QWORD *)(v1 + 64);
  *((_QWORD *)this + 9) = v2;
  *((_DWORD *)this + 25) = *(_DWORD *)(v1 + 100);
  *((_DWORD *)this + 26) = *(_DWORD *)(v1 + 104);
  *((_DWORD *)this + 27) = *(_DWORD *)(v1 + 108);
  v3 = *(_QWORD *)(v1 + 88);
  *((_QWORD *)this + 10) = *(_QWORD *)(v1 + 80);
  *((_QWORD *)this + 11) = v3;
  *((_DWORD *)this + 24) = *(_DWORD *)(v1 + 96);
  v4 = *(_QWORD *)(v1 + 24);
  *((_QWORD *)this + 2) = *(_QWORD *)(v1 + 16);
  *((_QWORD *)this + 3) = v4;
  *((_DWORD *)this + 8) = *(_DWORD *)(v1 + 32);
  *((_DWORD *)this + 28) = *(_DWORD *)(v1 + 112);
  *((_DWORD *)this + 150) = *(_DWORD *)(v1 + 600);
  v5 = *(_QWORD *)(v1 + 23576);
  *((_QWORD *)this + 2946) = *(_QWORD *)(v1 + 23568);
  *((_QWORD *)this + 2947) = v5;
  v6 = *(_QWORD *)(v1 + 23560);
  *((_QWORD *)this + 2944) = *(_QWORD *)(v1 + 23552);
  *((_QWORD *)this + 2945) = v6;
  *((_DWORD *)this + 201) = *(_DWORD *)(v1 + 804);
  v7 = *(_DWORD *)(v1 + 684);
  *((_DWORD *)this + 172) = *(_DWORD *)(v1 + 688);
  *((_DWORD *)this + 171) = v7;
  v8 = *(_DWORD *)(v1 + 292);
  v1 += 668;
  *((_DWORD *)this + 73) = v8;
  result = (_QWORD *)((char *)this + 668);
  v10 = *(_QWORD *)(v1 + 8);
  *result = *(_QWORD *)v1;
  result[1] = v10;
  return result;
}
