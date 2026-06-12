/*
 * func-name: sub_378FB4
 * func-address: 0x378fb4
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

int *__fastcall sub_378FB4(int *a1, _BYTE *a2, int a3)
{
  _BYTE *v5; // r4
  int v6; // r3
  int v8; // r0
  int v9; // [sp+4h] [bp-14h]

  v5 = *(_BYTE **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  if ( !v5 )
    sub_3890FC(a1);
  if ( v5[28] )
  {
    v6 = (unsigned __int8)v5[39];
  }
  else
  {
    v9 = a3;
    sub_39C7F4(v5);
    v8 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v5 + 24))(v5, 10);
    a3 = v9;
    v6 = v8;
  }
  return sub_378DEC(a1, a2, a3, v6);
}
