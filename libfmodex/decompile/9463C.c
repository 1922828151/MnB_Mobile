/*
 * func-name: sub_9463C
 * func-address: 0x9463c
 * export-type: decompile
 * callers: 0x1dd94
 * callees: none
 */

int __fastcall sub_9463C(int a1, unsigned int a2)
{
  int v2; // r2
  int v3; // r3
  int result; // r0
  unsigned int v5; // r2

  if ( a1 )
    a1 -= 28;
  v2 = *(_DWORD *)(a1 + 324);
  v3 = a1;
  if ( !v2 )
    return 37;
  v5 = *(_DWORD *)(v2 + 40);
  result = 0;
  if ( a2 > v5 )
    *(_DWORD *)(v3 + 296) = v5;
  else
    *(_DWORD *)(v3 + 296) = a2;
  return result;
}
