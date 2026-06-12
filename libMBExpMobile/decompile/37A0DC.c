/*
 * func-name: sub_37A0DC
 * func-address: 0x37a0dc
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

_DWORD *__fastcall sub_37A0DC(_DWORD *a1, char a2)
{
  char *v4; // r4
  _BYTE *v5; // r6
  char v6; // r0

  v4 = (char *)a1 + *(_DWORD *)(*a1 - 12);
  if ( !v4[117] )
  {
    v5 = (_BYTE *)*((_DWORD *)v4 + 31);
    if ( !v5 )
      sub_3890FC(a1);
    if ( v5[28] )
    {
      v6 = v5[61];
    }
    else
    {
      sub_39C7F4(*((_DWORD *)v4 + 31));
      v6 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v5 + 24))(v5, 32);
    }
    v4[116] = v6;
    v4[117] = 1;
  }
  v4[116] = a2;
  return a1;
}
