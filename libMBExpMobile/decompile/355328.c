/*
 * func-name: sub_355328
 * func-address: 0x355328
 * export-type: decompile
 * callers: 0x38a0e0, 0x38a584, 0x38a7f4, 0x38aca8
 * callees: 0x51598, 0x51760
 */

ssize_t __fastcall sub_355328(int a1, void *buf, size_t nbytes)
{
  ssize_t result; // r0

  while ( 1 )
  {
    result = read(*(__int16 *)(*(_DWORD *)a1 + 14), buf, nbytes);
    if ( result != -1 )
      break;
    if ( *(_DWORD *)_errno() != 4 )
      return -1;
  }
  return result;
}
