/*
 * func-name: sub_18C04
 * func-address: 0x18c04
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_18C04(_DWORD *a1)
{
  int v1; // r2

  v1 = a1[5];
  if ( v1 )
    return (*(int (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, *(_DWORD *)(v1 + 236));
  else
    return 0;
}
