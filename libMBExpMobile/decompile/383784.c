/*
 * func-name: sub_383784
 * func-address: 0x383784
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_383784(_DWORD *a1, int a2)
{
  int v2; // r12
  _DWORD *v3; // r2

  v2 = a2;
  v3 = (_DWORD *)a1[5];
  if ( (unsigned int)v3 >= a1[6] )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 52))(a1);
  *v3 = a2;
  a1[5] = v3 + 1;
  return v2;
}
