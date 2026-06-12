/*
 * func-name: __cxa_current_exception_type
 * func-address: 0x3915ac
 * export-type: decompile
 * callers: 0x352c34
 * callees: 0x352ac0
 */

struct type_info *_cxa_current_exception_type(void)
{
  struct type_info *result; // r0

  result = (struct type_info *)*_cxa_get_globals();
  if ( result )
  {
    if ( *((_BYTE *)result + 39) == 1 )
      result = (struct type_info *)(*(_DWORD *)result - 120);
    return *(struct type_info **)result;
  }
  return result;
}
