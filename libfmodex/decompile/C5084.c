/*
 * func-name: sub_C5084
 * func-address: 0xc5084
 * export-type: decompile
 * callers: 0xc6d58, 0xc92f8
 * callees: 0xc4ba0
 */

int __fastcall sub_C5084(int a1, int *a2, int a3)
{
  int v3; // r3
  int v6; // r0

  v3 = *(__int16 *)(a1 + 30);
  if ( v3 <= 0 )
    return -1;
  v6 = sub_C4BA0(a1, a2, a3, v3);
  if ( v6 < 0 )
    return -1;
  else
    return *(__int16 *)(*(_DWORD *)(a1 + 24) + 2 * v6);
}
