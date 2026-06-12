/*
 * func-name: sub_381258
 * func-address: 0x381258
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

_DWORD *__fastcall sub_381258(_DWORD *a1, int a2)
{
  char *v4; // r4
  int v6; // r0
  int v7; // r0

  v4 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  if ( !v4[120] )
  {
    v6 = *((_DWORD *)v4 + 32);
    if ( !v6 )
      sub_3890FC(0);
    v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 40))(v6, 32);
    v4[120] = 1;
    *((_DWORD *)v4 + 29) = v7;
  }
  *((_DWORD *)v4 + 29) = a2;
  return a1;
}
