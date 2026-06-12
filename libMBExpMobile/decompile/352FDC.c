/*
 * func-name: sub_352FDC
 * func-address: 0x352fdc
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

int __fastcall sub_352FDC(int a1)
{
  int result; // r0
  _BYTE *v3; // r5
  int v4; // r3

  if ( *(_BYTE *)(a1 + 117) )
    return *(unsigned __int8 *)(a1 + 116);
  v3 = *(_BYTE **)(a1 + 124);
  if ( !v3 )
    sub_3890FC();
  if ( v3[28] )
  {
    v4 = (unsigned __int8)v3[61];
  }
  else
  {
    sub_39C7F4(*(_DWORD *)(a1 + 124));
    v4 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v3 + 24))(v3, 32);
  }
  result = v4;
  *(_BYTE *)(a1 + 116) = v4;
  *(_BYTE *)(a1 + 117) = 1;
  return result;
}
