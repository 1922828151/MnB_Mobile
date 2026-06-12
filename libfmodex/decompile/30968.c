/*
 * func-name: sub_30968
 * func-address: 0x30968
 * export-type: decompile
 * callers: 0x1bdac
 * callees: none
 */

int __fastcall sub_30968(int a1, unsigned int a2, int a3, _DWORD *a4)
{
  int v4; // r12

  if ( a2 > 3 )
    return 71;
  if ( a3 < 0 || a3 >= *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360) || !a4 )
    return 37;
  v4 = 0;
  *a4 = *(_DWORD *)(*(_DWORD *)(a1 + 88 * a2 + 24) + 24 * a3 + 20);
  return v4;
}
