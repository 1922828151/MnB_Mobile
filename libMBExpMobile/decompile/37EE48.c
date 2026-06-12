/*
 * func-name: sub_37EE48
 * func-address: 0x37ee48
 * export-type: decompile
 * callers: none
 * callees: 0x37eb44, 0x3890fc, 0x39c7f4
 */

_DWORD *__fastcall sub_37EE48(int *a1)
{
  _BYTE *v2; // r4
  int *v3; // r0
  char v4; // r0

  v2 = *(_BYTE **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  if ( !v2 )
    sub_3890FC(a1);
  if ( v2[28] )
  {
    v3 = sub_37EB44(a1, v2[39]);
  }
  else
  {
    sub_39C7F4(v2);
    v4 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v2 + 24))(v2, 10);
    v3 = sub_37EB44(a1, v4);
  }
  return sub_37E3FC(v3);
}
