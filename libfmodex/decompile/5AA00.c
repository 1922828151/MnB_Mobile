/*
 * func-name: sub_5AA00
 * func-address: 0x5aa00
 * export-type: decompile
 * callers: 0x5cb18
 * callees: none
 */

int __fastcall sub_5AA00(int a1, int *a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r2
  int v4; // r4
  unsigned int v5; // r5
  bool v6; // cc
  int v7; // r6
  char v8; // r12
  int result; // r0

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 12);
  do
  {
    v6 = v2 > 4;
    if ( v2 != 4 )
      v6 = v5 > v3;
    v7 = !v6;
    v2 = (unsigned __int8)(v2 + 1);
    if ( !v6 )
    {
      *(_BYTE *)(a1 + 28) = 1;
      return 22;
    }
    v8 = *(_BYTE *)(*(_DWORD *)(a1 + 4) + v3++);
    *(_DWORD *)(a1 + 8) = v3;
    v4 = (v8 & 0x7F) + (v4 << 7);
  }
  while ( v8 < 0 );
  result = v7;
  *a2 = v4;
  return result;
}
