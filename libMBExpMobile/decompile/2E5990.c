/*
 * func-name: _ZN15Tactical_window36find_closest_camera_attachable_agentEv
 * func-address: 0x2e5990
 * export-type: decompile
 * callers: 0x2caed8
 * callees: 0xa903c
 */

int __fastcall Tactical_window::find_closest_camera_attachable_agent(Tactical_window *this)
{
  int v1; // r1
  int v2; // r3
  unsigned int i; // r5
  float v4; // s16
  int v5; // r0
  float *v6; // r0
  float *v8; // [sp+8h] [bp-40h]
  float *v9; // [sp+Ch] [bp-3Ch]
  float *v10; // [sp+10h] [bp-38h]
  int v11; // [sp+14h] [bp-34h]

  v11 = -1;
  v1 = cur_mission;
  v2 = *(_DWORD *)(cur_mission + 4);
  if ( v2 )
  {
    i = 0;
    if ( v2 >= 1 )
    {
      for ( i = 0; (int)i < v2; ++i )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          break;
      }
    }
    if ( (int)i < v2 )
    {
      v4 = 1.0e10;
      v10 = (float *)((char *)this + 1084);
      v9 = (float *)((char *)this + 1080);
      v8 = (float *)((char *)this + 1076);
      v11 = -1;
LABEL_8:
      if ( Agent::camera_attachable((Agent *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v1 + 24) + 4 * (i >> 4)))) )
      {
        v1 = cur_mission;
        v5 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * (i >> 4));
        if ( network_manager[0] < 2u
          || *(_DWORD *)(24240 * (i & 0xF) + v5 + 1088) == multiplayer_data[16502 * dword_7BADA0 + 15565] )
        {
          v6 = (float *)(24240 * (i & 0xF) + v5);
          if ( v4 > (float)((float)((float)((float)(*v8 - v6[16]) * (float)(*v8 - v6[16]))
                                  + (float)((float)(*v9 - v6[17]) * (float)(*v9 - v6[17])))
                          + (float)((float)(*v10 - v6[18]) * (float)(*v10 - v6[18]))) )
          {
            v4 = (float)((float)((float)(*v8 - v6[16]) * (float)(*v8 - v6[16]))
                       + (float)((float)(*v9 - v6[17]) * (float)(*v9 - v6[17])))
               + (float)((float)(*v10 - v6[18]) * (float)(*v10 - v6[18]));
            v11 = i;
          }
        }
      }
      else
      {
        v1 = cur_mission;
      }
      while ( (signed int)++i < *(_DWORD *)(v1 + 4) )
      {
        if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v1 + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
          goto LABEL_8;
      }
    }
  }
  return v11;
}
