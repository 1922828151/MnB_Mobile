/*
 * func-name: sub_23580
 * func-address: 0x23580
 * export-type: decompile
 * callers: 0x2019c, 0x239b4, 0x269cc, 0x9d90c
 * callees: none
 */

int __fastcall sub_23580(int a1, int a2)
{
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 160))(*(_DWORD *)(a1 + 72));
  else
    return 36;
}
