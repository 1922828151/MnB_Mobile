/*
 * func-name: _ZNK5Agent27defend_dir_to_movement_flagERKi
 * func-address: 0x90ce0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Agent::defend_dir_to_movement_flag(Agent *this, const int *a2)
{
  if ( *a2 <= 3u )
    return dword_3A35B8[*a2];
  else
    return -1;
}
