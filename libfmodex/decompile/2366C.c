/*
 * func-name: sub_2366C
 * func-address: 0x2366c
 * export-type: decompile
 * callers: 0x24e00, 0x9d600
 * callees: none
 */

int __fastcall sub_2366C(int a1, int a2)
{
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 116))(*(_DWORD *)(a1 + 72));
  else
    return 36;
}
