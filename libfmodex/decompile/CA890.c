/*
 * func-name: __floatsisf
 * func-address: 0xca890
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall _floatsisf(int result)
{
  if ( result < 0 )
    result = -result;
  if ( result )
    JUMPOUT(0xCA8F0);
  return result;
}
