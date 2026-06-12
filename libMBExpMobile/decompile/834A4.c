/*
 * func-name: _ZNK5Agent22is_attack_ready_actionERKi
 * func-address: 0x834a4
 * export-type: decompile
 * callers: 0x2da320
 * callees: none
 */

bool __fastcall Agent::is_attack_ready_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  unsigned int v4; // r1
  int v5; // r2
  unsigned int v6; // r1

  v2 = *a2;
  result = 1;
  if ( v2 >> 1 > 0xEE )
  {
    v4 = v2 - 478;
    if ( v4 > 0xB || ((1 << v4) & 0x841) == 0 )
      return 0;
    return result;
  }
  if ( v2 > 0x130 )
  {
    v5 = 305;
  }
  else
  {
    if ( v2 >> 2 > 0x4A )
      return v2 == 300;
    if ( v2 > 0x126 )
    {
      v5 = 295;
    }
    else if ( v2 >> 1 > 0x90 )
    {
      v5 = 290;
    }
    else
    {
      if ( v2 <= 0xCC )
      {
        if ( v2 == 200 )
          return result;
        return 0;
      }
      if ( v2 <= 0xD1 )
      {
        if ( v2 != 205 )
          return 0;
        return result;
      }
      if ( v2 > 0x11C )
      {
        v5 = 285;
      }
      else
      {
        if ( v2 <= 0xD6 )
        {
          if ( v2 != 210 )
            return 0;
          return result;
        }
        if ( v2 <= 0xDB )
        {
          if ( v2 != 215 )
            return 0;
          return result;
        }
        if ( v2 >> 3 > 0x22 )
        {
          if ( v2 != 280 )
            return 0;
          return result;
        }
        if ( v2 <= 0xE0 )
        {
          if ( v2 != 220 )
            return 0;
          return result;
        }
        if ( v2 <= 0xE5 )
        {
          if ( v2 != 225 )
            return 0;
          return result;
        }
        if ( v2 <= 0x112 )
        {
          if ( v2 > 0xEA )
          {
            if ( v2 > 0xEF )
            {
              v6 = v2 - 240;
              if ( v6 > 0x1E || ((1 << v6) & 0x42108421) == 0 )
                return 0;
            }
            else if ( v2 != 235 )
            {
              return 0;
            }
          }
          else if ( v2 != 230 )
          {
            return 0;
          }
          return result;
        }
        v5 = 275;
      }
    }
  }
  if ( v2 != v5 )
    return 0;
  return result;
}
