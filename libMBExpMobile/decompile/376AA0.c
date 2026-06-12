/*
 * func-name: sub_376AA0
 * func-address: 0x376aa0
 * export-type: decompile
 * callers: 0x376af8
 * callees: 0x3767d0, 0x389478
 */

int __fastcall sub_376AA0(int a1, int a2, unsigned int *a3)
{
  unsigned int v6; // r0
  int v7; // r2

  v6 = sub_3767D0(a3);
  if ( v6 > *(_DWORD *)(a2 + 8) - 1 || (v7 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 4 * v6)) == 0 )
    sub_389478("locale::_Impl::_M_replace_facet");
  return sub_376824(a1, a3, v7);
}
