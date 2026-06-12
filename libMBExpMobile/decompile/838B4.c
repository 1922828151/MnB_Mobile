/*
 * func-name: _ZNK5Agent16is_defend_actionERKi
 * func-address: 0x838b4
 * export-type: decompile
 * callers: 0x2caed8
 * callees: none
 */

bool __fastcall Agent::is_defend_action(Agent *this, unsigned int *a2)
{
  unsigned int v2; // r1
  _BOOL4 result; // r0
  int v4; // r2
  unsigned int v5; // r1

  v2 = *a2;
  result = 0;
  if ( v2 <= 0x13E )
  {
    v4 = 310;
    goto LABEL_7;
  }
  if ( v2 > 0x17A )
  {
    v4 = 379;
    goto LABEL_7;
  }
  if ( v2 >> 2 <= 0x50 )
  {
    v4 = 319;
    goto LABEL_7;
  }
  if ( v2 > 0x148 )
  {
    if ( v2 >> 1 > 0xBA )
    {
      v4 = 374;
    }
    else if ( v2 >> 1 > 0xA6 )
    {
      if ( v2 > 0x152 )
      {
        v5 = v2 - 339;
        if ( v5 <= 0x1E )
          return ((1 << v5) & 0x42108421) != 0;
        return result;
      }
      v4 = 334;
    }
    else
    {
      v4 = 329;
    }
LABEL_7:
    if ( v2 != v4 )
      return result;
    return 1;
  }
  if ( v2 == 324 )
    return 1;
  return result;
}
