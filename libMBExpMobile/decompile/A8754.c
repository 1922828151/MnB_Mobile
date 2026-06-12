/*
 * func-name: _ZN5Agent25set_horse_agent_id_clientERKiS1_S1_S1_
 * func-address: 0xa8754
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x753c8, 0x7ef68, 0xadec4
 */

int __fastcall Agent::set_horse_agent_id_client(Agent *this, int *a2, const int *a3, const int *a4, const int *a5)
{
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r6
  _DWORD *v11; // r6
  int v12; // t1
  _DWORD *v13; // r5
  int v14; // r7
  int v15; // r8
  int v16; // r6
  _DWORD *v17; // r6
  int v18; // t1
  _DWORD *v19; // r5
  int v20; // r7
  int v21; // r4
  int v22; // r0
  int *v23; // r1
  int *v24; // r2
  int result; // r0
  int v28; // [sp+Ch] [bp-3Ch] BYREF
  int v29; // [sp+10h] [bp-38h] BYREF
  int v30; // [sp+14h] [bp-34h] BYREF
  int v31; // [sp+18h] [bp-30h] BYREF
  int v32; // [sp+1Ch] [bp-2Ch] BYREF
  int v33[10]; // [sp+20h] [bp-28h] BYREF

  v7 = *((_DWORD *)this + 68);
  if ( v7 != *a2 )
  {
    if ( v7 >= 0 && *(_DWORD *)(cur_mission + 8) > v7 )
    {
      v8 = 24240 * (v7 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v8 + 4) )
        *(_DWORD *)(v8 + 24228) = 0;
    }
    if ( !*((_DWORD *)this + 10) )
    {
      v9 = *a2;
      if ( *((_DWORD *)this + 68) == -1 )
      {
        if ( v9 != -1 )
        {
          qword_7B2060 = *((int *)this + 2);
          LODWORD(qword_7B2068) = *a2;
          qword_7B2068 = (int)qword_7B2068;
          v10 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v12 = *(_DWORD *)(v10 + 460);
          v11 = (_DWORD *)(v10 + 460);
          if ( v12 >= 1 )
          {
            v13 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v14 = 0;
            v15 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v13 + v14), -55);
              v14 += 376;
              ++v15;
            }
            while ( v15 < *v11 );
          }
        }
      }
      else if ( v9 == -1 )
      {
        qword_7B2060 = *((int *)this + 2);
        qword_7B2068 = *((int *)this + 68);
        v16 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v18 = *(_DWORD *)(v16 + 460);
        v17 = (_DWORD *)(v16 + 460);
        if ( v18 >= 1 )
        {
          v19 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
          v20 = 0;
          v21 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v19 + v20), -56);
            v20 += 376;
            ++v21;
          }
          while ( v21 < *v17 );
        }
      }
    }
    *((_DWORD *)this + 68) = *a2;
    if ( !*((_DWORD *)this + 10) )
    {
      if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) || *((_DWORD *)this + 14) == dword_7BADA0 )
      {
        *(Elf32_Rel *)((char *)&stru_504D8 + cur_mission) = 0;
        v22 = cur_mission;
        *(_DWORD *)(cur_mission + 353504) = 0;
        *(_DWORD *)(v22 + 353508) = 0;
      }
      *(_QWORD *)((char *)this + 23188) = 0;
      if ( *((_DWORD *)this + 12) == 1 )
      {
        v33[0] = 1;
        v32 = -33;
        Agent::set_action_channel(this, v33, &v32);
        if ( *a2 == -1 )
        {
          v23 = &v31;
          v31 = 0;
          v30 = 141;
          v24 = &v30;
        }
        else
        {
          v23 = &v29;
          v24 = &v28;
          v29 = 0;
          v28 = 140;
        }
        Agent::set_action_channel(this, v23, v24);
        *((_DWORD *)this + 5898) = 0;
        Agent::refresh_label_banner(this);
      }
    }
  }
  *((_DWORD *)this + 25) = *a3;
  *((_DWORD *)this + 26) = *a4;
  result = *a5;
  *((_DWORD *)this + 27) = *a5;
  return result;
}
