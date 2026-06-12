/*
 * func-name: sub_2F4E4
 * func-address: 0x2f4e4
 * export-type: decompile
 * callers: 0x408f0
 * callees: none
 */

int __fastcall sub_2F4E4(int a1, int a2)
{
  _DWORD *v3; // r0

  v3 = *(_DWORD **)((char *)&dword_44 + (_DWORD)_data_start);
  if ( v3 )
    return sub_2F2E0(v3, a1, a2);
  else
    return 79;
}
