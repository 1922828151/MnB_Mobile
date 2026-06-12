/*
 * func-name: _ZNK5Agent28is_attack_ready_right_actionERKi
 * func-address: 0x836ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall Agent::is_attack_ready_right_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  unsigned int v4; // r1

  v2 = *a2;
  result = 1;
  if ( v2 > 0x130 )
  {
    if ( v2 == 305 )
      return result;
    return 0;
  }
  if ( v2 <= 0xDB )
  {
    if ( v2 == 200 )
      return result;
    return 0;
  }
  if ( v2 > 0xFE )
  {
    v4 = v2 - 255;
    if ( v4 <= 0x19 )
      return ((unsigned int)&unk_2008001 & (1 << v4)) != 0;
    return 0;
  }
  if ( v2 != 220 )
    return 0;
  return result;
}
