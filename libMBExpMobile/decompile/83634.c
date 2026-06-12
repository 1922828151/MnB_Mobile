/*
 * func-name: _ZNK5Agent27is_attack_ready_left_actionERKi
 * func-address: 0x83634
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall Agent::is_attack_ready_left_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  unsigned int v4; // r1

  v2 = *a2;
  result = 1;
  if ( v2 <= 0xE0 )
  {
    if ( v2 == 205 )
      return result;
    return 0;
  }
  if ( v2 >> 2 > 0x40 )
  {
    if ( v2 <= 0x112 )
      return v2 == 260;
    v4 = v2 - 275;
    if ( v4 > 0x19 || ((unsigned int)&unk_2000401 & (1 << v4)) == 0 )
      return 0;
  }
  else if ( v2 != 225 )
  {
    return 0;
  }
  return result;
}
