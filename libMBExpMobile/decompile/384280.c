/*
 * func-name: sub_384280
 * func-address: 0x384280
 * export-type: decompile
 * callers: 0x38442c
 * callees: none
 */

int __fastcall sub_384280(int *a1, int a2, unsigned int a3)
{
  int v3; // r3
  int v4; // r12
  int result; // r0
  int v6; // r3
  int v7; // t1

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  if ( !v4 )
    return -1;
  result = v4 - 1;
  if ( a3 < v4 - 1 )
    result = a3;
  v6 = v3 + 4 * (result + 1);
  while ( result != -1 )
  {
    v7 = *(_DWORD *)(v6 - 4);
    v6 -= 4;
    if ( v7 == a2 )
      break;
    --result;
  }
  return result;
}
