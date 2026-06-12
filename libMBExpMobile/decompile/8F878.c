/*
 * func-name: _ZN5Agent30check_attack_defense_directionEv
 * func-address: 0x8f878
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x51de4, 0x82880, 0x82b08
 */

int __fastcall Agent::check_attack_defense_direction(Agent *this)
{
  unsigned int *v2; // r8
  int v3; // r0
  unsigned int v4; // r6
  _BOOL4 v5; // r0
  int v6; // r7
  int v7; // r1
  int v8; // r1
  int result; // r0
  int v10; // [sp+8h] [bp-20h] BYREF
  int v11[7]; // [sp+Ch] [bp-1Ch] BYREF

  v2 = (unsigned int *)((char *)this + 24228);
  if ( (*((_DWORD *)this + 6057) & 0x1E000) != 0 )
  {
    if ( (*((_DWORD *)this + 6048) & 0x1E000) != 0 )
    {
      if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 138)] - *((_QWORD *)this + 70))
                 / 100000.0) < 0.1 )
      {
        v11[0] = *((_DWORD *)this + 6057) & 0x1E000;
        Agent::get_defend_action(this, v11, (int *)this + 5807, (int *)this + 5808);
      }
    }
    else
    {
      v11[0] = *((_DWORD *)this + 6057) & 0x1E000;
      Agent::get_defend_action(this, v11, (int *)this + 5807, (int *)this + 5808);
      v3 = rgl_cur_msec[2 * *((_DWORD *)this + 138) + 1];
      *((_DWORD *)this + 140) = rgl_cur_msec[2 * *((_DWORD *)this + 138)];
      *((_DWORD *)this + 141) = v3;
    }
  }
  v4 = *v2;
  v5 = 1;
  if ( (*v2 & 0x1E000) == 0 )
    v5 = (*((_DWORD *)this + 6048) & 0x1E000) == 0;
  if ( (v4 & 0x1E00) != 0 )
  {
    v6 = 1;
    if ( (*((_BYTE *)this + 24193) & 0x1E) == 0
      || (v6 = 0, (*v2 & 0x1E00) != 0 && !v5)
      || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 142)] - *((_QWORD *)this + 72))
               / 100000.0) < 0.13 )
    {
      v7 = 0;
      if ( (v4 & 0x1000) == 0 )
      {
        v7 = 3;
        if ( (v4 & 0x800) == 0 )
        {
          v7 = 2;
          if ( (v4 & 0x200) == 0 )
            v7 = (v4 >> 10) & 1;
        }
      }
      *((_DWORD *)this + 5811) = v7;
      v10 = 0;
      Agent::get_attack_action(this, &v10, (int *)this + 5811, (int *)this + 5809, (int *)this + 5810);
      if ( v6 == 1 )
      {
        v8 = rgl_cur_msec[2 * *((_DWORD *)this + 142) + 1];
        *((_DWORD *)this + 144) = rgl_cur_msec[2 * *((_DWORD *)this + 142)];
        *((_DWORD *)this + 145) = v8;
      }
    }
  }
  result = 24192;
  *((_DWORD *)this + 6048) = *v2;
  return result;
}
