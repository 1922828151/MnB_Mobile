/*
 * func-name: _ZN12Meta_mission21compute_battle_paramsEv
 * func-address: 0x1b2114
 * export-type: decompile
 * callers: 0x1555e0, 0x278af4, 0x323d00
 * callees: 0x1b22b0, 0x1c0890, 0x2131cc
 */

int __fastcall Meta_mission::compute_battle_params(Meta_mission *this)
{
  unsigned int v2; // r5
  int v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r6
  int v7; // r1
  int v8; // r0
  int v9; // r0
  int result; // r0

  v2 = *((_DWORD *)this + *((_DWORD *)this + 78));
  if ( *(_DWORD *)(cur_game + 82088) <= v2 )
    rgl_error("Hash vector failed at index %d", v2);
  if ( v2 <= 0x2716 )
  {
    v3 = cur_game + 8 * v2;
    if ( *(_DWORD *)(v3 + 2000) == v2 )
      goto LABEL_11;
  }
  v4 = v2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) == v2 )
    goto LABEL_10;
  v5 = 1;
  do
  {
    v6 = v5;
    v4 = (int)(v4 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v4 + 2000) == v2 )
      break;
    ++v5;
  }
  while ( v6 < 1000 );
  v7 = -1;
  if ( v6 < 1000 )
  {
LABEL_10:
    v3 = cur_game + 8 * v4;
LABEL_11:
    v7 = *(_DWORD *)(v3 + 2004);
  }
  v8 = Party::count_members(
         (Party *)(23824 * (v7 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v7 >> 4))),
         16);
  if ( v8 > 3 )
  {
    if ( v8 > 10 )
    {
      if ( v8 <= 50 )
        v9 = 2;
      else
        v9 = 3;
    }
    else
    {
      v9 = 1;
    }
  }
  else
  {
    v9 = 0;
  }
  *((_DWORD *)this + 10) = v9;
  result = Game::compute_number_advantage(
             (Game *)cur_game,
             *(_DWORD *)(cur_game + 1736),
             *((_DWORD *)this + *((_DWORD *)this + 78)),
             *((_DWORD *)this + 1 - *((_DWORD *)this + 78)));
  *((_DWORD *)this + 7) = result;
  if ( result < 7 )
  {
    if ( result > -33 )
      return result;
    result = -32;
  }
  else
  {
    result = 6;
  }
  *((_DWORD *)this + 7) = result;
  return result;
}
