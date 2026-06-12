/*
 * func-name: sub_355144
 * func-address: 0x355144
 * export-type: decompile
 * callers: 0x39cc74, 0x39ce78
 * callees: 0x51184, 0x51760
 */

int __fastcall sub_355144(int a1, int a2)
{
  int result; // r0

  if ( *(_DWORD *)a1 || !a2 )
    return 0;
  *(_DWORD *)_errno() = 0;
  while ( fflush(*(FILE **)a1) )
  {
    if ( *(_DWORD *)_errno() != 4 )
      return 0;
  }
  result = a1;
  *(_DWORD *)a1 = a2;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
