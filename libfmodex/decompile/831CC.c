/*
 * func-name: sub_831CC
 * func-address: 0x831cc
 * export-type: decompile
 * callers: 0x8324c
 * callees: none
 */

int __fastcall sub_831CC(int a1)
{
  int v1; // r3
  int result; // r0
  int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2

  v1 = *(_DWORD *)(a1 + 168);
  _data_start = *(int **)(a1 + 24);
  *(_WORD *)(a1 + 364) = -1;
  if ( v1 <= 0 )
    return 0;
  v4 = 0;
  v5 = 0;
  do
  {
    v6 = v5;
    v7 = *(_DWORD *)(a1 + 172) + v4;
    ++v5;
    v4 += 48;
    result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
  }
  while ( !result && *(_DWORD *)(a1 + 168) > v5 );
  return result;
}
