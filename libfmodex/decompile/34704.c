/*
 * func-name: sub_34704
 * func-address: 0x34704
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_34704(_DWORD *a1, int a2)
{
  int v4; // r3
  int v5; // r2
  int result; // r0
  int v7; // r3
  int v8; // r2

  sub_A9238(a2, 0, 512, 40);
  v4 = a1[86];
  if ( !v4
    || (v5 = a1[37]) != 0 && v4 == *(_DWORD *)(v5 + 344)
    || (result = (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(a1[86], a2)) == 0 )
  {
    v7 = a1[85];
    if ( v7 )
    {
      v8 = a1[37];
      if ( !v8 || v7 != *(_DWORD *)(v8 + 340) )
        sub_A9238(a2, 0, 512, 196);
    }
    return sub_383B4(a1, a2);
  }
  return result;
}
