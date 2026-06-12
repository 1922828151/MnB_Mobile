/*
 * func-name: sub_4E1B0
 * func-address: 0x4e1b0
 * export-type: decompile
 * callers: 0x4f0ac
 * callees: none
 */

int __fastcall sub_4E1B0(int a1, int a2, _DWORD *a3)
{
  int v3; // r3
  int result; // r0
  int v5; // r3

  v3 = *(_DWORD *)(a1 + 368);
  result = 0;
  v5 = *(_DWORD *)(v3 + 4 * a2);
  if ( v5 )
    v5 = *(_DWORD *)(v5 + 4);
  *a3 = v5;
  return result;
}
