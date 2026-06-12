/*
 * func-name: _ZN5Agent19become_knocked_downERKi
 * func-address: 0xa564c
 * export-type: decompile
 * callers: 0xa2378
 * callees: 0x5173c, 0x753c8, 0xa1f64, 0xadec4
 */

char *__fastcall Agent::become_knocked_down(Agent *this, int *a2)
{
  float v4; // s4
  float v5; // s0
  int v6; // r7
  int v7; // r5
  int v8; // r6
  _DWORD *v9; // r6
  int v10; // t1
  _DWORD *v11; // r7
  int v12; // r4
  float v13; // s16
  int v14; // s0
  char *result; // r0
  int striked_action; // [sp+0h] [bp-38h] BYREF
  int v17; // [sp+4h] [bp-34h] BYREF
  int v18; // [sp+8h] [bp-30h] BYREF
  int v19; // [sp+Ch] [bp-2Ch] BYREF
  int v20; // [sp+10h] [bp-28h] BYREF
  int v21; // [sp+14h] [bp-24h] BYREF

  if ( !*((_DWORD *)this + 10) )
  {
    if ( *((_BYTE *)this + 296) )
      *((_BYTE *)this + 296) = 0;
    if ( *((_DWORD *)this + 68) == -1 )
    {
      v21 = 0;
      v20 = 440;
      Agent::set_action_channel(this, &v21, &v20);
      v19 = 1;
      v18 = 441;
      Agent::set_action_channel(this, &v19, &v18);
      *((_DWORD *)this + 73) &= ~1u;
      *((_QWORD *)this + 39) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] + 60000LL;
      *((_DWORD *)this + 80) = -1;
      v4 = *((float *)this + 5) * -0.6;
      v5 = *((float *)this + 6) * -0.6;
      *((float *)this + 5884) = (float)(*((float *)this + 4) * -0.6) + *((float *)this + 5884);
      *((float *)this + 5885) = v4 + *((float *)this + 5885);
      *((float *)this + 5886) = v5 + *((float *)this + 5886);
    }
    else
    {
      v17 = 1;
      striked_action = Agent::get_striked_action(this, 0);
      Agent::set_action_channel(this, &v17, &striked_action);
    }
    qword_7B2060 = *((int *)this + 2);
    v6 = *a2;
    v7 = 0;
    qword_7B2068 = v6;
    qword_7B2070 = 0;
    v8 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v10 = *(_DWORD *)(v8 + 460);
    v9 = (_DWORD *)(v8 + 460);
    if ( v10 >= 1 )
    {
      v11 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v12 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v11 + v7), -27);
        v7 += 376;
        ++v12;
      }
      while ( v12 < *v9 );
    }
  }
  v13 = *((float *)this + 5925);
  v14 = (int)ceilf(v13);
  *((float *)this + 5926) = v13;
  result = (char *)this + 23708;
  *((_DWORD *)this + 5927) = v14;
  return result;
}
