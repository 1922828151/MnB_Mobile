/*
 * func-name: sub_386EB4
 * func-address: 0x386eb4
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x36f450, 0x36ffe8
 * callees: none
 */

int __fastcall sub_386EB4(int *a1, int a2, unsigned int a3)
{
  int v3; // r3
  unsigned int v4; // r0
  int v5; // r12
  int v6; // r3
  int v7; // t1

  v3 = *a1;
  v4 = *(_DWORD *)(*a1 - 12);
  if ( a3 >= v4 )
    return -1;
  v5 = *(unsigned __int8 *)(v3 + a3);
  v6 = v3 + a3;
  if ( v5 == a2 )
  {
    while ( ++a3 < v4 )
    {
      v7 = *(unsigned __int8 *)++v6;
      if ( v7 != v5 )
        return a3;
    }
    return -1;
  }
  return a3;
}
