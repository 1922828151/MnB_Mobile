/*
 * func-name: _ZN11Agent_group5resetERKi
 * func-address: 0xc5a0c
 * export-type: decompile
 * callers: 0xc2b60, 0x13d6f0, 0x140754
 * callees: 0x512bc, 0x51b44, 0xa9e4c
 */

int __fastcall Agent_group::reset(Agent_group *this, const int *a2)
{
  int v3; // r10
  void *v4; // r0
  int v5; // r0
  int v6; // r1
  int v7; // r0
  __int64 v8; // d17
  _QWORD v10[536]; // [sp+20h] [bp-18h] BYREF

  v3 = 9;
  *(_DWORD *)this = *a2;
  v4 = (void *)*((_DWORD *)this + 1);
  for ( *((_DWORD *)this + 2) = v4; ; v4 = (void *)*((_DWORD *)this + 2) )
  {
    LODWORD(v10[3]) = 2;
    v10[4] = qword_7B18C0;
    LODWORD(v10[5]) = 2;
    v10[6] = qword_7B18C0;
    LODWORD(v10[7]) = 2;
    v10[8] = qword_7B18C0;
    LODWORD(v10[9]) = 2;
    v10[10] = qword_7B18C0;
    if ( v4 == *((void **)this + 3) )
    {
      std::vector<Agent_group_class>::_M_emplace_back_aux<Agent_group_class>((int *)this + 1, v10);
      v5 = *((_DWORD *)this + 2);
    }
    else
    {
      v6 = 0;
      if ( v4 )
      {
        qmemcpy(v4, v10, 0x10B8u);
        v6 = *((_DWORD *)this + 2);
      }
      v5 = v6 + 4280;
      *((_DWORD *)this + 2) = v6 + 4280;
    }
    --v3;
    *(_DWORD *)(v5 - 4276) = 0;
    *(_DWORD *)(v5 - 4272) = 0;
    *(_DWORD *)(v5 - 4268) = 3;
    *(_DWORD *)(v5 - 4264) = 1;
    *(_DWORD *)(v5 - 4192) = 0;
    *(_DWORD *)(v5 - 4184) = 1101004800;
    v7 = v5 - 4184;
    *(_DWORD *)(v7 + 4) = 1101004800;
    *(_DWORD *)(v7 + 8) = 1101004800;
    *(_DWORD *)(v7 - 96) = -1;
    *(_DWORD *)(v7 - 4) = -1;
    *(_DWORD *)(v7 + 36) = 0;
    *(_DWORD *)(v7 + 40) = 981668463;
    *(_DWORD *)(v7 + 44) = 0;
    *(_DWORD *)(v7 + 56) = 4;
    *(_DWORD *)(v7 + 60) = 2;
    v8 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 64) = *(_QWORD *)v7;
    *(_QWORD *)(v7 + 72) = v8;
    *(_DWORD *)(v7 + 32) = 0;
    *(_DWORD *)(v7 + 16) = 0;
    *(_DWORD *)(v7 + 20) = 0;
    *(_DWORD *)(v7 + 24) = 0;
    *(_DWORD *)(v7 + 80) = -1;
    *(_DWORD *)(v7 + 52) = 0;
    *(_DWORD *)(v7 + 84) = 0;
    if ( !v3 )
      break;
  }
  return _stack_chk_guard;
}
