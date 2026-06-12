/*
 * func-name: sub_1E73C
 * func-address: 0x1e73c
 * export-type: decompile
 * callers: none
 * callees: 0x18b8c
 */

int __fastcall sub_1E73C(int a1, unsigned int a2, int a3)
{
  if ( !sub_18B8C((_DWORD *)a1, a2, a3) )
    (*(void (__fastcall **)(_DWORD, unsigned int, int, unsigned int, int))(**(_DWORD **)(a1 + 28) + 172))(
      *(_DWORD *)(a1 + 28),
      a2,
      2,
      a2 - 1 + a3,
      2);
  return 0;
}
