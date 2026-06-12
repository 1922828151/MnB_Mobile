/*
 * func-name: sub_C7914
 * func-address: 0xc7914
 * export-type: decompile
 * callers: 0x517dc
 * callees: none
 */

int __fastcall sub_C7914(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 28);
  if ( v2 )
    return *(_DWORD *)(v2 + 4 * a2);
  else
    return -1;
}
