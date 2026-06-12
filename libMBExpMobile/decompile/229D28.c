/*
 * func-name: _ZN14Server_network23process_drop_item_eventERKi
 * func-address: 0x229d28
 * export-type: decompile
 * callers: 0x2230f0, 0x2c3f78
 * callees: 0x58d1c, 0x5a020, 0x766c0, 0x9b558, 0x9b604
 */

int __fastcall Server_network::process_drop_item_event(Server_network *this, int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r1
  Agent *v6; // r5
  int v7; // [sp+0h] [bp-38h] BYREF
  int wielded_item; // [sp+4h] [bp-34h] BYREF
  int v9; // [sp+8h] [bp-30h] BYREF
  int v10; // [sp+Ch] [bp-2Ch] BYREF
  int v11; // [sp+10h] [bp-28h] BYREF
  int v12; // [sp+14h] [bp-24h] BYREF
  int v13; // [sp+18h] [bp-20h] BYREF
  int v14; // [sp+1Ch] [bp-1Ch] BYREF

  result = *a2;
  if ( *a2 >= 0 && *(_DWORD *)(cur_mission + 8) > result )
  {
    v4 = ((unsigned int)result >> 2) & 0x3FFFFFFC;
    result = *a2 & 0xF;
    v5 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v4);
    v6 = (Agent *)(24240 * (__int16)result + v5);
    if ( *((_DWORD *)v6 + 1) )
    {
      if ( *((_DWORD *)v6 + 12) == 1 )
      {
        result = *(_DWORD *)(24240 * (__int16)result + v5 + 40);
        if ( !result )
        {
          v14 = 0;
          if ( Agent::get_wielded_item(v6, &v14) < 0 )
          {
            v10 = 1;
            result = Agent::get_wielded_item(v6, &v10);
            if ( result < 0 )
              return result;
            v9 = 1;
            wielded_item = Agent::get_wielded_item(v6, &v9);
            v7 = -1;
            Agent::drop_item(v6, &wielded_item, &v7);
            Agent::refresh_meshes_and_encumbrance(v6);
            Agent::update_weapons(v6);
          }
          else
          {
            v13 = 0;
            v12 = Agent::get_wielded_item(v6, &v13);
            v11 = -1;
            Agent::drop_item(v6, &v12, &v11);
            Agent::refresh_meshes_and_encumbrance(v6);
            Agent::update_weapons(v6);
          }
          result = cur_mission;
          if ( *a2 == *(_DWORD *)(cur_mission + 120) )
            return Mission::reset_first_third_person_view((Mission *)cur_mission);
        }
      }
    }
  }
  return result;
}
