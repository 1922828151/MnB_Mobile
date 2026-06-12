/*
 * func-name: sub_353118
 * func-address: 0x353118
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

int __fastcall sub_353118(int a1, int a2)
{
  _BYTE *v3; // r4

  v3 = *(_BYTE **)(a1 + 124);
  if ( !v3 )
    sub_3890FC();
  if ( v3[28] )
    return (unsigned __int8)v3[a2 + 29];
  sub_39C7F4(*(_DWORD *)(a1 + 124));
  return (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v3 + 24))(v3, a2);
}
