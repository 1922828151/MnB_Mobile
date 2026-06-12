/*
 * func-name: sub_1E538
 * func-address: 0x1e538
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E538(int a1, int a2)
{
  int result; // r0
  int v5; // r5
  int v6; // r4
  int v7; // t1

  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v5 = a1 + 128;
  v6 = 0;
  do
  {
    v7 = *(_DWORD *)(v5 + 4);
    v5 += 4;
    ++v6;
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 136))(v7, a2);
  }
  while ( *(_DWORD *)(a1 + 128) > v6 );
  return result;
}
