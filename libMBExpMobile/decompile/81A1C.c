/*
 * func-name: _ZNK5Agent28attack_control_to_attack_dirEj
 * func-address: 0x81a1c
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall Agent::attack_control_to_attack_dir(Agent *this, unsigned int a2)
{
  unsigned int result; // r0

  result = 0;
  if ( (a2 & 0x1000) == 0 )
  {
    result = 3;
    if ( (a2 & 0x800) == 0 )
    {
      result = 2;
      if ( (a2 & 0x200) == 0 )
        return (a2 >> 10) & 1;
    }
  }
  return result;
}
