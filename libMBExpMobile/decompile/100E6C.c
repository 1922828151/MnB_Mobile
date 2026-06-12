/*
 * func-name: _ZNK7Mission30check_defend_action_blocks_dirEii
 * func-address: 0x100e6c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Mission::check_defend_action_blocks_dir(Mission *this, int a2, int a3)
{
  unsigned int v3; // r1
  int result; // r0
  unsigned int v5; // r1
  char v6; // r0
  bool v7; // zf

  v3 = a2 - 310;
  result = 0;
  if ( v3 > 0x49 )
    return result;
  v5 = dword_3A5250[v3];
  if ( v5 <= 0x148 )
  {
    result = 1;
    if ( v5 == 319 )
      return result;
    goto LABEL_20;
  }
  if ( v5 > 0x17A )
  {
    if ( v5 == 379 )
      return (unsigned int)(a3 - 1) < 2;
  }
  else if ( v5 >> 1 > 0xBA )
  {
    if ( v5 == 374 )
      return (unsigned int)(a3 - 1) < 2;
  }
  else if ( v5 > 0x170 )
  {
    if ( v5 == 369 )
      return a3 == 3;
  }
  else
  {
    v6 = v5 - 73;
    if ( v5 - 329 <= 0x1E )
    {
      if ( ((unsigned int)&loc_100000 & (1 << v6)) == 0 )
      {
        if ( ((unsigned int)&unk_2000020 & (1 << v6)) == 0 )
        {
          if ( ((1 << v6) & 0x40000400) == 0 )
            goto LABEL_20;
          return (unsigned int)(a3 - 1) < 2;
        }
        return (unsigned int)(a3 - 1) < 2;
      }
      return a3 == 3;
    }
  }
LABEL_20:
  v7 = v5 == 324;
  if ( v5 != 324 )
    v7 = v5 == 344;
  if ( v7 )
    return a3 == 0;
  result = 0;
  if ( v5 == 364 )
    return a3 == 0;
  return result;
}
