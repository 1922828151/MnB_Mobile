/*
 * func-name: sub_22D10
 * func-address: 0x22d10
 * export-type: decompile
 * callers: 0x22d44, 0x23140, 0x24e00, 0x37644, 0x9e03c
 * callees: none
 */

int __fastcall sub_22D10(int a1, int a2)
{
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 104))(*(_DWORD *)(a1 + 72));
  else
    return 36;
}
