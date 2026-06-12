/*
 * func-name: sub_353050
 * func-address: 0x353050
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

int __fastcall sub_353050(int a1, char a2)
{
  int result; // r0
  _BYTE *v5; // r6
  int v6; // r3

  if ( *(_BYTE *)(a1 + 117) )
  {
    result = *(unsigned __int8 *)(a1 + 116);
    *(_BYTE *)(a1 + 116) = a2;
  }
  else
  {
    v5 = *(_BYTE **)(a1 + 124);
    if ( !v5 )
      sub_3890FC();
    if ( v5[28] )
    {
      v6 = (unsigned __int8)v5[61];
    }
    else
    {
      sub_39C7F4(*(_DWORD *)(a1 + 124));
      v6 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v5 + 24))(v5, 32);
    }
    *(_BYTE *)(a1 + 116) = v6;
    result = v6;
    *(_BYTE *)(a1 + 116) = a2;
    *(_BYTE *)(a1 + 117) = 1;
  }
  return result;
}
