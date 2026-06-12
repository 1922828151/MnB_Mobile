/*
 * func-name: _Unwind_DeleteException
 * func-address: 0xcac18
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Unwind_DeleteException(int result)
{
  int (__fastcall *v1)(int, int); // r3

  v1 = *(int (__fastcall **)(int, int))(result + 8);
  if ( v1 )
    return v1(1, result);
  return result;
}
