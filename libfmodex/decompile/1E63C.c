/*
 * func-name: sub_1E63C
 * func-address: 0x1e63c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E63C(int a1, int a2)
{
  int v4; // r5
  unsigned int v5; // r4
  int v6; // t1
  int result; // r0

  if ( !*(_DWORD *)(a1 + 128) )
    return 0;
  v4 = a1 + 128;
  v5 = 0;
  while ( 1 )
  {
    v6 = *(_DWORD *)(v4 + 4);
    v4 += 4;
    ++v5;
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 168))(v6, a2);
    if ( result )
      break;
    if ( *(_DWORD *)(a1 + 128) <= v5 )
      return 0;
  }
  return result;
}
