/*
 * func-name: sub_1E498
 * func-address: 0x1e498
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E498(int a1)
{
  int result; // r0
  int v3; // r5
  int v4; // r4
  int v5; // t1

  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v3 = a1 + 128;
  v4 = 0;
  do
  {
    v5 = *(_DWORD *)(v3 + 4);
    v3 += 4;
    ++v4;
    result = (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 128))(v5);
  }
  while ( *(_DWORD *)(a1 + 128) > v4 );
  return result;
}
