/*
 * func-name: sub_1E268
 * func-address: 0x1e268
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E268(int a1, int a2, int a3)
{
  int result; // r0
  int v7; // r5
  int v8; // r4
  int v9; // t1

  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v7 = a1 + 128;
  v8 = 0;
  do
  {
    v9 = *(_DWORD *)(v7 + 4);
    v7 += 4;
    ++v8;
    result = (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v9 + 76))(v9, a2, a3);
  }
  while ( *(_DWORD *)(a1 + 128) > v8 );
  return result;
}
