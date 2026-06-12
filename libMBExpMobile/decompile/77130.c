/*
 * func-name: _ZNK5Agent22is_musket_ready_actionERKi
 * func-address: 0x77130
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall Agent::is_musket_ready_action(Agent *this, const int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0

  v2 = *a2 - 182;
  result = 0;
  if ( v2 <= 0xF )
    return ((1 << v2) & 0x9001) != 0;
  return result;
}
