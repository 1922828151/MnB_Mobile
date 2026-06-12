/*
 * func-name: sub_366770
 * func-address: 0x366770
 * export-type: decompile
 * callers: 0x36e44c
 * callees: 0x51244, 0x39c7f4
 */

int __fastcall sub_366770(_BYTE *a1, const void *a2, int a3, void *dest)
{
  if ( a1[28] == 1 )
  {
    memcpy(dest, a2, a3 - (_DWORD)a2);
    return a3;
  }
  else
  {
    if ( !a1[28] )
      sub_39C7F4(a1);
    return (*(int (__fastcall **)(_BYTE *, const void *, int))(*(_DWORD *)a1 + 28))(a1, a2, a3);
  }
}
