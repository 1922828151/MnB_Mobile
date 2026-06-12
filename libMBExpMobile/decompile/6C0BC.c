/*
 * func-name: _ZNK5Agent24is_attack_parried_actionERKi
 * func-address: 0x6c0bc
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

bool __fastcall Agent::is_attack_parried_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  unsigned int v4; // r1
  int v5; // r2
  unsigned int v6; // r1

  v2 = *a2;
  result = 0;
  if ( v2 <= 0xDF )
  {
    if ( v2 != 128 )
      return result;
    return 1;
  }
  if ( v2 > 0x1DC )
  {
    v4 = v2 - 477;
    if ( v4 <= 0xF && ((1 << v4) & 0x8411) != 0 )
      return 1;
    return result;
  }
  if ( v2 <= 0xE4 )
  {
    if ( v2 != 224 )
      return result;
    return 1;
  }
  if ( v2 <= 0xE9 )
  {
    if ( v2 != 229 )
      return result;
    return 1;
  }
  if ( v2 > 0x134 )
  {
    v5 = 309;
LABEL_20:
    if ( v2 == v5 )
      return 1;
    return result;
  }
  if ( v2 > 0xEE )
  {
    if ( v2 <= 0xF3 )
    {
      if ( v2 == 239 )
        return 1;
      return result;
    }
    if ( v2 <= 0xFD )
    {
      if ( v2 == 244 )
        return 1;
      return result;
    }
    if ( v2 <= 0x102 )
    {
      if ( v2 == 254 )
        return 1;
      return result;
    }
    if ( v2 >> 4 > 0x12 )
      return v2 == 304;
    if ( v2 >> 3 > 0x20 )
    {
      if ( v2 > 0x10C )
      {
        v6 = v2 - 269;
        if ( v6 <= 0x1E && ((1 << v6) & 0x42108421) != 0 )
          return 1;
      }
      else if ( v2 == 264 )
      {
        return 1;
      }
      return result;
    }
    v5 = 259;
    goto LABEL_20;
  }
  if ( v2 == 234 )
    return 1;
  return result;
}
