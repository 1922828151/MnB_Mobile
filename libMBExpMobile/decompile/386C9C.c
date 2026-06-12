/*
 * func-name: sub_386C9C
 * func-address: 0x386c9c
 * export-type: decompile
 * callers: 0x386e1c
 * callees: none
 */

int __fastcall sub_386C9C(int *a1, int a2, unsigned int a3)
{
  int v3; // r12
  int v4; // r3
  int result; // r0

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  result = v4 - 1;
  if ( a3 < v4 - 1 )
    result = a3;
  if ( !v4 )
    return -1;
  while ( result != -1 && *(unsigned __int8 *)(v3 + result) != a2 )
    --result;
  return result;
}
