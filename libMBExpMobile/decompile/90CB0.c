/*
 * func-name: _ZNK5Agent27attack_dir_to_movement_flagERKi
 * func-address: 0x90cb0
 * export-type: decompile
 * callers: 0x2caed8
 * callees: none
 */

int __fastcall Agent::attack_dir_to_movement_flag(Agent *this, const int *a2)
{
  if ( *a2 <= 3u )
    return dword_3A35A8[*a2];
  else
    return -1;
}
