/*
 * func-name: _ZNK5Agent25is_attack_ready_up_actionERKi
 * func-address: 0x8371c
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall Agent::is_attack_ready_up_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  bool v4; // zf

  v2 = *a2;
  result = 1;
  if ( v2 <= 0x108 )
  {
    if ( v2 == 235 )
      return result;
    return 0;
  }
  if ( v2 >> 1 <= 0x90 )
    return v2 == 265;
  if ( v2 != 290 )
  {
    v4 = v2 == 478;
    if ( v2 != 478 )
      v4 = v2 == 484;
    if ( !v4 )
      return 0;
  }
  return result;
}
