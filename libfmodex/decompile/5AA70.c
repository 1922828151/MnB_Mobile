/*
 * func-name: sub_5AA70
 * func-address: 0x5aa70
 * export-type: decompile
 * callers: 0x5c140, 0x5cb18
 * callees: none
 */

unsigned int __fastcall sub_5AA70(int a1, _BYTE *a2)
{
  int v2; // r4
  unsigned int v3; // r12
  unsigned int v4; // r2
  unsigned int result; // r0
  bool v7; // cf

  v4 = *(_DWORD *)(a1 + 8);
  result = *(_DWORD *)(a1 + 12);
  v7 = v4 >= result;
  if ( v4 >= result )
    v4 = 1;
  else
    v3 = v4 + 1;
  if ( v7 )
  {
    result = 22;
    *(_BYTE *)(a1 + 28) = v4;
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 4);
  }
  if ( !v7 )
  {
    result = 0;
    *a2 = *(_BYTE *)(v2 + v4);
    *(_DWORD *)(a1 + 8) = v3;
  }
  return result;
}
