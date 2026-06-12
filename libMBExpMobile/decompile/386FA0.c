/*
 * func-name: sub_386FA0
 * func-address: 0x386fa0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_386FA0(int *a1, int a2, unsigned int a3)
{
  int v3; // r12
  int v4; // r3
  int result; // r0

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  if ( !v4 )
    return -1;
  result = v4 - 1;
  if ( a3 < v4 - 1 )
    result = a3;
  while ( *(unsigned __int8 *)(v3 + result) == a2 )
  {
    if ( result-- == 0 )
      return -1;
  }
  return result;
}
