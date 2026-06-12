/*
 * func-name: sub_284C4
 * func-address: 0x284c4
 * export-type: decompile
 * callers: 0x29750, 0x9fe74
 * callees: none
 */

int __fastcall sub_284C4(_DWORD *a1, _DWORD *a2)
{
  int v2; // r12
  int v4; // r1
  int v5; // r2

  if ( a2 )
    a1 += 31;
  else
    v2 = 37;
  if ( a2 )
  {
    v2 = 0;
    v4 = a1[1];
    v5 = a1[2];
    *a2 = *a1;
    a2[1] = v4;
    a2[2] = v5;
  }
  return v2;
}
