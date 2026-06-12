/*
 * func-name: _ZN5Party12leave_battleEv
 * func-address: 0x1c0de4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1a7ed4, 0x1bf240
 */

int __fastcall Party::leave_battle(Party *this)
{
  int result; // r0

  if ( *((int *)this + 153) >= 0 && *((_BYTE *)this + 616) )
    return Game::detach_party((Game *)cur_game, *((_DWORD *)this + 2));
  result = *((_DWORD *)this + 130);
  if ( result >= 0 )
    return Map_event::terminate((Map_event *)(280 * (result & 0xF)
                                            + *(_DWORD *)(*(_DWORD *)(cur_game + 1980)
                                                        + (((unsigned int)result >> 2) & 0x3FFFFFFC))));
  return result;
}
