/*
 * func-name: _ZN5Agent21get_force_weapon_typeEPbS0_
 * func-address: 0x5d8a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall Agent::get_force_weapon_type(Agent *this, bool *a2, bool *a3)
{
  unsigned int result; // r0

  *a2 = 0;
  *a3 = 0;
  result = *((_DWORD *)this + 351);
  if ( result <= 8 )
  {
    if ( ((1 << result) & 0x190) != 0 )
    {
      *a2 = 1;
    }
    else if ( ((1 << result) & 0x60) != 0 )
    {
      result = 1;
      *a3 = 1;
    }
  }
  return result;
}
