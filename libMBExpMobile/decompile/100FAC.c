/*
 * func-name: _ZNK7Mission34check_defend_dir_blocks_attack_dirERKiS1_
 * func-address: 0x100fac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Mission::check_defend_dir_blocks_attack_dir(Mission *this, int *a2, int *a3)
{
  int v3; // r1
  int result; // r0
  int v5; // r2
  bool v6; // zf
  bool v7; // zf

  v3 = *a2;
  result = 1;
  if ( v3 != 5 )
  {
    v5 = *a3;
    v6 = v5 == 2;
    if ( v5 == 2 )
      v6 = v3 == 1;
    if ( !v6 )
    {
      v7 = v5 == 1;
      if ( v5 == 1 )
        v7 = v3 == 2;
      if ( !v7 )
      {
        result = 0;
        if ( v5 )
        {
          if ( v5 == 3 )
            return v3 == 3;
        }
        else
        {
          return v3 == 0;
        }
      }
    }
  }
  return result;
}
