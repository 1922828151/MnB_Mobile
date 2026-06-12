/*
 * func-name: sub_1E09C
 * func-address: 0x1e09c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E09C(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v9; // r5
  int v10; // r4
  int v11; // t1

  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v9 = a1 + 128;
  v10 = 0;
  do
  {
    v11 = *(_DWORD *)(v9 + 4);
    v9 += 4;
    ++v10;
    result = (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)v11 + 16))(v11, a2, a3, a4);
  }
  while ( *(_DWORD *)(a1 + 128) > v10 );
  return result;
}
