/*
 * func-name: sub_27454
 * func-address: 0x27454
 * export-type: decompile
 * callers: 0x57514, 0x5d888, 0x601d4, 0x6efa4, 0xaaed8, 0xac1f4
 * callees: none
 */

int __fastcall sub_27454(_DWORD *a1, unsigned int a2, _DWORD *a3, int a4)
{
  int v6; // lr
  int v7; // r3

  if ( (a3 == 0) | (a2 >> 31) || (signed int)a2 >= a1[1] )
    return 37;
  v6 = a1[5];
  a3[4] = a1;
  v7 = a1[4];
  *(_DWORD *)(v6 + 4 * a2) = a3;
  return (*(int (__fastcall **)(_DWORD *, unsigned int, _DWORD, int, int))(*a3 + 28))(a3, a2, a1[3], v7, a4);
}
