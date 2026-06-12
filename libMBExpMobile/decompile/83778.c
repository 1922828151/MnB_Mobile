/*
 * func-name: _ZNK5Agent24is_attack_blocked_actionERKi
 * func-address: 0x83778
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

bool __fastcall Agent::is_attack_blocked_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  unsigned int v4; // r1
  int v5; // r2
  int v6; // r2

  v2 = *a2;
  result = 0;
  if ( v2 <= 0xDE )
  {
    if ( v2 != 128 )
      return result;
    return 1;
  }
  if ( v2 > 0x1DC )
  {
    v4 = v2 - 477;
    if ( v4 > 0x10 )
      return result;
    v5 = 67617;
    goto LABEL_10;
  }
  if ( v2 <= 0xE3 )
  {
    if ( v2 != 223 )
      return result;
    return 1;
  }
  if ( v2 <= 0xE8 )
  {
    if ( v2 != 228 )
      return result;
    return 1;
  }
  if ( v2 >> 2 > 0x4C )
    return v2 == 308;
  if ( v2 > 0xED )
  {
    if ( v2 <= 0xF2 )
    {
      if ( v2 == 238 )
        return 1;
      return result;
    }
    if ( v2 <= 0xFC )
    {
      if ( v2 == 243 )
        return 1;
      return result;
    }
    if ( v2 >> 1 <= 0x80 )
    {
      if ( v2 == 253 )
        return 1;
      return result;
    }
    if ( v2 > 0x12E )
    {
      v6 = 303;
      goto LABEL_36;
    }
    if ( v2 <= 0x106 )
    {
      v6 = 258;
      goto LABEL_36;
    }
    if ( v2 >> 2 <= 0x42 )
    {
      v6 = 263;
LABEL_36:
      if ( v2 == v6 )
        return 1;
      return result;
    }
    v4 = v2 - 268;
    if ( v4 > 0x1E )
      return result;
    v5 = 1108378657;
LABEL_10:
    if ( (v5 & (1 << v4)) == 0 )
      return result;
    return 1;
  }
  if ( v2 == 233 )
    return 1;
  return result;
}
