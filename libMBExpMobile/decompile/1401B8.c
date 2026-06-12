/*
 * func-name: _ZN16Multiplayer_data24get_player_with_agent_idERKi
 * func-address: 0x1401b8
 * export-type: decompile
 * callers: 0x88630, 0x97dec
 * callees: none
 */

int __fastcall Multiplayer_data::get_player_with_agent_id(Multiplayer_data *this, const int *a2)
{
  int v2; // r3

  v2 = 0;
  while ( *((_DWORD *)this + 74) != 2 || *((_DWORD *)this + 15563) != *a2 )
  {
    ++v2;
    this = (Multiplayer_data *)((char *)&stru_101D8 + (_DWORD)this);
    if ( v2 >= 250 )
      return -1;
  }
  return v2;
}
