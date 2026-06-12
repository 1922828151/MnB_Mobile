/*
 * func-name: sub_36DF4
 * func-address: 0x36df4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36DF4(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r0
  _DWORD *v6; // r0

  if ( !a4 )
    return 37;
  v5 = *(_DWORD *)(a1 + 64);
  if ( v5 && (v6 = *(_DWORD **)(v5 + 268)) != 0 )
    return sub_2AF1C(v6, a2, a3, a4);
  else
    return 76;
}
