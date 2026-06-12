/*
 * func-name: sub_309CC
 * func-address: 0x309cc
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_309CC(int a1, int a2)
{
  int v4; // r4
  int v5; // r7
  int result; // r0

  v4 = a1;
  v5 = a1 + 352;
  while ( 1 )
  {
    if ( *(_DWORD *)(v4 + 20) )
    {
      result = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(v4 + 20) + 8))(*(_DWORD *)(v4 + 20), a2);
      if ( result )
        break;
    }
    if ( *(_DWORD *)(v4 + 24) )
    {
      sub_A9238(a2, 0, 0x40000, 24 * *(_DWORD *)(*(_DWORD *)(a1 + 372) + 360));
      if ( *(_DWORD *)(*(_DWORD *)(v4 + 24) + 16) )
      {
        result = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(*(_DWORD *)(v4 + 24) + 16) + 4))(
                   *(_DWORD *)(*(_DWORD *)(v4 + 24) + 16),
                   a2);
        if ( result )
          break;
      }
    }
    v4 += 88;
    if ( v4 == v5 )
      return 0;
  }
  return result;
}
