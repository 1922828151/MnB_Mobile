/*
 * func-name: sub_380CFC
 * func-address: 0x380cfc
 * export-type: decompile
 * callers: 0x380e78
 * callees: 0x353604, 0x3913d4
 */

int __fastcall sub_380CFC(int a1)
{
  int v2; // r5
  int v3; // r0
  _DWORD *v5; // r0

  v2 = *(_DWORD *)(a1 + 4) + *(_DWORD *)(**(_DWORD **)(a1 + 4) - 12);
  if ( (*(_DWORD *)(v2 + 12) & 0x2000) == 0 )
    return a1;
  if ( std::uncaught_exception() )
    return a1;
  v3 = *(_DWORD *)(v2 + 124);
  if ( !v3 || (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 24))(v3) != -1 )
    return a1;
  v5 = (_DWORD *)(*(_DWORD *)(a1 + 4) + *(_DWORD *)(**(_DWORD **)(a1 + 4) - 12));
  sub_353604(v5, v5[5] | 1);
  return a1;
}
