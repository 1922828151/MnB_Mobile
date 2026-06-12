/*
 * func-name: sub_39B738
 * func-address: 0x39b738
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc, 0x39c7f4
 */

int __fastcall sub_39B738(_DWORD *a1, int a2)
{
  _DWORD *v2; // r5
  int v3; // r6
  _BYTE *v4; // r4
  int v5; // r2
  int v6; // r0

  v2 = a1;
  v3 = a2;
  v4 = *(_BYTE **)((char *)a1 + *(_DWORD *)(*a1 - 12) + 124);
  if ( !v4 )
    sub_3890FC();
  if ( v4[28] )
  {
    v5 = (unsigned __int8)v4[39];
  }
  else
  {
    sub_39C7F4(v4);
    v6 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v4 + 24))(v4, 10);
    a2 = v3;
    v5 = v6;
    a1 = v2;
  }
  return sub_39E440(a1, a2, v5);
}
